# phase3_conflict.s - Phase 3: conflict misses. A=0x400 and B=0x500 are 256B apart, so they
# share a set in a 16-set x 16B cache. Direct-mapped ping-pongs (all misses);
# 2-way holds both (hits after first touch). Expect mem[0] = 20*(3+5) = 160.
    li   x1, 0x400         # A
    li   x4, 0x500         # B
    li   x2, 3
    sw   x2, 0(x1)
    li   x2, 5
    sw   x2, 0(x4)
    li   x7, 20            # iterations
    li   x6, 0
loop:
    lw   x2, 0(x1)
    lw   x3, 0(x4)
    add  x6, x6, x2
    add  x6, x6, x3
    addi x7, x7, -1
    bne  x7, x0, loop
    sw   x6, 0(x0)         # mem[0] = 160
    ebreak
