# 16 words read twice, array fits in the cache
# Expected cache read hit rate: 50%
    addi x1, x0, 11
    addi x2, x0, 22
    addi x3, x0, 33
    addi x4, x0, 44
    addi x5, x0, 55
    addi x6, x0, 66
    addi x7, x0, 77
    addi x8, x0, 88
    nop
    nop
    nop
    sw   x1, 256(x0)
    sw   x2, 260(x0)
    sw   x3, 264(x0)
    sw   x4, 268(x0)
    sw   x5, 272(x0)
    sw   x6, 276(x0)
    sw   x7, 280(x0)
    sw   x8, 284(x0)
    sw   x1, 288(x0)
    sw   x2, 292(x0)
    sw   x3, 296(x0)
    sw   x4, 300(x0)
    sw   x5, 304(x0)
    sw   x6, 308(x0)
    sw   x7, 312(x0)
    sw   x8, 316(x0)
    lw   x10, 256(x0)
    lw   x11, 260(x0)
    lw   x12, 264(x0)
    lw   x13, 268(x0)
    lw   x14, 272(x0)
    lw   x15, 276(x0)
    lw   x16, 280(x0)
    lw   x17, 284(x0)
    lw   x10, 288(x0)
    lw   x11, 292(x0)
    lw   x12, 296(x0)
    lw   x13, 300(x0)
    lw   x14, 304(x0)
    lw   x15, 308(x0)
    lw   x16, 312(x0)
    lw   x17, 316(x0)
    lw   x10, 256(x0)
    lw   x11, 260(x0)
    lw   x12, 264(x0)
    lw   x13, 268(x0)
    lw   x14, 272(x0)
    lw   x15, 276(x0)
    lw   x16, 280(x0)
    lw   x17, 284(x0)
    lw   x10, 288(x0)
    lw   x11, 292(x0)
    lw   x12, 296(x0)
    lw   x13, 300(x0)
    lw   x14, 304(x0)
    lw   x15, 308(x0)
    lw   x16, 312(x0)
    lw   x17, 316(x0)
    ebreak
