# phase3_writeback.s - Phase 3: write + eviction correctness (dirty lines must not be lost).
# 8 stores 256B apart all land in the same set of a 16-set x 16B cache, so each store evicts
# the previous (dirty) line. Reading them back must still return the stored values.
# Expect mem[0] = 100+101+...+107 = 828.
    li   x1, 0x400
    li   x3, 8
    li   x2, 0
fill:
    slli x4, x2, 8
    add  x4, x4, x1
    addi x5, x2, 100
    sw   x5, 0(x4)
    addi x2, x2, 1
    bne  x2, x3, fill
    li   x2, 0
    li   x6, 0
check:
    slli x4, x2, 8
    add  x4, x4, x1
    lw   x5, 0(x4)
    add  x6, x6, x5
    addi x2, x2, 1
    bne  x2, x3, check
    sw   x6, 0(x0)         # mem[0] = 828
    ebreak
