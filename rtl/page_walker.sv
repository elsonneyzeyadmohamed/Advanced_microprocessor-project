// ============================================================
// page_walker.sv — single-level page-table walker.
// ------------------------------------------------------------
// When the TLB misses, `start` is held high. The walker waits
// WALK_LATENCY cycles (= time to read one page-table entry from
// memory), then:
//   * entry valid   -> pulses refill_en with the VPN/PPN pair
//   * entry invalid (or VPN outside the table) -> pulses `fault`
//
// Page table: one entry per virtual page, indexed by the VPN.
//   PTE = { PPN , valid }
// In real life the OS builds this table in RAM. Here it is a
// small fixed table (page v -> physical page v+1, wrapping) so
// the translation is visibly NOT the identity.
// ============================================================
module page_walker #(
    parameter int PAGE_BITS    = 12,
    parameter int PT_ENTRIES   = 64,   // virtual pages covered by the table
    parameter int WALK_LATENCY = 3     // cycles the walk takes
) (
    input  logic        clk,
    input  logic        rst_n,

    input  logic                  start,   // held high while the TLB is missing
    input  logic [31-PAGE_BITS:0] vpn,

    output logic                  refill_en,
    output logic [31-PAGE_BITS:0] refill_vpn,
    output logic [31-PAGE_BITS:0] refill_ppn,
    output logic                  fault    // 1-cycle pulse: page not mapped
);

  localparam int VPN_W  = 32 - PAGE_BITS;
  localparam int CNT_W  = $clog2(WALK_LATENCY + 1);
  localparam int PT_IDX = $clog2(PT_ENTRIES);

  // ---------- the page table ----------
  logic [VPN_W:0] pt_mem [PT_ENTRIES];     // bit0 = valid, bits[VPN_W:1] = PPN
  initial begin
    for (int i = 0; i < PT_ENTRIES; i++) begin
      pt_mem[i] = {VPN_W'((i + 1) % PT_ENTRIES), 1'b1};
    end
  end

  // ---------- walk timer ----------
  logic [CNT_W-1:0] cnt_q;
  logic             last;
  assign last = (cnt_q == CNT_W'(WALK_LATENCY - 1));

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n)              cnt_q <= '0;
    else if (!start || last) cnt_q <= '0;
    else                     cnt_q <= cnt_q + 1'b1;
  end

  // ---------- read the entry ----------
  logic             in_range;
  logic [VPN_W:0]   pte;
  assign in_range = (vpn < VPN_W'(PT_ENTRIES));
  assign pte      = in_range ? pt_mem[vpn[PT_IDX-1:0]] : '0;

  assign refill_vpn = vpn;
  assign refill_ppn = pte[VPN_W:1];
  assign refill_en  = start && last &&  pte[0];
  assign fault      = start && last && !pte[0];

endmodule : page_walker
