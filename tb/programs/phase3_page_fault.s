# Access to an unmapped page must not hang the pipeline
    lui  x1, 4             # x1 = 0x4000 -> page 64, NOT in the page table
    addi x5, x0, 77
    nop
    nop
    nop
    lw   x3, 0(x1)         # page fault: access cancelled, x3 = 0
    sw   x5, 4(x1)         # page fault: store cancelled
    lw   x4, 0x100(x0)     # normal access afterwards: pipeline must still work
    sw   x5, 0x100(x0)
    lw   x6, 0x100(x0)     # reads 77
    ebreak
