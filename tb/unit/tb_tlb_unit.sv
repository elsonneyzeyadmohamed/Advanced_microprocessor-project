// Stand-alone test for tlb.sv + page_walker.sv  (256-byte pages, 8 entries)
module tb_tlb_unit;
  localparam int PB = 8;
  logic clk = 0, rst_n = 0;
  always #5 clk = ~clk;

  logic        lookup_valid = 0, access_done = 0;
  logic [31:0] vaddr = 0, paddr;
  logic        tlb_hit, refill_en, fault;
  logic [31-PB:0] refill_vpn, refill_ppn;

  tlb #(.ENTRIES(8), .PAGE_BITS(PB)) dut (
      .clk(clk), .rst_n(rst_n), .lookup_valid(lookup_valid), .vaddr(vaddr),
      .tlb_hit(tlb_hit), .paddr(paddr), .refill_en(refill_en),
      .refill_vpn(refill_vpn), .refill_ppn(refill_ppn), .access_done(access_done));

  page_walker #(.PAGE_BITS(PB), .PT_ENTRIES(64), .WALK_LATENCY(3)) walker (
      .clk(clk), .rst_n(rst_n), .start(lookup_valid && !tlb_hit), .vpn(vaddr[31:PB]),
      .refill_en(refill_en), .refill_vpn(refill_vpn), .refill_ppn(refill_ppn), .fault(fault));

  int errors = 0;
  task automatic lookup(input logic [31:0] a, output logic [31:0] p, output int cyc);
    @(negedge clk);
    lookup_valid = 1; vaddr = a; #1; cyc = 1;
    while (!tlb_hit) begin @(negedge clk); #1; cyc++; end
    p = paddr;
    access_done = 1;
    @(posedge clk); #1;
    access_done = 0; lookup_valid = 0;
  endtask

  task automatic check(input string name, input logic [31:0] got, input logic [31:0] exp,
                       input int cyc, input int exp_cyc);
    if (got !== exp || cyc != exp_cyc) begin
      errors++;
      $display("FAIL %-26s paddr=%08h exp=%08h cycles=%0d exp=%0d", name, got, exp, cyc, exp_cyc);
    end else
      $display("ok   %-26s paddr=%08h cycles=%0d", name, got, cyc);
  endtask

  logic [31:0] p; int c;
  initial begin
    repeat (3) @(negedge clk);
    rst_n = 1;

    // page v lives in physical page v+1
    lookup(32'h0000_0100, p, c); check("vpn1 first time (miss)", p, 32'h0000_0200, c, 4);
    lookup(32'h0000_0100, p, c); check("vpn1 again (hit)",       p, 32'h0000_0200, c, 1);
    lookup(32'h0000_01FC, p, c); check("vpn1 other offset (hit)",p, 32'h0000_02FC, c, 1);

    // fill the other 7 entries: vpn 0,2,3,4,5,6,7
    for (int v = 0; v < 8; v++) if (v != 1) begin
      lookup(v * 256 + 8'h10, p, c); check($sformatf("vpn%0d (miss)", v), p, (v + 1) * 256 + 8'h10, c, 4);
    end
    lookup(32'h0000_0100, p, c); check("vpn1 still there (hit)", p, 32'h0000_0200, c, 1);

    // table is full -> FIFO evicts the oldest (vpn1), then the next (vpn0)
    lookup(32'h0000_0800, p, c); check("vpn8 (miss, evicts vpn1)", p, 32'h0000_0900, c, 4);
    lookup(32'h0000_0100, p, c); check("vpn1 (evicted -> miss)",   p, 32'h0000_0200, c, 4);
    lookup(32'h0000_0200, p, c); check("vpn2 (still in -> hit)",   p, 32'h0000_0300, c, 1);
    lookup(32'h0000_0000, p, c); check("vpn0 (evicted -> miss)",   p, 32'h0000_0100, c, 4);
    lookup(32'h0000_3F00, p, c); check("vpn63 wraps to page 0",    p, 32'h0000_0000, c, 4);

    // unmapped page: must never hit, walker must raise fault
    begin
      int faults = 0, hits = 0;
      @(negedge clk); lookup_valid = 1; vaddr = 32'h0000_4000;
      repeat (9) begin #1; if (fault) faults++; if (tlb_hit) hits++; @(negedge clk); end
      lookup_valid = 0;
      if (faults != 3 || hits != 0) begin errors++; $display("FAIL unmapped page: faults=%0d hits=%0d", faults, hits); end
      else $display("ok   unmapped page: %0d faults, never hit", faults);
    end

    $display("counters: accesses=%0d hits=%0d misses=%0d", dut.accesses_q, dut.hits_q, dut.misses_q);
    if (dut.accesses_q != 16 || dut.hits_q != 4 || dut.misses_q != 12) begin errors++; $display("FAIL counters (exp 16/4/12)"); end
    if (errors == 0) $display("TLB UNIT TEST: ALL PASS"); else $display("TLB UNIT TEST: %0d FAILED", errors);
    $finish;
  end
endmodule
