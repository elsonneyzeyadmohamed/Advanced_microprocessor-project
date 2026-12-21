# phase1_loaduse.s - 1-cycle load-use stall (true cases) and no false stall
    addi x1, x0, 21
    sw   x1, 0(x0)         # mem[0] = 21
    lw   x2, 0(x0)         # load
    addi x3, x2, 1         # load-use on rs1 -> stall -> x3 = 22
    lw   x4, 0(x0)
    add  x5, x1, x4        # load-use on rs2 -> stall -> x5 = 42
    lw   x6, 0(x0)
    sw   x6, 4(x0)         # load-use on store data -> stall -> mem[4] = 21
    lw   x7, 0(x0)
    addi x8, x0, 4         # one independent instruction between
    add  x9, x7, x8        # no stall needed (MEM/WB forward) -> x9 = 25
    addi x10, x0, 8
    sw   x10, 8(x0)
    lw   x11, 8(x0)        # x11 = 8 (an address)
    lw   x12, 4(x11)       # lw whose base comes from a load: mem[12] = 0 -> x12 = 0
    addi x13, x11, 11      # imm=11 aliases rs2 field; I-type must not false-stall on x11-style bits
    ebreak
