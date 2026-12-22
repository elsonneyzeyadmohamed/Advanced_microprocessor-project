# Phase 3: byte/half loads and stores through the cache
main:
    addi x1, x0, 0x80
    addi x2, x0, 0x07
    addi x13, x0, 0x7EF    # x13 = 0x000007EF
    nop
    nop
    nop
    sw   x1, 0x200(x0)
    lb   x3, 0x200(x0)     # miss -> must give 0xFFFFFF80
    lw   x4, 0x200(x0)     # hit  -> must give 0x00000080
    lbu  x5, 0x200(x0)     # 0x80
    sb   x2, 0x201(x0)     # word becomes 0x00000780
    lw   x6, 0x200(x0)
    sh   x13, 0x202(x0)    # upper half = 0x07EF
    lw   x7, 0x200(x0)     # 0x07EF0780
    lh   x8, 0x202(x0)     # 0x000007EF
    lhu  x9, 0x200(x0)     # 0x0780
    lb   x10, 0x203(x0)    # 0x07
    sh   x13, 0x222(x0)    # new word: first access is a store
    lh   x11, 0x222(x0)    # first READ of this word is a MISS at offset 2 -> 0x7EF
    lb   x12, 0x223(x0)    # 0x07
    ebreak
