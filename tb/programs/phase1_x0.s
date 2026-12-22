# phase1_x0.s - x0 protection: a write to x0 must never be forwarded
    addi x0, x0, 99        # attempt to write 99 to x0
    addi x1, x0, 5         # EX/MEM: must read 0 -> x1 = 5
    add  x0, x1, x1        # attempt to write 10 to x0
    addi x2, x0, 1         # MEM/WB: must read 0 -> x2 = 1
    sw   x1, 0(x0)         # mem[0] = 5
    lw   x0, 0(x0)         # load into x0 (must be discarded)
    add  x3, x0, x1        # right after load to x0: no stall, no forward -> x3 = 5
    sub  x4, x0, x1        # x4 = -5
    ebreak
