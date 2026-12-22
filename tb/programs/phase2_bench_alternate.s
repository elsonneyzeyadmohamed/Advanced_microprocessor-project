# bench_alternate.s — data-dependent branch that strictly alternates T/NT
# (worst case for a 2-bit counter: it hovers around the weak states).
# Counts the odd numbers in 1..60 -> mem[0] = 30
    addi x1, x0, 0            # i
    addi x2, x0, 60           # limit
    addi x3, x0, 0            # odd count
loop:
    addi x1, x1, 1
    andi x5, x1, 1
    beq  x5, x0, skip         # taken when i is even, not taken when odd (alternates)
    addi x3, x3, 1
skip:
    bne  x1, x2, loop
    sw   x3, 0(x0)
    ebreak
