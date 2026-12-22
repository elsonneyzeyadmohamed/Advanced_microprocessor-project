// ============================================================
// core_top.sv — 5-stage in-order RV32I pipeline top level.
//
// Retirement is observed by tb/tb_core.sv via hierarchical
// references into the MEM/WB registers (memwb_*_q). Do not
// rename those signals without updating tb/tb_core.sv.
//
// Phase 2 summary
//   * Control flow (branches, JAL, JALR) is resolved in EX.
//     The predictor (rtl/branch_predictor.sv) is queried in IF; its
//     prediction (taken, target) travels IF/ID -> ID/EX and is checked
//     in EX. A wrong prediction flushes IF/ID + ID/EX (2-cycle penalty)
//     and redirects the PC.
//   * Exceptions (illegal instruction, ECALL, misaligned load/store)
//     are also taken in EX: the excepting instruction is turned into a
//     bubble before it enters EX/MEM (so it never writes memory or the
//     register file and never retires), everything younger is flushed,
//     everything older (MEM, WB) completes -> precise. The PC is
//     redirected to TRAP_VECTOR. There are no CSRs; trap_pc_q /
//     trap_cause_q / trap_count_q are non-architectural debug registers
//     (cause codes follow the RISC-V mcause numbering).
// ============================================================
module core_top import rv32i_pkg::*; #(
    parameter int          BP_ENTRIES  = 64,
    parameter bit          BP_DYNAMIC  = 1'b1,         // 0 = static always-not-taken
    parameter logic [31:0] TRAP_VECTOR = 32'h0000_0100
) (
    input logic clk,
    input logic rst_n
);

  // ================= IF =================
  logic [31:0] if_pc, if_instr;
  logic        stall_if, stall_id, bubble_ex;
  logic        redirect_ex;                 // EX: mispredict or exception
  logic [31:0] redirect_target_ex;

  // ---- Phase 3 (memory hierarchy) ----
  // mem_stall = 1 while a load/store in MEM is still waiting for the TLB walk
  // or a cache miss. The whole pipeline freezes until it drops.
  logic        mem_stall;
  logic        mem_page_fault;   // access to an unmapped page (cancelled, see mem_stage)

  logic        bp_pred_taken;
  logic [31:0] bp_pred_target;
  logic        bp_update_en, bp_update_taken;
  logic [31:0] bp_update_pc, bp_update_target;

  branch_predictor #(
      .ENTRIES(BP_ENTRIES),
      .DYNAMIC(BP_DYNAMIC)
  ) bp_inst (
      .clk          (clk),
      .rst_n        (rst_n),
      .fetch_pc     (if_pc),
      .pred_taken   (bp_pred_taken),
      .pred_target  (bp_pred_target),
      .update_en    (bp_update_en),
      .update_pc    (bp_update_pc),
      .update_taken (bp_update_taken),
      .update_target(bp_update_target)
  );

  if_stage if_stage_inst (
      .clk           (clk),
      .rst_n         (rst_n),
      .stall         (stall_if || mem_stall),
      .pc_sel_jump   (redirect_ex),
      .pc_jump_target(redirect_target_ex),
      .pred_taken    (bp_pred_taken),
      .pred_target   (bp_pred_target),
      .pc_out        (if_pc),
      .instr_out     (if_instr)
  );

  // ============== IF/ID register ==============
  logic        ifid_valid_q;
  logic [31:0] ifid_pc_q, ifid_instr_q;
  logic        ifid_pred_taken_q;
  logic [31:0] ifid_pred_target_q;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      ifid_valid_q       <= 1'b0;
      ifid_pc_q          <= 32'd0;
      ifid_instr_q       <= 32'h0000_0013; // NOP
      ifid_pred_taken_q  <= 1'b0;
      ifid_pred_target_q <= 32'd0;
    end else if (redirect_ex) begin
      ifid_valid_q       <= 1'b0;
      ifid_pc_q          <= 32'd0;
      ifid_instr_q       <= 32'h0000_0013;
      ifid_pred_taken_q  <= 1'b0;
      ifid_pred_target_q <= 32'd0;
    end else if (!stall_id && !mem_stall) begin
      ifid_valid_q       <= 1'b1;
      ifid_pc_q          <= if_pc;
      ifid_instr_q       <= if_instr;
      ifid_pred_taken_q  <= bp_pred_taken;
      ifid_pred_target_q <= bp_pred_target;
    end
  end

  // ================= ID =================
  logic [4:0]  id_rs1_addr, id_rs2_addr, id_rd_addr;
  logic [31:0] id_rs1_data, id_rs2_data, id_imm;
  ctrl_t       id_ctrl;

  logic [4:0]  wb_rd_addr;
  logic [31:0] wb_rd_data;
  logic        wb_rd_we;

  id_stage id_stage_inst (
      .clk       (clk),
      .instr     (ifid_instr_q),
      .wb_rd_addr(wb_rd_addr),
      .wb_rd_data(wb_rd_data),
      .wb_rd_we  (wb_rd_we),
      .rs1_addr  (id_rs1_addr),
      .rs2_addr  (id_rs2_addr),
      .rd_addr   (id_rd_addr),
      .rs1_data  (id_rs1_data),
      .rs2_data  (id_rs2_data),
      .imm       (id_imm),
      .ctrl      (id_ctrl)
  );

  // ============== ID/EX register ==============
  logic        idex_valid_q;
  logic [31:0] idex_pc_q, idex_rs1_q, idex_rs2_q, idex_imm_q;
  logic [4:0]  idex_rs1_addr_q, idex_rs2_addr_q, idex_rd_addr_q;
  ctrl_t       idex_ctrl_q;
  logic        idex_pred_taken_q;
  logic [31:0] idex_pred_target_q;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      idex_valid_q       <= 1'b0;
      idex_ctrl_q        <= '0;
      idex_pc_q          <= 32'd0;
      idex_rs1_q         <= 32'd0;
      idex_rs2_q         <= 32'd0;
      idex_imm_q         <= 32'd0;
      idex_rs1_addr_q    <= 5'd0;
      idex_rs2_addr_q    <= 5'd0;
      idex_rd_addr_q     <= 5'd0;
      idex_pred_taken_q  <= 1'b0;
      idex_pred_target_q <= 32'd0;
    end else if (mem_stall) begin
      // frozen: keep everything until the memory access finishes
      idex_valid_q       <= idex_valid_q;
    end else if (redirect_ex || bubble_ex) begin
      idex_valid_q       <= 1'b0;
      idex_ctrl_q        <= '0;
      idex_pc_q          <= 32'd0;
      idex_rs1_q         <= 32'd0;
      idex_rs2_q         <= 32'd0;
      idex_imm_q         <= 32'd0;
      idex_rs1_addr_q    <= 5'd0;
      idex_rs2_addr_q    <= 5'd0;
      idex_rd_addr_q     <= 5'd0;
      idex_pred_taken_q  <= 1'b0;
      idex_pred_target_q <= 32'd0;
    end else begin
      idex_valid_q       <= ifid_valid_q;
      idex_ctrl_q        <= ifid_valid_q ? id_ctrl : '0;
      idex_pc_q          <= ifid_pc_q;
      idex_rs1_q         <= id_rs1_data;
      idex_rs2_q         <= id_rs2_data;
      idex_imm_q         <= id_imm;
      idex_rs1_addr_q    <= id_rs1_addr;
      idex_rs2_addr_q    <= id_rs2_addr;
      idex_rd_addr_q     <= id_rd_addr;
      idex_pred_taken_q  <= ifid_pred_taken_q;
      idex_pred_target_q <= ifid_pred_target_q;
    end
  end

  // ================= EX =================
  logic [31:0] ex_alu_result, ex_store_data;
  logic [1:0]  fwd_a_sel, fwd_b_sel;
  logic [31:0] exmem_alu_result_q, exmem_pc4_q, exmem_fwd_data, memwb_wb_data_q;
  ctrl_t       exmem_ctrl_q;

  logic [31:0] ex_cf_target;
  logic        ex_cf_taken;
  logic        ex_misaligned_ls;

  // Forward PC+4 for JAL/JALR, otherwise ALU result
  assign exmem_fwd_data = (exmem_ctrl_q.wb_sel == WB_PC4) ? exmem_pc4_q : exmem_alu_result_q;

  ex_stage ex_stage_inst (
      .ctrl          (idex_ctrl_q),
      .pc            (idex_pc_q),
      .rs1_data      (idex_rs1_q),
      .rs2_data      (idex_rs2_q),
      .imm           (idex_imm_q),
      .fwd_a_sel     (fwd_a_sel),
      .fwd_b_sel     (fwd_b_sel),
      .fwd_exmem_data(exmem_fwd_data),
      .fwd_memwb_data(memwb_wb_data_q),
      .alu_result    (ex_alu_result),
      .store_data    (ex_store_data),
      .cf_target     (ex_cf_target),
      .cf_taken      (ex_cf_taken),
      .misaligned_ls (ex_misaligned_ls)
  );

  // ---------- Control-flow resolution & misprediction ----------
  logic        ex_is_branch, ex_is_jump, ex_is_cf;
  logic [31:0] ex_actual_target;
  logic        ex_mispredict;

  // The instruction in EX only "acts" (redirect, predictor update, exception)
  // in the cycle it really leaves EX. While MEM is stalled, EX is frozen, so
  // its effects are postponed to the cycle the stall ends (exactly once).
  logic        ex_go;
  assign ex_go = idex_valid_q && !mem_stall;

  assign ex_is_branch = ex_go && idex_ctrl_q.is_branch;
  assign ex_is_jump   = ex_go && idex_ctrl_q.is_jump;
  assign ex_is_cf     = ex_is_branch || ex_is_jump;

  // Correct next PC after this instruction (PC+4 for non-CF / not-taken)
  assign ex_actual_target = ex_cf_taken ? ex_cf_target : (idex_pc_q + 32'd4);

  // Mispredicted if the direction differs, or (taken) the target differs.
  // For non-CF instructions ex_cf_taken == 0, so this also catches a
  // (should-never-happen) predicted-taken on a non-branch.
  assign ex_mispredict = ex_go &&
                         ((idex_pred_taken_q != ex_cf_taken) ||
                          (ex_cf_taken && (idex_pred_target_q != ex_cf_target)));

  assign bp_update_en     = ex_is_cf;
  assign bp_update_pc     = idex_pc_q;
  assign bp_update_taken  = ex_cf_taken;
  assign bp_update_target = ex_cf_target;

  // ---------- Precise exceptions ----------
  // RISC-V mcause numbering: 2 illegal, 4 load misaligned, 6 store
  // misaligned, 11 ECALL from M-mode.
  logic        ex_exception;
  logic [3:0]  ex_exc_cause;

  assign ex_exception = ex_go &&
                        (idex_ctrl_q.illegal || idex_ctrl_q.is_ecall || ex_misaligned_ls);

  always_comb begin
    if (idex_ctrl_q.illegal)         ex_exc_cause = 4'd2;
    else if (idex_ctrl_q.is_ecall)   ex_exc_cause = 4'd11;
    else if (idex_ctrl_q.mem_write)  ex_exc_cause = 4'd6;
    else                             ex_exc_cause = 4'd4;
  end

  // Exception has priority over a (spurious) misprediction.
  assign redirect_ex        = ex_exception || ex_mispredict;
  assign redirect_target_ex = ex_exception ? TRAP_VECTOR : ex_actual_target;

  // Non-architectural trap debug registers (visible in waveforms)
  logic [31:0] trap_pc_q, trap_count_q;
  logic [3:0]  trap_cause_q;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      trap_pc_q    <= 32'd0;
      trap_cause_q <= 4'd0;
      trap_count_q <= 32'd0;
    end else if (ex_exception) begin
      trap_pc_q    <= idex_pc_q;
      trap_cause_q <= ex_exc_cause;
      trap_count_q <= trap_count_q + 32'd1;
    end
  end

  // ============== EX/MEM register ==============
  logic        exmem_valid_q;
  logic [31:0] exmem_store_data_q;
  logic [4:0]  exmem_rd_addr_q;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      exmem_valid_q      <= 1'b0;
      exmem_ctrl_q       <= '0;
      exmem_alu_result_q <= 32'd0;
      exmem_store_data_q <= 32'd0;
      exmem_pc4_q        <= 32'd0;
      exmem_rd_addr_q    <= 5'd0;
    end else if (!mem_stall) begin   // frozen while memory is busy
      // An excepting instruction becomes a bubble: no reg/mem write, no retirement.
      exmem_valid_q      <= idex_valid_q && !ex_exception;
      exmem_ctrl_q       <= ex_exception ? '0 : idex_ctrl_q;
      exmem_alu_result_q <= ex_alu_result;
      exmem_store_data_q <= ex_store_data;
      exmem_pc4_q        <= idex_pc_q + 32'd4;
      exmem_rd_addr_q    <= idex_rd_addr_q;
    end
  end

  // ================= MEM =================
  logic [31:0] mem_rdata;

  mem_stage mem_stage_inst (
      .clk       (clk),
      .rst_n     (rst_n),
      .valid     (exmem_valid_q),
      .ctrl      (exmem_ctrl_q),
      .alu_result(exmem_alu_result_q),
      .store_data(exmem_store_data_q),
      .mem_rdata (mem_rdata),
      .mem_stall (mem_stall),
      .page_fault(mem_page_fault)
  );

  // ============== MEM/WB register ==============
  logic        memwb_valid_q;       // "retire / write the register file NOW" (one cycle only)
  logic        memwb_fwd_valid_q;   // "value may still be forwarded" (stays 1 while MEM stalls)
  ctrl_t       memwb_ctrl_q;
  logic [31:0] memwb_alu_result_q, memwb_mem_rdata_q, memwb_pc4_q;
  logic [31:0] memwb_store_addr_q, memwb_store_data_q;
  logic [4:0]  memwb_rd_addr_q;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      memwb_valid_q       <= 1'b0;
      memwb_fwd_valid_q   <= 1'b0;
      memwb_ctrl_q        <= '0;
      memwb_alu_result_q  <= 32'd0;
      memwb_mem_rdata_q   <= 32'd0;
      memwb_pc4_q         <= 32'd0;
      memwb_rd_addr_q     <= 5'd0;
      memwb_store_addr_q  <= 32'd0;
      memwb_store_data_q  <= 32'd0;
    end else if (mem_stall) begin
      // MEM is busy: send a bubble to WB (nothing retires twice) but keep the
      // old value and memwb_fwd_valid_q so EX can still forward from it.
      memwb_valid_q       <= 1'b0;
    end else begin
      memwb_valid_q       <= exmem_valid_q;
      memwb_fwd_valid_q   <= exmem_valid_q;
      memwb_ctrl_q        <= exmem_ctrl_q;
      memwb_alu_result_q  <= exmem_alu_result_q;
      memwb_mem_rdata_q   <= mem_rdata;
      memwb_pc4_q         <= exmem_pc4_q;
      memwb_rd_addr_q     <= exmem_rd_addr_q;
      memwb_store_addr_q  <= exmem_alu_result_q;
      memwb_store_data_q  <= exmem_store_data_q;
    end
  end

  // ================= WB =================
  wb_stage wb_stage_inst (
      .ctrl      (memwb_ctrl_q),
      .alu_result(memwb_alu_result_q),
      .mem_rdata (memwb_mem_rdata_q),
      .pc_plus4  (memwb_pc4_q),
      .wb_data   (memwb_wb_data_q)
  );

  assign wb_rd_addr = memwb_rd_addr_q;
  assign wb_rd_data = memwb_wb_data_q;
  assign wb_rd_we   = memwb_valid_q && memwb_ctrl_q.reg_write;

  // ================= Hazard Unit =================
  hazard_unit hazard_unit_inst (
      .id_opcode      (ifid_instr_q[6:0]),
      .id_rs1_addr    (id_rs1_addr),
      .id_rs2_addr    (id_rs2_addr),
      .idex_rs1_addr  (idex_rs1_addr_q),
      .idex_rs2_addr  (idex_rs2_addr_q),
      .idex_rd_addr   (idex_rd_addr_q),
      .idex_mem_read  (idex_valid_q && idex_ctrl_q.mem_read),
      .exmem_rd_addr  (exmem_rd_addr_q),
      .exmem_reg_write(exmem_valid_q && exmem_ctrl_q.reg_write),
      .memwb_rd_addr  (memwb_rd_addr_q),
      .memwb_reg_write(memwb_fwd_valid_q && memwb_ctrl_q.reg_write),
      .fwd_a_sel      (fwd_a_sel),
      .fwd_b_sel      (fwd_b_sel),
      .stall_if       (stall_if),
      .stall_id       (stall_id),
      .bubble_ex      (bubble_ex)
  );

endmodule : core_top
