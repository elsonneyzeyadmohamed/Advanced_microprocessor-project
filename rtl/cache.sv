// ============================================================
// cache.sv — Direct-mapped data cache, write-through,
//            no-write-allocate, 1 word (4 bytes) per line.
// ------------------------------------------------------------
// Rules of this cache:
//   * It always deals in FULL 32-bit words. The outside world
//     (mem_stage) picks the byte/half out of the word.
//   * READ  hit  -> answer now, 1 cycle.
//   * READ  miss -> ask memory, wait, answer, then save the word.
//   * WRITE      -> always write to memory (write-through).
//                   If the word is already cached, update it too.
//                   If not cached, do NOT bring it in.
// ============================================================
module cache #(
    parameter int NUM_SETS   = 16,
    parameter int BLOCK_SIZE = 16, // unused: 1 word per line in this version
    parameter int ASSOC      = 1   // unused: direct-mapped
) (
    input  logic        clk,
    input  logic        rst_n,

    // CPU-side request interface
    input  logic        req_valid,
    input  logic        req_we,
    input  logic [31:0] req_addr,
    input  logic [31:0] req_wdata,
    input  logic [1:0]  req_size,     // 00 byte, 01 half, 10 word
    output logic [31:0] resp_rdata,   // always a full word
    output logic        resp_ready,

    // Backing-memory interface
    output logic        mem_req_valid,
    output logic        mem_req_we,
    output logic [31:0] mem_req_addr,
    output logic [31:0] mem_req_wdata,
    input  logic [31:0] mem_resp_rdata,
    input  logic        mem_resp_ready
);

  // ---------- address split: [ tag | index | 2-bit byte offset ] ----------
  localparam int INDEX_BITS = $clog2(NUM_SETS);
  localparam int TAG_BITS   = 30 - INDEX_BITS;

  logic [INDEX_BITS-1:0] idx;
  logic [TAG_BITS-1:0]   tag;
  assign idx = req_addr[INDEX_BITS+1:2];
  assign tag = req_addr[31:INDEX_BITS+2];

  // ---------- storage ----------
  logic [NUM_SETS-1:0] valid_q;           // cleared by reset
  logic [TAG_BITS-1:0] tag_q  [NUM_SETS];
  logic [31:0]         data_q [NUM_SETS];

  logic hit;
`ifdef NO_CACHE
  assign hit = 1'b0;   // simulation switch (-DNO_CACHE): behave as if there were no cache
`else
  assign hit = valid_q[idx] && (tag_q[idx] == tag);
`endif

  // ---------- counters (read them from the testbench) ----------
  logic [31:0] rd_hit_q, rd_miss_q, wr_hit_q, wr_miss_q;

  // ---------- memory side ----------
  assign mem_req_valid = req_valid && (req_we || !hit);
  assign mem_req_we    = req_we;
  // Reads always fetch the whole ALIGNED word (the cache stores whole words);
  // writes keep the exact address so sb/sh change only the right bytes.
  assign mem_req_addr  = req_we ? req_addr : {req_addr[31:2], 2'b00};
  assign mem_req_wdata = req_wdata;

  // ---------- CPU side ----------
  assign resp_rdata = hit ? data_q[idx] : mem_resp_rdata;
  always_comb begin
    if (!req_valid)    resp_ready = 1'b1;           // nothing asked
    else if (req_we)   resp_ready = mem_resp_ready; // write: wait for memory
    else               resp_ready = hit || mem_resp_ready;
  end

  // ---------- put a byte/half/word into an existing cached word ----------
  function automatic logic [31:0] merge(input logic [31:0] old_word,
                                        input logic [31:0] wd,
                                        input logic [1:0]  size,
                                        input logic [1:0]  off);
    logic [31:0] r;
    r = old_word;
    case (size)
      2'b00:   r[{off, 3'b000} +: 8]    = wd[7:0];
      2'b01:   r[{off[1], 4'b0000} +: 16] = wd[15:0];
      default: r = wd;
    endcase
    return r;
  endfunction

  // ---------- state update: happens once, when the request finishes ----------
  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      valid_q   <= '0;
      rd_hit_q  <= '0;
      rd_miss_q <= '0;
      wr_hit_q  <= '0;
      wr_miss_q <= '0;
    end else if (req_valid && resp_ready) begin
      if (req_we) begin
        if (hit) begin
          data_q[idx] <= merge(data_q[idx], req_wdata, req_size, req_addr[1:0]);
          wr_hit_q    <= wr_hit_q + 32'd1;
        end else begin
          wr_miss_q   <= wr_miss_q + 32'd1;
        end
      end else begin
        if (hit) begin
          rd_hit_q    <= rd_hit_q + 32'd1;
        end else begin
          valid_q[idx] <= 1'b1;
          tag_q[idx]   <= tag;
          data_q[idx]  <= mem_resp_rdata;
          rd_miss_q    <= rd_miss_q + 32'd1;
        end
      end
    end
  end

endmodule : cache
