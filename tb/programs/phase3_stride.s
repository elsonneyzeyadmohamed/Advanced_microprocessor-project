# phase3_stride.s - Phase 3: poor locality. 8 elements 256 bytes apart, read 4 rounds.
# With the default 16-set x 16B direct-mapped cache all 8 map to the SAME set
# (256B = NUM_SETS*BLOCK_SIZE), so a direct-mapped cache thrashes; 2-way helps a little.
# Expect mem[0] = 4 * (1+...+8) = 144.
    li   x1, 0x400
    li   x3, 8             # elements
    li   x7, 4             # rounds
    li   x6, 0             # sum
    li   x2, 0
init:
    slli x4, x2, 8         # i * 256
    add  x4, x4, x1
    addi x5, x2, 1
    sw   x5, 0(x4)
    addi x2, x2, 1
    bne  x2, x3, init
round:
    li   x2, 0
walk:
    slli x4, x2, 8
    add  x4, x4, x1
    lw   x5, 0(x4)
    add  x6, x6, x5
    addi x2, x2, 1
    bne  x2, x3, walk
    addi x7, x7, -1
    bne  x7, x0, round
    sw   x6, 0(x0)         # mem[0] = 144
    ebreak
