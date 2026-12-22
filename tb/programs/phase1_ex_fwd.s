# phase1_ex_fwd.s - EX/MEM -> EX forwarding (producer immediately before consumer)
    addi x1, x0, 10        # x1 = 10
    addi x2, x1, 5         # rs1 from EX/MEM -> x2 = 15
    add  x3, x2, x2        # rs1 and rs2 both from EX/MEM -> x3 = 30
    sub  x4, x0, x3        # rs2 from EX/MEM -> x4 = -30
    xor  x5, x4, x3        # rs1 EX/MEM (x4), rs2 MEM/WB (x3)
    ebreak
