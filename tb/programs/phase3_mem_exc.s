# Phase 3 + Phase 2: a misaligned access / ECALL right behind a stalling cache miss
main:
    addi x1, x0, 5
    addi x2, x0, 0x101
    nop
    nop
    nop
    sw   x1, 0x100(x0)
    lw   x3, 0x100(x0)     # cache miss, stalls in MEM
    lw   x4, 0(x2)         # misaligned load right behind it -> must trap AFTER x3 completes
    addi x5, x0, 99        # younger than the trap: must never execute
    ebreak
    .org 0x100
handler:
    addi x6, x0, 7
    ebreak
