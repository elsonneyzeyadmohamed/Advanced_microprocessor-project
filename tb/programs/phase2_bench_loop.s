# bench_loop.s — single hot loop, 64 iterations (highly biased taken branch).
# sum = 1 + 2 + ... + 64 = 2080 -> mem[0]
    addi x1, x0, 1            # i = 1
    addi x2, x0, 65           # limit
    addi x3, x0, 0            # sum
loop:
    add  x3, x3, x1
    addi x1, x1, 1
    bne  x1, x2, loop
    sw   x3, 0(x0)
    ebreak
