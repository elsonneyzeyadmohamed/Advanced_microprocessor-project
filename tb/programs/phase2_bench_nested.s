# bench_nested.s — 10 x 10 nested loops. Inner branch: taken 9x / not-taken 1x per outer
# iteration (loop-exit mispredicts once per outer iteration with a 2-bit counter).
# count = 100 -> mem[0]
    addi x4, x0, 0            # count
    addi x1, x0, 0            # i
    addi x5, x0, 10           # N
outer:
    addi x2, x0, 0            # j
inner:
    addi x4, x4, 1
    addi x2, x2, 1
    blt  x2, x5, inner        # inner loop branch
    addi x1, x1, 1
    blt  x1, x5, outer        # outer loop branch
    sw   x4, 0(x0)
    ebreak
