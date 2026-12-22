# Phase 3 basic test: TLB + cache hits/misses (hazard-free spacing)
main:
    addi x1, x0, 100
    addi x2, x0, 200
    nop
    nop
    nop
    sw   x1, 0x100(x0)     # TLB miss, cache write miss (not allocated)
    lw   x3, 0x100(x0)     # cache read miss -> refill
    lw   x4, 0x100(x0)     # hit
    sw   x2, 0x104(x0)     # TLB hit (same page), write miss
    lw   x5, 0x104(x0)     # miss
    lw   x6, 0x104(x0)     # hit
    lw   x7, 0x100(x0)     # hit
    ebreak
