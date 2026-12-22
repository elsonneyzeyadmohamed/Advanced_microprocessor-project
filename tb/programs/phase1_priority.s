# phase1_priority.s - EX/MEM must win over MEM/WB when both write the same rd
    addi x5, x0, 100       # older write to x5
    addi x5, x0, 7         # newer write to x5
    addi x6, x5, 3         # must use 7 -> x6 = 10
    addi x7, x0, 50        # older write to x7
    addi x7, x7, 1         # newer write, itself forwarded -> x7 = 51
    add  x8, x7, x7        # must use 51 -> x8 = 102
    addi x9, x0, 1
    addi x9, x0, 2
    addi x9, x0, 3         # three writes in flight to x9
    sub  x10, x9, x0       # must use 3 -> x10 = 3
    ebreak
