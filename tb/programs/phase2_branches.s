# ============================================================
# phase2_branches.s — all six branch types, taken and not taken,
# signed vs unsigned compares, forwarding into branch operands,
# load-use into a branch, and a branch inside a taken-branch shadow.
# Convention: x10..x27 are set to 1 only on the CORRECT path.
#             x28 is incremented ONLY if a wrong-path instruction executes
#             (it must stay 0).
# ============================================================
    addi x1, x0, 5            # x1 = 5
    addi x2, x0, 5            # x2 = 5
    addi x3, x0, -1           # x3 = 0xFFFFFFFF  (-1 signed, max unsigned)
    addi x4, x0, 1            # x4 = 1
    nop
    nop
    nop

# ---- BEQ ----
    beq  x1, x2, beq_t        # taken
    addi x28, x28, 1          # WRONG PATH
beq_t:
    addi x10, x0, 1
    beq  x1, x4, beq_bad      # not taken
    addi x11, x0, 1
    j    beq_done
beq_bad:
    addi x28, x28, 1
beq_done:

# ---- BNE ----
    bne  x1, x4, bne_t        # taken
    addi x28, x28, 1          # WRONG PATH
bne_t:
    addi x12, x0, 1
    bne  x1, x2, bne_bad      # not taken
    addi x13, x0, 1
    j    bne_done
bne_bad:
    addi x28, x28, 1
bne_done:

# ---- BLT (signed): -1 < 1 taken; 1 < -1 not taken ----
    blt  x3, x4, blt_t        # taken
    addi x28, x28, 1          # WRONG PATH
blt_t:
    addi x14, x0, 1
    blt  x4, x3, blt_bad      # not taken
    addi x15, x0, 1
    j    blt_done
blt_bad:
    addi x28, x28, 1
blt_done:

# ---- BLTU (unsigned): 1 < 0xFFFFFFFF taken; 0xFFFFFFFF < 1 not taken ----
    bltu x4, x3, bltu_t       # taken
    addi x28, x28, 1          # WRONG PATH
bltu_t:
    addi x16, x0, 1
    bltu x3, x4, bltu_bad     # not taken
    addi x17, x0, 1
    j    bltu_done
bltu_bad:
    addi x28, x28, 1
bltu_done:

# ---- BGE (signed): 1 >= -1 taken; -1 >= 1 not taken; 5 >= 5 taken ----
    bge  x4, x3, bge_t        # taken
    addi x28, x28, 1          # WRONG PATH
bge_t:
    addi x18, x0, 1
    bge  x3, x4, bge_bad      # not taken
    addi x19, x0, 1
    bge  x1, x2, bge_eq       # equal -> taken
    addi x28, x28, 1          # WRONG PATH
    j    bge_done
bge_bad:
    addi x28, x28, 1
bge_eq:
    addi x20, x0, 1
bge_done:

# ---- BGEU (unsigned): 0xFFFFFFFF >= 1 taken; 1 >= 0xFFFFFFFF not taken ----
    bgeu x3, x4, bgeu_t       # taken
    addi x28, x28, 1          # WRONG PATH
bgeu_t:
    addi x21, x0, 1
    bgeu x4, x3, bgeu_bad     # not taken
    addi x22, x0, 1
    j    bgeu_done
bgeu_bad:
    addi x28, x28, 1
bgeu_done:

# ---- Forwarding into branch operands (EX/MEM and MEM/WB) ----
    addi x5, x0, 7
    addi x6, x0, 7
    beq  x5, x6, fwd_t        # x5 from MEM/WB, x6 from EX/MEM -> taken
    addi x28, x28, 1          # WRONG PATH
fwd_t:
    addi x23, x0, 1

# ---- Load-use into a branch (1-cycle stall, then forward) ----
    sw   x5, 8(x0)            # mem[8] = 7
    lw   x7, 8(x0)
    beq  x7, x5, lu_t         # needs the loaded value -> stall + forward -> taken
    addi x28, x28, 1          # WRONG PATH
lu_t:
    addi x24, x0, 1

# ---- A branch sitting in the shadow of a taken branch must be squashed ----
    beq  x0, x0, sh_t         # always taken
    bne  x1, x4, sh_bad       # WRONG PATH branch (would be taken if it ran)
    addi x28, x28, 1          # WRONG PATH
sh_t:
    addi x25, x0, 1
    j    sh_done
sh_bad:
    addi x28, x28, 100
sh_done:

# ---- Forward and backward branch targets in a counted loop (4 iterations) ----
    addi x8, x0, 0
    addi x9, x0, 4
bk_loop:
    addi x8, x8, 1
    blt  x8, x9, bk_loop      # backward, taken 3x then falls through
    addi x26, x8, 0           # x26 = 4

    sw   x28, 0(x0)           # mem[0] = 0  (no wrong-path execution)
    sw   x26, 4(x0)           # mem[4] = 4
    ebreak
