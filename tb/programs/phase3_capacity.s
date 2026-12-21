# phase3_capacity.s - Phase 3: capacity misses. Working set = 128 words = 512B, twice the
# default cache (16 sets x 16B = 256B direct-mapped), swept sequentially 4 times.
# Every pass re-misses in a direct-mapped cache. Expect mem[0] = 4*128 = 512.
    li   x1, 0x400
    li   x3, 128
    li   x2, 0
    li   x5, 1
init:
    slli x4, x2, 2
    add  x4, x4, x1
    sw   x5, 0(x4)
    addi x2, x2, 1
    bne  x2, x3, init
    li   x7, 4             # passes
    li   x6, 0
pass:
    li   x2, 0
walk:
    slli x4, x2, 2
    add  x4, x4, x1
    lw   x5, 0(x4)
    add  x6, x6, x5
    addi x2, x2, 1
    bne  x2, x3, walk
    addi x7, x7, -1
    bne  x7, x0, pass
    sw   x6, 0(x0)         # mem[0] = 512
    ebreak
