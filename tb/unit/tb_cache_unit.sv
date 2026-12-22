// Stand-alone test for cache.sv (fake memory, 3-cycle latency)
module tb_cache_unit;
  logic clk = 0, rst_n = 0;
  always #5 clk = ~clk;

  logic        req_valid = 0, req_we = 0;
  logic [31:0] req_addr = 0, req_wdata = 0;
  logic [1:0]  req_size = 2'b10;
  logic [31:0] resp_rdata;
  logic        resp_ready;
  logic        mem_req_valid, mem_req_we, mem_resp_ready;
  logic [31:0] mem_req_addr, mem_req_wdata, mem_resp_rdata;

  cache dut (.*);

  // ---- fake memory: 256 words, answers on the 3rd cycle ----
  logic [31:0] mem [0:255];
  logic [1:0]  lat;
  assign mem_resp_ready = mem_req_valid && (lat == 2'd2);
  assign mem_resp_rdata = mem[mem_req_addr[9:2]];
  always_ff @(posedge clk) begin
    if (mem_req_valid && !mem_resp_ready) lat <= lat + 2'd1; else lat <= 2'd0;
    if (mem_req_valid && mem_req_we && mem_resp_ready) begin
      case (req_size)
        2'b00:   mem[mem_req_addr[9:2]][8*mem_req_addr[1:0] +: 8]  <= mem_req_wdata[7:0];
        2'b01:   mem[mem_req_addr[9:2]][16*mem_req_addr[1] +: 16]  <= mem_req_wdata[15:0];
        default: mem[mem_req_addr[9:2]] <= mem_req_wdata;
      endcase
    end
  end

  int errors = 0;
  task automatic access(input logic we, input logic [31:0] a, input logic [31:0] wd,
                        input logic [1:0] sz, output logic [31:0] rd, output int cyc);
    @(negedge clk);
    req_valid = 1; req_we = we; req_addr = a; req_wdata = wd; req_size = sz;
    #1; cyc = 1;
    while (!resp_ready) begin @(negedge clk); #1; cyc++; end
    rd = resp_rdata;
    @(posedge clk); #1;
    req_valid = 0;
  endtask

  task automatic check(input string name, input logic [31:0] got, input logic [31:0] exp,
                       input int cyc, input int exp_cyc);
    if (got !== exp || cyc != exp_cyc) begin
      errors++;
      $display("FAIL %-28s got=%08h exp=%08h cycles=%0d exp_cycles=%0d", name, got, exp, cyc, exp_cyc);
    end else
      $display("ok   %-28s data=%08h cycles=%0d", name, got, cyc);
  endtask

  logic [31:0] r; int c;
  initial begin
    for (int i = 0; i < 256; i++) mem[i] = 32'hA000_0000 + i;
    repeat (3) @(negedge clk);
    rst_n = 1;

    access(0, 32'h100, 0, 2'b10, r, c); check("read 0x100 (miss)",        r, 32'hA0000040, c, 3);
    access(0, 32'h100, 0, 2'b10, r, c); check("read 0x100 (hit)",         r, 32'hA0000040, c, 1);
    access(1, 32'h100, 32'h11223344, 2'b10, r, c); check("sw  0x100 (write hit)", 32'h0, 32'h0, c, 3);
    access(0, 32'h100, 0, 2'b10, r, c); check("read 0x100 sees new value", r, 32'h11223344, c, 1);
    access(1, 32'h101, 32'h55, 2'b00, r, c); check("sb 0x55 -> 0x101",    32'h0, 32'h0, c, 3);
    access(0, 32'h100, 0, 2'b10, r, c); check("read after sb",            r, 32'h11225544, c, 1);
    access(1, 32'h102, 32'hBEEF, 2'b01, r, c); check("sh 0xBEEF -> 0x102",32'h0, 32'h0, c, 3);
    access(0, 32'h100, 0, 2'b10, r, c); check("read after sh",            r, 32'hBEEF5544, c, 1);
    check("memory matches cache", mem[8'h40], 32'hBEEF5544, 0, 0);
    access(0, 32'h140, 0, 2'b10, r, c); check("read 0x140 (conflict miss)", r, 32'hA0000050, c, 3);
    access(0, 32'h100, 0, 2'b10, r, c); check("read 0x100 (was evicted)", r, 32'hBEEF5544, c, 3);
    access(1, 32'h204, 32'hCAFE, 2'b10, r, c); check("sw 0x204 (write miss)", 32'h0, 32'h0, c, 3);
    access(0, 32'h204, 0, 2'b10, r, c); check("read 0x204 (no allocate)", r, 32'h0000CAFE, c, 3);
    access(0, 32'h204, 0, 2'b10, r, c); check("read 0x204 (now hit)",     r, 32'h0000CAFE, c, 1);

    $display("counters: rd_hit=%0d rd_miss=%0d wr_hit=%0d wr_miss=%0d",
             dut.rd_hit_q, dut.rd_miss_q, dut.wr_hit_q, dut.wr_miss_q);
    if (errors == 0) $display("CACHE UNIT TEST: ALL PASS"); else $display("CACHE UNIT TEST: %0d FAILED", errors);
    $finish;
  end
endmodule
