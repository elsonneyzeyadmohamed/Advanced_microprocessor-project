# ============================================================
# phase0_basic.s — PHASE 0 STUB (Student-Written Smoke Test)
# ------------------------------------------------------------
# Phase 0 TODO:
#   Write a simple, hazard-free RV32I assembly program to
#   verify that the unmodified starter datapath (IF -> ID ->
#   EX -> MEM -> WB) works before implementing Phase 1.
#
# Guidelines:
#   - Space every producer and consumer by at least 3
#     independent instructions (or `nop`s) so no forwarding
#     or load-use stalling is needed.
#   - Exercise basic ALU ops (e.g., addi, add, sub, xor),
#     upper immediates (lui), and memory access (sw, lw).
#   - End the program with `ebreak` for a clean simulation halt.
#
# Run with:
#   make test PROGRAM=tb/programs/phase0_basic.s
# ============================================================

    # TODO: Write your hazard-free test program here
    # Phase 0: Hazard-free baseline smoke test
addi x1, x0, 12       # x1 = 0x0000000c
addi x2, x0, 7        # x2 = 0x00000007
lui  x3, 0x10000      # x3 = 0x00010000
nop                   # 3-cycle gap so x1, x2, x3 commit to regfile before read
add  x4, x1, x2       # x4 = 0x00000013 (19)
sub  x5, x1, x2       # x5 = 0x00000005 (5)
xor  x6, x1, x2       # x6 = 0x0000000b (11)
nop
nop
nop
sw   x4, 0(x0)        # mem[0] = 0x00000013
sw   x5, 4(x0)        # mem[4] = 0x00000005
nop
nop
nop
lw   x7, 0(x0)        # x7 = 0x00000013
lw   x8, 4(x0)        # x8 = 0x00000005
nop
nop
nop
ebreak

    ebreak
