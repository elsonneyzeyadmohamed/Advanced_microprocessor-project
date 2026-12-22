// ============================================================
// tlb.sv — 8-entry fully-associative TLB, FIFO replacement.
// ------------------------------------------------------------
// Job: remember the last few "virtual page -> physical page"
// translations so we don't have to walk the page table every time.
//   * lookup : compares the request's VPN with ALL entries at once.
//   * refill : the page walker writes a new entry (oldest one is
//              overwritten -> FIFO).
//   * counters: counted ONCE per finished access (access_done),
//               not once per clock cycle.
// ============================================================
module tlb #(
    parameter int ENTRIES   = 8,
    parameter int PAGE_BITS = 12
) (
    input  logic        clk,
    input  logic        rst_n,

    // Translation lookup
    input  logic        lookup_valid,
    input  logic [31:0] vaddr,
    output logic        tlb_hit,
    output logic [31:0] paddr,

    // Refill interface (driven by page_walker)
    input  logic                  refill_en,
    input  logic [31-PAGE_BITS:0] refill_vpn,
    input  logic [31-PAGE_BITS:0] refill_ppn,

    // One-cycle pulse when the memory access that used this
    // translation is finished (used only for the counters)
    input  logic        access_done
);

  localparam int VPN_W = 32 - PAGE_BITS;

  logic [ENTRIES-1:0]    valid_q;
  logic [VPN_W-1:0]      vpn_q [ENTRIES];
  logic [VPN_W-1:0]      ppn_q [ENTRIES];
  logic [$clog2(ENTRIES)-1:0] fifo_ptr_q;      // next entry to overwrite (oldest)

  logic [VPN_W-1:0]      req_vpn, hit_ppn;
  logic [PAGE_BITS-1:0]  page_offset;

  assign req_vpn     = vaddr[31:PAGE_BITS];
  assign page_offset = vaddr[PAGE_BITS-1:0];

  // ---------- lookup: compare against every entry ----------
  always_comb begin
    tlb_hit = 1'b0;
    hit_ppn = '0;
    for (int i = 0; i < ENTRIES; i++) begin
      if (lookup_valid && valid_q[i] && (vpn_q[i] == req_vpn)) begin
        tlb_hit = 1'b1;
        hit_ppn = ppn_q[i];
      end
    end
  end

  // physical address = physical page number + same offset inside the page
  // (on a miss this value is a don't-care; users must check tlb_hit)
  assign paddr = tlb_hit ? {hit_ppn, page_offset} : vaddr;

  // ---------- counters ----------
  logic [31:0] hits_q, misses_q, accesses_q;
  logic        had_miss_q;     // current access needed a walk

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      valid_q    <= '0;
      fifo_ptr_q <= '0;
      hits_q     <= '0;
      misses_q   <= '0;
      accesses_q <= '0;
      had_miss_q <= 1'b0;
    end else begin
      if (refill_en) begin
        valid_q[fifo_ptr_q] <= 1'b1;
        vpn_q[fifo_ptr_q]   <= refill_vpn;
        ppn_q[fifo_ptr_q]   <= refill_ppn;
        had_miss_q          <= 1'b1;
        if (fifo_ptr_q == $clog2(ENTRIES)'(ENTRIES - 1)) fifo_ptr_q <= '0;
        else                                              fifo_ptr_q <= fifo_ptr_q + 1'b1;
      end
      if (access_done) begin
        had_miss_q <= 1'b0;
        accesses_q <= accesses_q + 32'd1;
        if (had_miss_q) misses_q <= misses_q + 32'd1;
        else            hits_q   <= hits_q   + 32'd1;
      end
    end
  end

endmodule : tlb
