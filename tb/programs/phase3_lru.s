# phase3_lru.s - Phase 3: replacement policy for a 2-way cache. A,B,C (0x400,0x500,0x600) share
# one set. Pattern per iteration: A B A C A B. With true LRU, A is always the most recently
# used before C arrives so it stays resident; FIFO or random evicts it. Compare hit counts.
# Expect mem[0] = 10 * (1+2+1+3+1+2) = 100.
    li   x1, 0x400         # A
    li   x2, 0x500         # B
    li   x3, 0x600         # C
    li   x4, 1
    sw   x4, 0(x1)
    li   x4, 2
    sw   x4, 0(x2)
    li   x4, 3
    sw   x4, 0(x3)
    li   x7, 10
    li   x6, 0
loop:
    lw   x8, 0(x1)
    lw   x9, 0(x2)
    lw   x10, 0(x1)
    lw   x11, 0(x3)
    lw   x12, 0(x1)
    lw   x13, 0(x2)
    add  x6, x6, x8
    add  x6, x6, x9
    add  x6, x6, x10
    add  x6, x6, x11
    add  x6, x6, x12
    add  x6, x6, x13
    addi x7, x7, -1
    bne  x7, x0, loop
    sw   x6, 0(x0)         # mem[0] = 100
    ebreak
