# phase1_mem_fwd.s - MEM/WB -> EX forwarding (one instruction between producer and consumer)
    addi x1, x0, 7         # x1 = 7
    addi x2, x0, 3         # x2 = 3
    add  x3, x1, x2        # x3 = 10, rs2 from EX/MEM, rs1 from MEM/WB
    addi x6, x0, 1         # unrelated filler
    sub  x4, x3, x1        # rs1 from MEM/WB (x3 is 2 back) -> x4 = 3
    addi x7, x0, 2         # unrelated filler
    or   x5, x7, x4        # rs2 from MEM/WB (x4 is 2 back) -> x5 = 3
    ebreak
