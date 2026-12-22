# ============================================================
# phase2_shadow.s — exceptional instructions in the SHADOW of branches.
# A wrong-path ECALL / illegal / misaligned access that is fetched after a
# taken branch (or a mispredicted one) must be squashed BEFORE it can raise an
# exception: no trap, no handler execution, no wrong-path retirement.
# The loop repeats the pattern so the dynamic predictor moves through
# cold-miss -> weakly-taken -> strongly-taken (shadow no longer fetched).
# Trap handler at 0x100 increments x30; x30 must stay 0 through the loop.
# ============================================================
    addi x1, x0, 0            # i = 0
    addi x2, x0, 6            # limit = 6
    addi x3, x0, 0            # accumulator
loop:
    beq  x0, x0, over1        # always taken
    ecall                     # wrong path ECALL
over1:
    beq  x0, x0, over2        # always taken
    .word 0xFFFFFFFF          # wrong path illegal instruction
over2:
    beq  x0, x0, over3        # always taken
    lw   x9, 1(x0)            # wrong path misaligned load
over3:
    beq  x0, x0, over4        # always taken
    sw   x9, 2(x0)            # wrong path misaligned store
over4:
    add  x3, x3, x1           # sum += i
    addi x1, x1, 1
    bne  x1, x2, loop         # exits after 6 iterations (final one MISPREDICTED taken)
    # Branch NOT taken (loop exit) with a wrong-path ECALL right after a predicted-taken
    # branch: when the predictor says "taken" but the branch is not taken, the
    # fall-through is correct and the predicted-path instruction (the loop top) is squashed.
    sw   x3, 0(x0)            # mem[0] = 15
    sw   x30, 4(x0)           # mem[4] = 0 (no traps taken in the shadows)
    ebreak

    .org 0x100
handler:
    addi x30, x30, 1
    ebreak
