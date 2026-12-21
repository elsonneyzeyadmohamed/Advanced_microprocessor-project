# phase3_matrix.s - Phase 3: row-major vs column-major sum of a 16x16 word matrix (1KB at 0x800).
# Row-major walks memory sequentially (good spatial locality); column-major jumps 64B per
# step (poor locality, only 4 distinct sets hit in a DM cache). Same result both ways.
# Expect mem[0] = mem[4] = 0+1+...+255 = 32640. Compare hit rates of the two phases.
    li   x1, 0x800
    li   x3, 256
    li   x2, 0
init:
    slli x4, x2, 2
    add  x4, x4, x1
    sw   x2, 0(x4)
    addi x2, x2, 1
    bne  x2, x3, init
    li   x6, 0
    li   x2, 0
rowsum:
    slli x4, x2, 2
    add  x4, x4, x1
    lw   x5, 0(x4)
    add  x6, x6, x5
    addi x2, x2, 1
    bne  x2, x3, rowsum
    sw   x6, 0(x0)         # mem[0] = 32640
    li   x6, 0
    li   x7, 0             # column
    li   x9, 16
col:
    li   x8, 0             # row
rowloop:
    slli x4, x8, 6         # row * 64
    slli x10, x7, 2        # col * 4
    add  x4, x4, x10
    add  x4, x4, x1
    lw   x5, 0(x4)
    add  x6, x6, x5
    addi x8, x8, 1
    bne  x8, x9, rowloop
    addi x7, x7, 1
    bne  x7, x9, col
    sw   x6, 4(x0)         # mem[4] = 32640
    ebreak
