// ============================================================
// branch_predictor.sv — Phase 2: 2-bit saturating-counter BHT + BTB
// ------------------------------------------------------------
// Organisation (direct-mapped, ENTRIES entries, default 64):
//   index = PC[IDX_W+1:2]            (PC[7:2] for 64 entries)
//   tag   = PC[31:IDX_W+2]           (full tag -> no aliasing)
//   each entry: valid | tag | 2-bit counter | 32-bit target
//
// Counter FSM (predict taken when counter[1] == 1):
//   00 strongly NT  <->  01 weakly NT  <->  10 weakly T  <->  11 strongly T
//
// Policy:
//   * Lookup (IF, combinational): hit && counter[1]  -> predict taken, use BTB target.
//     Miss or counter < 2 -> predict not-taken (PC+4).
//   * Update (EX, one cycle after resolution of every branch/JAL/JALR):
//       - entry hit : saturating inc (taken) / dec (not taken); refresh target when taken
//       - entry miss: allocate ONLY when taken, counter = 2'b10 (weakly taken)
//       - not taken + miss: nothing (same behaviour as static not-taken)
//
// DYNAMIC = 0 turns the module into the static "always not-taken"
// predictor (used for the static-vs-dynamic CPI comparison).
// ============================================================
module branch_predictor #(
    parameter int ENTRIES = 64,
    parameter bit DYNAMIC = 1'b1
) (
    input  logic        clk,
    input  logic        rst_n,

    // Fetch-stage prediction query
    input  logic [31:0] fetch_pc,
    output logic        pred_taken,
    output logic [31:0] pred_target,

    // Execute-stage resolution update
    input  logic        update_en,
    input  logic [31:0] update_pc,
    input  logic        update_taken,
    input  logic [31:0] update_target
);

  localparam int IDX_W = $clog2(ENTRIES);
  localparam int TAG_W = 32 - IDX_W - 2;

  logic              valid_q  [ENTRIES];
  logic [TAG_W-1:0]  tag_q    [ENTRIES];
  logic [1:0]        cnt_q    [ENTRIES];
  logic [31:0]       target_q [ENTRIES];

  // ---------------- lookup (fetch) ----------------
  logic [IDX_W-1:0] f_idx;
  logic [TAG_W-1:0] f_tag;
  logic             f_hit;

  assign f_idx = fetch_pc[IDX_W+1:2];
  assign f_tag = fetch_pc[31:IDX_W+2];
  assign f_hit = valid_q[f_idx] && (tag_q[f_idx] == f_tag);

  always_comb begin
    if (DYNAMIC && f_hit && cnt_q[f_idx][1]) begin
      pred_taken  = 1'b1;
      pred_target = target_q[f_idx];
    end else begin
      pred_taken  = 1'b0;
      pred_target = fetch_pc + 32'd4;
    end
  end

  // ---------------- update (execute) ----------------
  logic [IDX_W-1:0] u_idx;
  logic [TAG_W-1:0] u_tag;
  logic             u_hit;
  logic [1:0]       u_cnt;

  assign u_idx = update_pc[IDX_W+1:2];
  assign u_tag = update_pc[31:IDX_W+2];
  assign u_hit = valid_q[u_idx] && (tag_q[u_idx] == u_tag);
  assign u_cnt = cnt_q[u_idx];

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      for (int i = 0; i < ENTRIES; i++) begin
        valid_q[i]  <= 1'b0;
        tag_q[i]    <= '0;
        cnt_q[i]    <= 2'b01;
        target_q[i] <= 32'd0;
      end
    end else if (DYNAMIC && update_en) begin
      if (u_hit) begin
        if (update_taken) begin
          if (u_cnt != 2'b11) cnt_q[u_idx] <= u_cnt + 2'd1;
          target_q[u_idx] <= update_target;
        end else begin
          if (u_cnt != 2'b00) cnt_q[u_idx] <= u_cnt - 2'd1;
        end
      end else if (update_taken) begin
        valid_q[u_idx]  <= 1'b1;
        tag_q[u_idx]    <= u_tag;
        cnt_q[u_idx]    <= 2'b10;
        target_q[u_idx] <= update_target;
      end
    end
  end

endmodule : branch_predictor
