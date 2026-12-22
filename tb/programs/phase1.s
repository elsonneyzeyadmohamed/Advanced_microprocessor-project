# ============================================================
# Phase 1: Comprehensive Data Forwarding & Load-Use Stall Test
# ============================================================

# 1. Back-to-back EX/MEM & MEM/WB Forwarding
addi x1, x0, 10        # x1 = 10
addi x2, x1, 5         # EX/MEM forward (rs1=x1) -> x2 = 15
add  x3, x1, x2        # MEM/WB forward (rs1=x1), EX/MEM forward (rs2=x2) -> x3 = 25
sub  x4, x3, x2        # EX/MEM forward (rs1=x3), MEM/WB forward (rs2=x2) -> x4 = 10

# 2. Forwarding Priority (EX/MEM overrides MEM/WB for same rd)
addi x5, x0, 100       # Older write to x5 (MEM/WB)
addi x5, x0, 7         # Newer write to x5 (EX/MEM)
addi x6, x5, 3         # Priority check -> must use 7, x6 = 10

# 3. Register x0 Protection (never forward non-zero to x0)
addi x0, x0, 99        # Attempt to write 99 to x0
addi x7, x0, 5         # Must read x0 = 0 -> x7 = 5

# 4. Load-Use Hazard Stalling (True Stall vs. No False Stall)
sw   x6, 0(x0)         # mem[0] = 10
lw   x8, 0(x0)         # Load x8 = 10
addi x9, x8, 12        # TRUE Load-Use Stall (1 cycle) + MEM/WB forward -> x9 = 22
lw   x10, 0(x0)        # Load x10 = 10
sw   x10, 4(x0)        # TRUE Load-Use Stall on store data (rs2=x10) -> mem[4] = 10
lw   x11, 4(x0)        # Load x11 = 10
addi x12, x1, 11       # [NEW TEST] NO Stall! Immediate=11 aliases x11 in bits[24:20], but I-type ignores rs2 -> x12 = 21

ebreak
