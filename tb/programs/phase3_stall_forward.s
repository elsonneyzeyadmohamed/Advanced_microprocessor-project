# Phase 3 + Phase 1 together: stalls from the cache must not lose forwarded values
main:
    addi x1, x0, 5
    addi x2, x0, 7
    addi x7, x0, 0x104
    nop
    nop
    nop
    sw   x1, 0x100(x0)
    sw   x7, 0x108(x0)
    add  x3, x1, x2        # x3 = 12
    lw   x4, 0x100(x0)     # cache miss: stalls in MEM for several cycles
    add  x5, x3, x3        # needs x3 from MEM/WB while the load stalls -> 24
    sub  x6, x5, x4        # 24 - 5 = 19
    lw   x8, 0x108(x0)     # x8 = 0x104
    lw   x9, 0(x8)         # load-use on the address, then cache miss
    add  x10, x9, x1       # load-use -> 5
    sw   x10, 0x10c(x0)
    lw   x11, 0x10c(x0)    # store then load right away
    add  x12, x11, x11     # 10
    ebreak
