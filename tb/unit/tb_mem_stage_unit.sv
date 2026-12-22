// Stand-alone test for mem_stage.sv (TLB + walker + cache + dmem together)
module tb_mem_stage_unit import rv32i_pkg::*; ;
  logic clk = 0, rst_n = 0;
  always #5 clk = ~clk;

  logic        valid = 0;
  ctrl_t       ctrl = '0;
  logic [31:0] alu_result = 0, store_data = 0, mem_rdata;
  logic        mem_stall, page_fault;

  mem_stage dut (.clk(clk), .rst_n(rst_n), .valid(valid), .ctrl(ctrl), .alu_result(alu_result),
                 .store_data(store_data), .mem_rdata(mem_rdata), .mem_stall(mem_stall),
                 .page_fault(page_fault));

  int errors = 0;
  task automatic do_op(input bit st, input logic [31:0] a, input logic [31:0] wd,
                       input logic [1:0] sz, input bit uns,
                       output logic [31:0] rd, output int cyc, output bit pf);
    @(negedge clk);
    valid = 1; ctrl = '0;
    ctrl.mem_read = !st; ctrl.mem_write = st; ctrl.mem_size = sz; ctrl.mem_unsigned = uns;
    alu_result = a; store_data = wd;
    #1; cyc = 1;
    while (mem_stall) begin @(negedge clk); #1; cyc++; end
    rd = mem_rdata; pf = page_fault;
    @(posedge clk); #1;
    valid = 0; ctrl = '0;
  endtask

  task automatic check(input string name, input logic [31:0] got, input logic [31:0] exp,
                       input int cyc, input int exp_cyc);
    if (got !== exp || cyc != exp_cyc) begin
      errors++; $display("FAIL %-30s got=%08h exp=%08h cycles=%0d exp=%0d", name, got, exp, cyc, exp_cyc);
    end else $display("ok   %-30s data=%08h cycles=%0d", name, got, cyc);
  endtask

  logic [31:0] r; int c; bit pf;
  initial begin
    repeat (3) @(negedge clk);
    rst_n = 1;

    // virtual page 1 (0x100..0x1FF) lives in physical page 2 (0x200..0x2FF)
    do_op(1, 32'h100, 32'h80, 2'b10, 0, r, c, pf);  check("sw  0x100 (TLB miss+write)", 0, 0, c, 6);
    do_op(0, 32'h100, 0, 2'b00, 0, r, c, pf);       check("lb  0x100 (cache miss)",     r, 32'hFFFFFF80, c, 3);
    do_op(0, 32'h100, 0, 2'b10, 0, r, c, pf);       check("lw  0x100 (hit, full word)", r, 32'h00000080, c, 1);
    do_op(0, 32'h100, 0, 2'b00, 1, r, c, pf);       check("lbu 0x100 (hit)",            r, 32'h00000080, c, 1);
    do_op(1, 32'h101, 32'h07, 2'b00, 0, r, c, pf);  check("sb  0x07 -> 0x101",          0, 0, c, 3);
    do_op(0, 32'h100, 0, 2'b10, 0, r, c, pf);       check("lw  after sb",               r, 32'h00000780, c, 1);
    do_op(1, 32'h102, 32'hBEEF, 2'b01, 0, r, c, pf);check("sh  0xBEEF -> 0x102",        0, 0, c, 3);
    do_op(0, 32'h100, 0, 2'b10, 0, r, c, pf);       check("lw  after sh",               r, 32'hBEEF0780, c, 1);
    do_op(0, 32'h102, 0, 2'b01, 0, r, c, pf);       check("lh  0x102 (sign-ext)",       r, 32'hFFFFBEEF, c, 1);
    do_op(0, 32'h102, 0, 2'b01, 1, r, c, pf);       check("lhu 0x102",                  r, 32'h0000BEEF, c, 1);
    do_op(0, 32'h103, 0, 2'b00, 0, r, c, pf);       check("lb  0x103 (sign-ext)",       r, 32'hFFFFFFBE, c, 1);
    do_op(0, 32'h100, 0, 2'b01, 0, r, c, pf);       check("lh  0x100",                  r, 32'h00000780, c, 1);

    // the data really went to PHYSICAL 0x200, not 0x100
    check("phys 0x200..0x203 bytes", {dut.dmem_inst.mem[32'h203], dut.dmem_inst.mem[32'h202],
                                       dut.dmem_inst.mem[32'h201], dut.dmem_inst.mem[32'h200]}, 32'hBEEF0780, 0, 0);
    check("phys 0x100 untouched",    dut.dmem_inst.mem[32'h100], 32'h0, 0, 0);

    // unmapped page (vpn 64): cancelled, no hang, no side effects
    begin
      int wm = int'(dut.cache_inst.wr_miss_q), rm = int'(dut.cache_inst.rd_miss_q);
      do_op(0, 32'h4000, 0, 2'b10, 0, r, c, pf); check("lw  0x4000 (page fault)", r, 0, c, 3);
      if (!pf) begin errors++; $display("FAIL page_fault flag not raised (load)"); end
      do_op(1, 32'h4000, 32'hDEAD, 2'b10, 0, r, c, pf); check("sw  0x4000 (page fault)", 0, 0, c, 3);
      if (!pf) begin errors++; $display("FAIL page_fault flag not raised (store)"); end
      if (int'(dut.cache_inst.wr_miss_q) != wm || int'(dut.cache_inst.rd_miss_q) != rm) begin
        errors++; $display("FAIL faulting access touched the cache");
      end
    end

    // conflict in the cache: virtual 0x140 maps to phys 0x240 -> same set as phys 0x200
    do_op(0, 32'h140, 0, 2'b10, 0, r, c, pf);       check("lw  0x140 (conflict miss)",  r, 0, c, 3);
    do_op(0, 32'h100, 0, 2'b10, 0, r, c, pf);       check("lw  0x100 (was evicted)",    r, 32'hBEEF0780, c, 3);

    // first read of a fresh word is a MISS at an UNALIGNED address
    do_op(1, 32'h120, 32'h84332211, 2'b10, 0, r, c, pf); check("sw  0x120 (fresh word)", 0, 0, c, 3);
    do_op(0, 32'h123, 0, 2'b00, 0, r, c, pf);       check("lb  0x123 (unaligned miss)", r, 32'hFFFFFF84, c, 3);
    do_op(0, 32'h120, 0, 2'b10, 0, r, c, pf);       check("lw  0x120 (hit)",            r, 32'h84332211, c, 1);

    $display("TLB   : accesses=%0d hits=%0d misses=%0d", dut.tlb_inst.accesses_q, dut.tlb_inst.hits_q, dut.tlb_inst.misses_q);
    $display("cache : rd_hit=%0d rd_miss=%0d wr_hit=%0d wr_miss=%0d", dut.cache_inst.rd_hit_q,
             dut.cache_inst.rd_miss_q, dut.cache_inst.wr_hit_q, dut.cache_inst.wr_miss_q);
    if (dut.tlb_inst.accesses_q != 17 || dut.tlb_inst.misses_q != 1) begin errors++; $display("FAIL TLB counters (exp accesses=17 misses=1)"); end
    if (errors == 0) $display("MEM_STAGE UNIT TEST: ALL PASS"); else $display("MEM_STAGE UNIT TEST: %0d FAILED", errors);
    $finish;
  end
endmodule
