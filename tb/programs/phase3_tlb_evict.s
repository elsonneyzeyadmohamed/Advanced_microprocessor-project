# 12 different pages (> 8 TLB entries): FIFO eviction + refills
# Data written in pass 1 must still read back correctly after eviction
    addi x2, x0, 0x7FF
    nop
    nop
    nop
    addi x2, x2, 1        # x2 = 0x800
    nop
    nop
    nop
    addi x3, x0, 1
    nop
    nop
    nop
    sw   x3, 16(x0)
    addi x3, x0, 8
    nop
    nop
    nop
    sw   x3, 272(x0)
    addi x3, x0, 15
    nop
    nop
    nop
    sw   x3, 528(x0)
    addi x3, x0, 22
    nop
    nop
    nop
    sw   x3, 784(x0)
    addi x3, x0, 29
    nop
    nop
    nop
    sw   x3, 1040(x0)
    addi x3, x0, 36
    nop
    nop
    nop
    sw   x3, 1296(x0)
    addi x3, x0, 43
    nop
    nop
    nop
    sw   x3, 1552(x0)
    addi x3, x0, 50
    nop
    nop
    nop
    sw   x3, 1808(x0)
    addi x3, x0, 57
    nop
    nop
    nop
    sw   x3, 16(x2)
    addi x3, x0, 64
    nop
    nop
    nop
    sw   x3, 272(x2)
    addi x3, x0, 71
    nop
    nop
    nop
    sw   x3, 528(x2)
    addi x3, x0, 78
    nop
    nop
    nop
    sw   x3, 784(x2)
    lw   x10, 16(x0)
    lw   x11, 272(x0)
    lw   x12, 528(x0)
    lw   x13, 784(x0)
    lw   x14, 1040(x0)
    lw   x15, 1296(x0)
    lw   x16, 1552(x0)
    lw   x17, 1808(x0)
    lw   x10, 16(x2)
    lw   x11, 272(x2)
    lw   x12, 528(x2)
    lw   x13, 784(x2)
    lw   x14, 16(x2)
    lw   x15, 272(x2)
    lw   x16, 528(x2)
    lw   x17, 784(x2)
    lw   x10, 16(x2)
    lw   x11, 272(x2)
    lw   x12, 528(x2)
    lw   x13, 784(x2)
    lw   x14, 16(x2)
    lw   x15, 272(x2)
    lw   x16, 528(x2)
    lw   x17, 784(x2)
    ebreak
