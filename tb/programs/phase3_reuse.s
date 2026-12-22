# phase3_reuse.s - Phase 3: temporal locality. Re-read the same 4 words 50 times.
# Expect mem[0] = 5000. After the first pass everything should hit.
    li   x1, 0x400
    li   x2, 10
    sw   x2, 0(x1)
    li   x2, 20
    sw   x2, 4(x1)
    li   x2, 30
    sw   x2, 8(x1)
    li   x2, 40
    sw   x2, 12(x1)
    li   x7, 50            # iterations
    li   x6, 0             # sum
loop:
    lw   x2, 0(x1)
    lw   x3, 4(x1)
    lw   x4, 8(x1)
    lw   x5, 12(x1)
    add  x6, x6, x2
    add  x6, x6, x3
    add  x6, x6, x4
    add  x6, x6, x5
    addi x7, x7, -1
    bne  x7, x0, loop
    sw   x6, 0(x0)         # mem[0] = 5000
    ebreak
