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

module tb_core #(
    parameter int BP_DYNAMIC = 1   // 1 = 2-bit BHT+BTB, 0 = static not-taken (-GBP_DYNAMIC=0)
);

  logic clk   = 1'b0;
  logic rst_n = 1'b0;

  core_top #(.BP_DYNAMIC(BP_DYNAMIC != 0)) dut (
      .clk  (clk),
      .rst_n(rst_n)
  );

  always #5 clk <= ~clk;

  integer trace_fd;
  string  program_hex;
  int     max_cycles;
  int     cycle_count = 0;
  int     page_faults = 0;   // Phase 3: cancelled accesses (unmapped page)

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

  // Phase 2 performance / coverage counters
  int perf_cycles      = 0;   // cycles since reset release
  int perf_retired     = 0;   // instructions that reached WB (valid)
  int perf_branches    = 0;   // conditional branches resolved in EX
  int perf_br_misp     = 0;
  int perf_br_taken    = 0;
  int perf_jumps       = 0;   // JAL / JALR resolved in EX
  int perf_jmp_misp    = 0;
  int perf_exceptions  = 0;
  int perf_exc_illegal = 0;
  int perf_exc_ecall   = 0;
  int perf_exc_ld_mis  = 0;
  int perf_exc_st_mis  = 0;

  // extra = 1 when called from the EBREAK-retire cycle (that cycle is not yet
  // included in the non-blocking counters, and EBREAK itself retires in it).
  task automatic print_perf(input int extra);
    int    cyc, ret, tot_cf, tot_misp;
    real   cpi, br_rate, all_rate;
    string pred_name;
    pred_name = (BP_DYNAMIC != 0) ? "DYNAMIC" : "STATIC";
    cyc      = perf_cycles + extra;
    ret      = perf_retired + extra;
    tot_cf   = perf_branches + perf_jumps;
    tot_misp = perf_br_misp + perf_jmp_misp;
    cpi      = (ret > 0) ? (real'(cyc) / real'(ret)) : 0.0;
    br_rate  = (perf_branches > 0) ? (100.0 * real'(perf_br_misp) / real'(perf_branches)) : 0.0;
    all_rate = (tot_cf > 0) ? (100.0 * real'(tot_misp) / real'(tot_cf)) : 0.0;
    $display("------------------------------------------------------------");
    $display("Phase 2 Performance Summary (%s, predictor=%s):", program_hex, pred_name);
    $display("PERF predictor=%s cycles=%0d retired=%0d cpi=%0.3f branches=%0d br_taken=%0d br_mispred=%0d br_mispred_pct=%0.2f jumps=%0d jmp_mispred=%0d cf_mispred_pct=%0.2f exceptions=%0d",
             pred_name, cyc, ret, cpi,
             perf_branches, perf_br_taken, perf_br_misp, br_rate,
             perf_jumps, perf_jmp_misp, all_rate, perf_exceptions);
    $display("PERF_EXC illegal=%0d ecall=%0d load_misaligned=%0d store_misaligned=%0d",
             perf_exc_illegal, perf_exc_ecall, perf_exc_ld_mis, perf_exc_st_mis);
    $display("------------------------------------------------------------");
  endtask

  initial begin
    if (!$value$plusargs("PROGRAM=%s", program_hex))
      program_hex = "tb/programs/phase1_sample_hazards.hex";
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
    print_perf(0);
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
      if (dut.stall_if && !dut.mem_stall)
        cov_load_use_stall <= cov_load_use_stall + 1;
      if (dut.idex_valid_q && dut.idex_ctrl_q.mem_read && (dut.idex_rd_addr_q != 5'd0) &&
          (dut.idex_rd_addr_q == dut.id_rs2_addr) && (dut.idex_rd_addr_q != dut.id_rs1_addr) &&
          !dut.stall_if)
        cov_no_false_stall <= cov_no_false_stall + 1;

      if (dut.memwb_valid_q) begin
        if (dut.memwb_ctrl_q.is_ebreak) begin
          $fclose(trace_fd);
          print_phase1_cov();
          print_perf(1);
          // Phase 3 statistics (cache / TLB / page faults)
          $display("STATS cycles=%0d retired=%0d CPI=%0.3f", perf_cycles + 1, perf_retired + 1,
                   real'(perf_cycles + 1) / real'(perf_retired + 1));
          $display("STATS cache: read_hit=%0d read_miss=%0d write_hit=%0d write_miss=%0d",
                   dut.mem_stage_inst.cache_inst.rd_hit_q,  dut.mem_stage_inst.cache_inst.rd_miss_q,
                   dut.mem_stage_inst.cache_inst.wr_hit_q,  dut.mem_stage_inst.cache_inst.wr_miss_q);
          $display("STATS tlb  : accesses=%0d hits=%0d misses=%0d",
                   dut.mem_stage_inst.tlb_inst.accesses_q, dut.mem_stage_inst.tlb_inst.hits_q,
                   dut.mem_stage_inst.tlb_inst.misses_q);
          $display("STATS page_faults=%0d", page_faults);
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

  // Phase 3: count unmapped-page accesses
  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n)                   page_faults <= 0;
    else if (dut.mem_page_fault)  page_faults <= page_faults + 1;
  end

  // Phase 2 counters (sampled every cycle after reset)
  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      perf_cycles      <= 0;
      perf_retired     <= 0;
      perf_branches    <= 0;
      perf_br_misp     <= 0;
      perf_br_taken    <= 0;
      perf_jumps       <= 0;
      perf_jmp_misp    <= 0;
      perf_exceptions  <= 0;
      perf_exc_illegal <= 0;
      perf_exc_ecall   <= 0;
      perf_exc_ld_mis  <= 0;
      perf_exc_st_mis  <= 0;
    end else begin
      perf_cycles <= perf_cycles + 1;
      if (dut.memwb_valid_q) perf_retired <= perf_retired + 1;
      if (dut.ex_is_branch) begin
        perf_branches <= perf_branches + 1;
        if (dut.ex_cf_taken)    perf_br_taken <= perf_br_taken + 1;
        if (dut.ex_mispredict)  perf_br_misp  <= perf_br_misp + 1;
      end
      if (dut.ex_is_jump) begin
        perf_jumps <= perf_jumps + 1;
        if (dut.ex_mispredict) perf_jmp_misp <= perf_jmp_misp + 1;
      end
      if (dut.ex_exception) begin
        perf_exceptions <= perf_exceptions + 1;
        case (dut.ex_exc_cause)
          4'd2:    perf_exc_illegal <= perf_exc_illegal + 1;
          4'd11:   perf_exc_ecall   <= perf_exc_ecall + 1;
          4'd4:    perf_exc_ld_mis  <= perf_exc_ld_mis + 1;
          4'd6:    perf_exc_st_mis  <= perf_exc_st_mis + 1;
          default: ;
        endcase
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
    (((dut.fwd_a_sel == 2'b10) || (dut.fwd_b_sel == 2'b10)) -> dut.memwb_fwd_valid_q);
  endproperty
  ast_no_fwd_squashed: assert property (p_no_fwd_squashed)
    else $error("SVA FAIL: Forwarded from an invalid/squashed stage!");

  // 3. Load-use stall must freeze IF PC and insert an EX bubble on the next cycle
  //    (Phase 2: an EX redirect in the same cycle -- e.g. the load itself raises a
  //     misaligned exception -- legitimately overrides the stall, so it is excluded.)
  property p_load_use_stall_behavior;
    @(posedge clk) disable iff (!sva_rst_n)
    (dut.stall_if && !dut.redirect_ex && !dut.mem_stall) |=> (!dut.idex_valid_q && (dut.if_pc == $past(dut.if_pc)));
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

  // ============================================================
  // Phase 2 SystemVerilog Assertions (SVA) & Cover Properties
  // ============================================================

  // 5. Any EX redirect flushes IF/ID and ID/EX (no wrong-path instruction advances)
  property p_redirect_flushes;
    @(posedge clk) disable iff (!sva_rst_n)
    dut.redirect_ex |=> (!dut.ifid_valid_q && !dut.idex_valid_q);
  endproperty
  ast_redirect_flushes: assert property (p_redirect_flushes)
    else $error("SVA FAIL: redirect did not flush IF/ID and ID/EX!");

  // 6. Precise exceptions: the excepting instruction never reaches MEM (no retire/store)
  property p_exception_nullified;
    @(posedge clk) disable iff (!sva_rst_n)
    dut.ex_exception |=> (!dut.exmem_valid_q && !dut.exmem_ctrl_q.reg_write &&
                          !dut.exmem_ctrl_q.mem_write);
  endproperty
  ast_exception_nullified: assert property (p_exception_nullified)
    else $error("SVA FAIL: excepting instruction was not nullified!");

  // 7. Exception redirect goes to the trap vector and the PC fetches it next cycle
  property p_exception_redirect;
    @(posedge clk) disable iff (!sva_rst_n)
    dut.ex_exception |-> (dut.redirect_ex && (dut.redirect_target_ex == 32'h0000_0100));
  endproperty
  ast_exception_redirect: assert property (p_exception_redirect)
    else $error("SVA FAIL: exception did not redirect to trap vector!");

  property p_exception_pc_next;
    @(posedge clk) disable iff (!sva_rst_n)
    dut.ex_exception |=> (dut.if_pc == 32'h0000_0100);
  endproperty
  ast_exception_pc_next: assert property (p_exception_pc_next)
    else $error("SVA FAIL: PC is not the trap vector after an exception!");

  // 8. A misprediction redirect must land on the architecturally correct next PC
  //    (taken -> branch target, not taken -> PC+4)
  property p_mispredict_target;
    @(posedge clk) disable iff (!sva_rst_n)
    (dut.ex_mispredict && !dut.ex_exception) |->
      (dut.redirect_target_ex == (dut.ex_cf_taken ? dut.ex_cf_target : dut.idex_pc_q + 32'd4));
  endproperty
  ast_mispredict_target: assert property (p_mispredict_target)
    else $error("SVA FAIL: misprediction redirect target is wrong!");

  // Phase 2 cover points
  cov_br_taken: cover property (@(posedge clk) disable iff (!sva_rst_n)
    dut.ex_is_branch && dut.ex_cf_taken);
  cov_br_not_taken: cover property (@(posedge clk) disable iff (!sva_rst_n)
    dut.ex_is_branch && !dut.ex_cf_taken);
  cov_mispredict: cover property (@(posedge clk) disable iff (!sva_rst_n)
    dut.ex_mispredict);
  cov_pred_taken_correct: cover property (@(posedge clk) disable iff (!sva_rst_n)
    dut.ex_is_cf && dut.idex_pred_taken_q && !dut.ex_mispredict);
  cov_exc_illegal: cover property (@(posedge clk) disable iff (!sva_rst_n)
    dut.ex_exception && dut.ex_exc_cause == 4'd2);
  cov_exc_ecall: cover property (@(posedge clk) disable iff (!sva_rst_n)
    dut.ex_exception && dut.ex_exc_cause == 4'd11);
  cov_exc_ld_mis: cover property (@(posedge clk) disable iff (!sva_rst_n)
    dut.ex_exception && dut.ex_exc_cause == 4'd4);
  cov_exc_st_mis: cover property (@(posedge clk) disable iff (!sva_rst_n)
    dut.ex_exception && dut.ex_exc_cause == 4'd6);

endmodule : tb_core
