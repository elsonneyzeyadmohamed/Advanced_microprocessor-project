// ============================================================
// tb_core.sv — Verilator 5+ self-checking testbench harness.
//
// Loads a .hex program into instruction memory, dumps waveforms
// to dump.vcd, writes retirement traces to retire_log.txt, and
// halts cleanly when EBREAK retires (or after MAX_CYCLES).
//
// Log format (matches sw/golden_model.py):
//   <pc_hex> R <rd_dec> <wdata_hex>          (reg writes, rd != 0)
//   <pc_hex> M <addr_hex> <data_hex> <size>  (stores)
// ============================================================
`timescale 1ns/1ps

module tb_core;

  logic clk   = 1'b0;
  logic rst_n = 1'b0;

  core_top dut (
      .clk  (clk),
      .rst_n(rst_n)
  );

  always #5 clk <= ~clk;

  integer trace_fd;
  string  program_hex;
  int     max_cycles;
  int     cycle_count = 0;

  // Phase 1 Functional Coverage Counters
  int cov_fwd_exmem      = 0;
  int cov_fwd_memwb      = 0;
  int cov_fwd_dual       = 0;
  int cov_load_use_stall = 0;
  int cov_no_false_stall = 0;

  task automatic print_phase1_cov();
    $display("------------------------------------------------------------");
    $display("Phase 1 Functional Coverage Summary (%s):", program_hex);
    $display("  [COV] EX/MEM Forwarding hits      : %0d", cov_fwd_exmem);
    $display("  [COV] MEM/WB Forwarding hits      : %0d", cov_fwd_memwb);
    $display("  [COV] Dual-Operand Forwarding     : %0d", cov_fwd_dual);
    $display("  [COV] True Load-Use Stall cycles  : %0d", cov_load_use_stall);
    $display("  [COV] False-Stall Prevented hits  : %0d", cov_no_false_stall);
    $display("------------------------------------------------------------");
  endtask

  initial begin
    if (!$value$plusargs("PROGRAM=%s", program_hex))
      program_hex = "tb/programs/sample_hazards.hex";
    if (!$value$plusargs("MAX_CYCLES=%d", max_cycles))
      max_cycles = 1000;

    $dumpfile("dump.vcd");
    $dumpvars(0, tb_core);

    $readmemh(program_hex, dut.if_stage_inst.imem_inst.mem);

    trace_fd = $fopen("retire_log.txt", "w");
    if (trace_fd == 0) begin
      $fatal(1, "ERROR: could not open retire_log.txt for writing");
    end

    rst_n = 1'b0;
    repeat (2) @(posedge clk);
    rst_n = 1'b1;

    while (cycle_count < max_cycles) begin
      @(posedge clk);
      cycle_count++;
    end

    $fclose(trace_fd);
    print_phase1_cov();
    $display("tb_core: reached MAX_CYCLES (%0d) on %s", max_cycles, program_hex);
    $finish;
  end

  logic [31:0] retire_pc;
  assign retire_pc = dut.memwb_pc4_q - 32'd4;

  // Reset-synchronized enable for SVA disable iff (avoids SYNCASYNCNET warning)
  logic sva_rst_n;
  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) sva_rst_n <= 1'b0;
    else        sva_rst_n <= 1'b1;
  end

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      cov_fwd_exmem      <= 0;
      cov_fwd_memwb      <= 0;
      cov_fwd_dual       <= 0;
      cov_load_use_stall <= 0;
      cov_no_false_stall <= 0;
    end else begin
      // Phase 1 Functional Coverage sampling (non-blocking assignments)
      if ((dut.fwd_a_sel == 2'b01) || (dut.fwd_b_sel == 2'b01))
        cov_fwd_exmem <= cov_fwd_exmem + 1;
      if ((dut.fwd_a_sel == 2'b10) || (dut.fwd_b_sel == 2'b10))
        cov_fwd_memwb <= cov_fwd_memwb + 1;
      if ((dut.fwd_a_sel != 2'b00) && (dut.fwd_b_sel != 2'b00))
        cov_fwd_dual <= cov_fwd_dual + 1;
      if (dut.stall_if)
        cov_load_use_stall <= cov_load_use_stall + 1;
      if (dut.idex_valid_q && dut.idex_ctrl_q.mem_read && (dut.idex_rd_addr_q != 5'd0) &&
          (dut.idex_rd_addr_q == dut.id_rs2_addr) && (dut.idex_rd_addr_q != dut.id_rs1_addr) &&
          !dut.stall_if)
        cov_no_false_stall <= cov_no_false_stall + 1;

      if (dut.memwb_valid_q) begin
        if (dut.memwb_ctrl_q.is_ebreak) begin
          $fclose(trace_fd);
          print_phase1_cov();
          $display("tb_core: EBREAK retired at PC=0x%08h after %0d cycles (%s)",
                   retire_pc, cycle_count, program_hex);
          $finish;
        end else if (dut.memwb_ctrl_q.reg_write && (dut.memwb_rd_addr_q != 5'd0)) begin
          $fdisplay(trace_fd, "%08h R %0d %08h",
                    retire_pc, dut.memwb_rd_addr_q, dut.memwb_wb_data_q);
        end else if (dut.memwb_ctrl_q.mem_write) begin
          $fdisplay(trace_fd, "%08h M %08h %08h %0d",
                    retire_pc, dut.memwb_store_addr_q, dut.memwb_store_data_q,
                    dut.memwb_ctrl_q.mem_size);
        end
      end
    end
  end

  // ============================================================
  // Phase 1 SystemVerilog Assertions (SVA) & Cover Properties
  // ============================================================

  // 1. Never forward from x0
  property p_no_fwd_x0_a;
    @(posedge clk) disable iff (!sva_rst_n)
    ((dut.fwd_a_sel == 2'b01) -> (dut.exmem_rd_addr_q != 5'd0)) &&
    ((dut.fwd_a_sel == 2'b10) -> (dut.memwb_rd_addr_q != 5'd0));
  endproperty
  ast_no_fwd_x0_a: assert property (p_no_fwd_x0_a)
    else $error("SVA FAIL: Forwarded x0 on Operand A!");

  property p_no_fwd_x0_b;
    @(posedge clk) disable iff (!sva_rst_n)
    ((dut.fwd_b_sel == 2'b01) -> (dut.exmem_rd_addr_q != 5'd0)) &&
    ((dut.fwd_b_sel == 2'b10) -> (dut.memwb_rd_addr_q != 5'd0));
  endproperty
  ast_no_fwd_x0_b: assert property (p_no_fwd_x0_b)
    else $error("SVA FAIL: Forwarded x0 on Operand B!");

  // 2. Never forward from invalid / squashed pipeline stages
  property p_no_fwd_squashed;
    @(posedge clk) disable iff (!sva_rst_n)
    (((dut.fwd_a_sel == 2'b01) || (dut.fwd_b_sel == 2'b01)) -> dut.exmem_valid_q) &&
    (((dut.fwd_a_sel == 2'b10) || (dut.fwd_b_sel == 2'b10)) -> dut.memwb_valid_q);
  endproperty
  ast_no_fwd_squashed: assert property (p_no_fwd_squashed)
    else $error("SVA FAIL: Forwarded from an invalid/squashed stage!");

  // 3. Load-use stall must freeze IF PC and insert an EX bubble on the next cycle
  property p_load_use_stall_behavior;
    @(posedge clk) disable iff (!sva_rst_n)
    dut.stall_if |=> (!dut.idex_valid_q && (dut.if_pc == $past(dut.if_pc)));
  endproperty
  ast_load_use_stall: assert property (p_load_use_stall_behavior)
    else $error("SVA FAIL: Load-use stall failed to freeze PC or insert EX bubble!");

  // 4. Cover properties for Verilator --coverage
  cov_exmem_fwd: cover property (@(posedge clk) disable iff (!sva_rst_n)
    (dut.fwd_a_sel == 2'b01) || (dut.fwd_b_sel == 2'b01));
  cov_memwb_fwd: cover property (@(posedge clk) disable iff (!sva_rst_n)
    (dut.fwd_a_sel == 2'b10) || (dut.fwd_b_sel == 2'b10));
  cov_stall_pulse: cover property (@(posedge clk) disable iff (!sva_rst_n)
    dut.stall_if && dut.stall_id && dut.bubble_ex);

endmodule : tb_core
