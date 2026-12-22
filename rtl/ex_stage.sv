// ============================================================
// ex_stage.sv — ALU, forwarding muxes, branch comparator,
// control-flow target resolution and misalignment detection.
//
// fwd_a_sel / fwd_b_sel encodings (from hazard_unit.sv):
//   2'b00 = no forwarding (use ID/EX register value)
//   2'b01 = forward from EX/MEM stage
//   2'b10 = forward from MEM/WB stage
//
// Phase 2 outputs:
//   cf_taken      : actual outcome (JAL/JALR always 1; branch = condition)
//   cf_target     : actual target if taken
//                   JAL / branch = PC + imm, JALR = (rs1 + imm) & ~1
//   misaligned_ls : load/store address not aligned to its access size
//                   (half: addr[0] != 0, word: addr[1:0] != 0)
// core_top.sv compares cf_taken/cf_target against the prediction that
// travelled down the pipeline and raises exceptions.
// ============================================================
module ex_stage import rv32i_pkg::*; (
    input  ctrl_t       ctrl,
    input  logic [31:0] pc,
    input  logic [31:0] rs1_data,
    input  logic [31:0] rs2_data,
    input  logic [31:0] imm,
    input  logic [1:0]  fwd_a_sel,
    input  logic [1:0]  fwd_b_sel,
    input  logic [31:0] fwd_exmem_data,
    input  logic [31:0] fwd_memwb_data,
    output logic [31:0] alu_result,
    output logic [31:0] store_data,
    output logic [31:0] cf_target,
    output logic        cf_taken,
    output logic        misaligned_ls
);

  logic [31:0] rs1_fwd, rs2_fwd;
  logic [31:0] op_a, op_b;

  always_comb begin
    unique case (fwd_a_sel)
      2'b01:   rs1_fwd = fwd_exmem_data;
      2'b10:   rs1_fwd = fwd_memwb_data;
      default: rs1_fwd = rs1_data;
    endcase
    unique case (fwd_b_sel)
      2'b01:   rs2_fwd = fwd_exmem_data;
      2'b10:   rs2_fwd = fwd_memwb_data;
      default: rs2_fwd = rs2_data;
    endcase
  end

  assign store_data = rs2_fwd;

  always_comb begin
    op_a = (ctrl.opa_sel == OP_A_PC)  ? pc  : rs1_fwd;
    op_b = (ctrl.opb_sel == OP_B_IMM) ? imm : rs2_fwd;
  end

  alu alu_inst (
      .op    (ctrl.alu_op),
      .a     (op_a),
      .b     (op_b),
      .result(alu_result)
  );

  // ---------------- Branch comparator ----------------
  logic br_cond;
  always_comb begin
    unique case (ctrl.branch_funct3)
      3'b000:  br_cond = (rs1_fwd == rs2_fwd);                    // BEQ
      3'b001:  br_cond = (rs1_fwd != rs2_fwd);                    // BNE
      3'b100:  br_cond = ($signed(rs1_fwd) <  $signed(rs2_fwd));  // BLT
      3'b101:  br_cond = ($signed(rs1_fwd) >= $signed(rs2_fwd));  // BGE
      3'b110:  br_cond = (rs1_fwd <  rs2_fwd);                    // BLTU
      3'b111:  br_cond = (rs1_fwd >= rs2_fwd);                    // BGEU
      default: br_cond = 1'b0;
    endcase
  end

  // ---------------- Control-flow resolution ----------------
  assign cf_taken = ctrl.is_jump || (ctrl.is_branch && br_cond);

  always_comb begin
    if (ctrl.is_jump && (ctrl.opa_sel == OP_A_RS1))
      cf_target = (rs1_fwd + imm) & ~32'd1; // JALR
    else
      cf_target = pc + imm;                 // JAL and branches
  end

  // ---------------- Misaligned load/store ----------------
  always_comb begin
    misaligned_ls = 1'b0;
    if (ctrl.mem_read || ctrl.mem_write) begin
      if (ctrl.mem_size == 2'b01)      misaligned_ls = alu_result[0];
      else if (ctrl.mem_size == 2'b10) misaligned_ls = (alu_result[1:0] != 2'b00);
    end
  end

endmodule : ex_stage
