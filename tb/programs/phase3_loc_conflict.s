# Two addresses that map to the same cache set, read alternately
# Expected cache read hit rate: 0% (conflict misses)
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
    sw   x1, 0x100(x0)
    sw   x2, 0x140(x0)
    lw   x10, 256(x0)
    lw   x11, 320(x0)
    lw   x12, 256(x0)
    lw   x13, 320(x0)
    lw   x14, 256(x0)
    lw   x15, 320(x0)
    lw   x16, 256(x0)
    lw   x17, 320(x0)
    lw   x10, 256(x0)
    lw   x11, 320(x0)
    lw   x12, 256(x0)
    lw   x13, 320(x0)
    lw   x14, 256(x0)
    lw   x15, 320(x0)
    lw   x16, 256(x0)
    lw   x17, 320(x0)
    ebreak
