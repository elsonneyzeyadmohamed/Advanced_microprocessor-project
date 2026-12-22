# bench_call.s — function call + return in a loop (JAL/JALR + BTB target).
# Calls `addtwo` 40 times: x3 = 80 -> mem[0]
    addi x3, x0, 0            # accumulator
    addi x1, x0, 0            # i  (x1 is NOT ra here)
    addi x2, x0, 40           # limit
loop:
    jal  x9, addtwo           # call, return address in x9
    addi x1, x1, 1
    bne  x1, x2, loop
    sw   x3, 0(x0)
    ebreak
addtwo:
    addi x3, x3, 2
    jalr x0, 0(x9)            # return (always the same target -> BTB hit after the first)
