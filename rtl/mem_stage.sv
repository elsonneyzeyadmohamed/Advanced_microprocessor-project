// ============================================================
// mem_stage.sv — Phase 3 memory stage.
// ------------------------------------------------------------
//   address (virtual) -> [TLB + page walker] -> physical address
//                     -> [cache] -> [dmem, slow]
//
// Outputs:
//   mem_rdata  : load result (byte/half/word, sign- or zero-extended)
//   mem_stall  : 1 = this instruction is not finished yet
//                (TLB miss walking, or cache miss waiting for dmem).
//                core_top must freeze the pipeline while it is 1.
//   page_fault : 1-cycle flag, the page is not mapped. The access is
//                cancelled (no store, load returns 0) so the pipeline
//                never hangs. Phase 2 can turn this into an exception.
// ============================================================
module mem_stage import rv32i_pkg::*; #(
    parameter int MEM_LATENCY = 3   // cycles dmem takes to answer
) (
    input  logic        clk,
    input  logic        rst_n,
    input  logic        valid,
    input  ctrl_t       ctrl,
    input  logic [31:0] alu_result,   // virtual byte address
    input  logic [31:0] store_data,
    output logic [31:0] mem_rdata,
    output logic        mem_stall,
    output logic        page_fault
);

  localparam int PAGE_BITS = 8;       // 256-byte pages (dmem is only 16 KB)
  localparam int VPN_W     = 32 - PAGE_BITS;

  logic is_mem_op;
  assign is_mem_op = valid && (ctrl.mem_read || ctrl.mem_write);

  // ---------------- 1) translation ----------------
  logic               tlb_hit, tlb_refill_en, walker_fault, access_done;
  logic [31:0]        paddr;
  logic [VPN_W-1:0]   refill_vpn, refill_ppn;

  tlb #(.ENTRIES(8), .PAGE_BITS(PAGE_BITS)) tlb_inst (
      .clk(clk), .rst_n(rst_n),
      .lookup_valid(is_mem_op), .vaddr(alu_result),
      .tlb_hit(tlb_hit), .paddr(paddr),
      .refill_en(tlb_refill_en), .refill_vpn(refill_vpn), .refill_ppn(refill_ppn),
      .access_done(access_done)
  );

  page_walker #(.PAGE_BITS(PAGE_BITS), .PT_ENTRIES(64), .WALK_LATENCY(3)) walker_inst (
      .clk(clk), .rst_n(rst_n),
      .start(is_mem_op && !tlb_hit), .vpn(alu_result[31:PAGE_BITS]),
      .refill_en(tlb_refill_en), .refill_vpn(refill_vpn), .refill_ppn(refill_ppn),
      .fault(walker_fault)
  );

  assign page_fault = is_mem_op && walker_fault;

  // ---------------- 2) cache ----------------
  logic        cache_resp_ready;
  logic [31:0] cache_resp_rdata;
  logic        mem_req_valid, mem_req_we, mem_resp_ready;
  logic [31:0] mem_req_addr, mem_req_wdata, dmem_rdata;

  cache #(.NUM_SETS(16), .BLOCK_SIZE(4), .ASSOC(1)) cache_inst (
      .clk(clk), .rst_n(rst_n),
      .req_valid(is_mem_op && tlb_hit),
      .req_we(ctrl.mem_write), .req_addr(paddr),
      .req_wdata(store_data), .req_size(ctrl.mem_size),
      .resp_rdata(cache_resp_rdata), .resp_ready(cache_resp_ready),
      .mem_req_valid(mem_req_valid), .mem_req_we(mem_req_we),
      .mem_req_addr(mem_req_addr), .mem_req_wdata(mem_req_wdata),
      .mem_resp_rdata(dmem_rdata), .mem_resp_ready(mem_resp_ready)
  );

  // ---------------- 3) slow data memory ----------------
  // dmem answers MEM_LATENCY cycles after the request starts.
  logic [3:0] lat_q;
  assign mem_resp_ready = mem_req_valid && (lat_q == 4'(MEM_LATENCY - 1));

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n)                                lat_q <= 4'd0;
    else if (mem_req_valid && !mem_resp_ready) lat_q <= lat_q + 4'd1;
    else                                       lat_q <= 4'd0;
  end

  // Reads always fetch the FULL word (the cache stores whole words).
  // Writes use the real size so only the right bytes change.
  dmem #(.BYTES(16384)) dmem_inst (
      .clk        (clk),
      .addr       (mem_req_addr),
      .wdata      (mem_req_wdata),
      .we         (mem_req_valid && mem_req_we && mem_resp_ready),
      .size       (mem_req_we ? ctrl.mem_size : 2'b10),
      .is_unsigned(1'b0),
      .rdata      (dmem_rdata)
  );

  // ---------------- 4) pick byte/half out of the word ----------------
  logic [31:0] word;
  logic [1:0]  off;
  logic [7:0]  b;
  logic [15:0] h;
  assign word = cache_resp_rdata;
  assign off  = alu_result[1:0];

  always_comb begin
    case (off)
      2'd0:    b = word[7:0];
      2'd1:    b = word[15:8];
      2'd2:    b = word[23:16];
      default: b = word[31:24];
    endcase
    h = off[1] ? word[31:16] : word[15:0];
  end

  always_comb begin
    case (ctrl.mem_size)
      2'b00:   mem_rdata = ctrl.mem_unsigned ? {24'd0, b} : {{24{b[7]}},  b};
      2'b01:   mem_rdata = ctrl.mem_unsigned ? {16'd0, h} : {{16{h[15]}}, h};
      default: mem_rdata = word;
    endcase
    if (page_fault) mem_rdata = 32'd0;
  end

  // ---------------- 5) stall + counters ----------------
  assign mem_stall   = is_mem_op && !page_fault && (!tlb_hit || !cache_resp_ready);
  assign access_done = is_mem_op && !page_fault && !mem_stall;

endmodule : mem_stage
