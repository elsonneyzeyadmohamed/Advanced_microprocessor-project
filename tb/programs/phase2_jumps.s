# ============================================================
# phase2_jumps.s — JAL / JALR with the BTB (predicted-taken jumps),
# call/return, indirect jump through a register, link-register forwarding,
# and a JAL whose shadow contains an ECALL (must be squashed).
# Run twice around a loop so the second pass uses BTB predictions.
# ============================================================
    addi x1, x0, 0            # pass counter
    addi x2, x0, 3            # passes
    addi x20, x0, 0
pass:
    jal  x9, func_a           # call 1
    jal  x9, func_b           # call 2 (different target)
    # indirect jump: x6 = &target ; jalr x0, 0(x6)
    auipc x6, 0
    addi  x6, x6, 16          # -> 'indirect_t'
    jalr  x7, 0(x6)           # x7 = link
    ecall                     # wrong path: must NOT trap
indirect_t:
    addi x20, x20, 1
    jal  x0, skipped          # unconditional, shadow contains an ECALL
    ecall                     # wrong path
skipped:
    addi x1, x1, 1
    bne  x1, x2, pass
    sw   x20, 0(x0)           # 3
    sw   x21, 4(x0)           # 9 = 3 passes x (1 + 2) from func_a/func_b
    ebreak

func_a:
    addi x21, x21, 1
    jalr x0, 0(x9)
func_b:
    addi x21, x21, 2
    jalr x0, 0(x9)

    .org 0x100
handler:
    addi x30, x30, 1
    ebreak
