# phase3_seq.s - Phase 3: sequential walk (spatial locality). a[i]=i+1, i<64, then sum.
# Expect mem[0] = 2080. Misses should be ~1 per cache line (4 words), rest hits.
    li   x1, 0x400         # base
    li   x2, 0             # i
    li   x3, 64            # N
init:
    slli x4, x2, 2
    add  x4, x4, x1
    addi x5, x2, 1
    sw   x5, 0(x4)
    addi x2, x2, 1
    bne  x2, x3, init
    li   x2, 0
    li   x6, 0
sum:
    slli x4, x2, 2
    add  x4, x4, x1
    lw   x5, 0(x4)
    add  x6, x6, x5
    addi x2, x2, 1
    bne  x2, x3, sum
    sw   x6, 0(x0)         # mem[0] = 2080
    ebreak
