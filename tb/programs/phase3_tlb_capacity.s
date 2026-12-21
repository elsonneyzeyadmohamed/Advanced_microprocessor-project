# phase3_tlb_capacity.s - Phase 3: TLB capacity misses. 12 distinct 4KB pages (> 8 TLB entries),
# visited round-robin 4 times, so a FIFO/LRU TLB misses on every access of every round.
# REQUIRES a bigger data memory: set BYTES = 65536 in rtl/dmem.sv,
# in rtl/mem_stage.sv (the .BYTES(16384) override) and bytearray(65536) in sw/golden_model.py (page k lives at k*0x1000 + 0x40, up to 0xB040).
# If your page tables live in memory, move/relocate them so they don't overlap these pages.
# Expect mem[0x10] = 4 * (1+...+12) = 312.
    li   x8, 0x1000        # page size
    li   x3, 0x40          # page 0 address
    li   x2, 1
initp:
    sw   x2, 0(x3)         # value = page number + 1
    add  x3, x3, x8
    addi x2, x2, 1
    addi x4, x2, -13       # stop after 12 pages
    bne  x4, x0, initp
    li   x7, 4             # rounds
    li   x6, 0
round:
    li   x3, 0x40
    li   x10, 12
page:
    lw   x2, 0(x3)
    add  x6, x6, x2
    add  x3, x3, x8
    addi x10, x10, -1
    bne  x10, x0, page
    addi x7, x7, -1
    bne  x7, x0, round
    sw   x6, 0x10(x0)      # mem[0x10] = 312
    ebreak
