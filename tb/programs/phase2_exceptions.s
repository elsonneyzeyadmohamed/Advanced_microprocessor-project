# ============================================================
# phase2_exceptions.s — precise exceptions + handler at 0x100.
# Needs the golden model run with --trap-vector 0x100 (make test does that).
#
# Handler (at 0x100): x30 += 1 ; jump back to the resume address in x29.
# Each test sets x29 = address to resume at (auipc/addi), then faults.
#   x30 = number of exceptions taken (expected 7)
#   x28 = marker written by instructions that must NEVER execute
#         (younger than a faulting instruction and skipped by the handler)
# ============================================================
    addi x5, x0, 0x55
    addi x6, x0, 0x66
    lui  x7, 0xABCDE000       # x7 = 0xABCDE000 (0x literal = full value in asm.py)
    addi x7, x7, 0x123        # x7 = 0xABCDE123
    sw   x7, 16(x0)           # mem[16] = 0xABCDE123 (known word)
    nop
    nop
    nop

# ---- 1. ECALL; older instruction right before it must still commit ----
    auipc x29, 0
    addi  x29, x29, 20        # resume = skip the 'addi x28' below
    addi  x1, x0, 11          # OLDER than ecall -> must retire (x1 = 11)
    ecall
    addi  x28, x28, 1         # YOUNGER than ecall, skipped by handler -> must never execute
resume1:
    addi  x2, x1, 1           # x2 = 12 (uses x1 retired before the trap)

# ---- 2. Illegal instruction (unknown opcode) ----
    auipc x29, 0
    addi  x29, x29, 16
    .word 0xFFFFFFFF          # illegal
    addi  x28, x28, 1         # must never execute
    addi  x3, x0, 3           # resume2

# ---- 3. Misaligned LW (addr 1): no register write ----
    addi  x4, x0, 0x77        # x4 = 0x77 : must be unchanged by the faulting load
    auipc x29, 0
    addi  x29, x29, 16
    lw    x4, 1(x0)           # misaligned -> exception, x4 keeps 0x77
    addi  x28, x28, 1         # must never execute
    addi  x8, x4, 0           # resume3: x8 = 0x77

# ---- 4. Misaligned LH (odd address) ----
    auipc x29, 0
    addi  x29, x29, 16
    lh    x9, 3(x0)           # misaligned
    addi  x28, x28, 1         # must never execute
    addi  x9, x9, 1           # resume4: x9 = 1 (was 0)

# ---- 5. Misaligned SW (addr 18): memory must NOT be modified ----
    auipc x29, 0
    addi  x29, x29, 16
    sw    x5, 18(x0)          # misaligned store -> exception, NO write
    addi  x28, x28, 1         # must never execute
    lw    x10, 16(x0)         # resume5: still 0xABCDE123 (store was suppressed)

# ---- 6. Misaligned SH (odd addr): memory must NOT be modified ----
    auipc x29, 0
    addi  x29, x29, 16
    sh    x6, 17(x0)          # misaligned half store -> exception
    addi  x28, x28, 1         # must never execute
    lw    x11, 16(x0)         # resume6: still 0xABCDE123

# ---- 7. Aligned half/byte accesses must NOT trap ----
    sh    x6, 20(x0)          # aligned half
    sb    x5, 25(x0)          # byte store, any address is aligned
    lh    x12, 20(x0)         # aligned half load
    lb    x13, 25(x0)
    nop
    nop

# ---- 8. Exception in a load whose result is needed by the next instruction
#         (load-use stall + exception in the same cycle) ----
    auipc x29, 0
    addi  x29, x29, 20        # resume = skip BOTH younger instructions below
    lw    x14, 2(x0)          # misaligned load
    addi  x15, x14, 1         # would need a load-use stall; younger -> squashed
    addi  x28, x28, 1         # must never execute
    addi  x16, x0, 16         # resume8

    sw    x30, 0(x0)          # mem[0] = number of exceptions taken (7)
    sw    x28, 4(x0)          # mem[4] = 0
    ebreak

# ---------------- trap handler at 0x100 ----------------
    .org 0x100
handler:
    addi  x30, x30, 1
    jalr  x0, 0(x29)          # resume at x29
