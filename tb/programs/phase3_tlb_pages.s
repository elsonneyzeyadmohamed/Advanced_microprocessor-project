# phase3_tlb_pages.s - Phase 3: TLB. Touch one word in each of the 4 pages that fit in the
# 16KB dmem (page size 4KB), round-robin, 6 rounds. Compulsory TLB misses first, then hits
# (fits in a 4-8 entry TLB). Expect mem[0x10] = 6 * (1+2+3+4) = 60.
# NOTE: to force TLB capacity misses, enlarge dmem BYTES (rtl/dmem.sv and the golden model
# bytearray) and touch more pages than TLB entries.
    li   x8, 0x1000        # page size
    li   x1, 0x40          # offset inside each page
    li   x2, 1
    sw   x2, 0x40(x0)      # page 0
    li   x2, 2
    add  x3, x1, x8
    sw   x2, 0(x3)         # page 1
    li   x2, 3
    add  x3, x3, x8
    sw   x2, 0(x3)         # page 2
    li   x2, 4
    add  x3, x3, x8
    sw   x2, 0(x3)         # page 3
    li   x7, 6             # rounds
    li   x6, 0
round:
    li   x3, 0x40          # page 0 address
    li   x9, 4             # pages per round
page:
    lw   x2, 0(x3)
    add  x6, x6, x2
    add  x3, x3, x8        # next page
    addi x9, x9, -1
    bne  x9, x0, page
    addi x7, x7, -1
    bne  x7, x0, round
    sw   x6, 0x10(x0)      # mem[0x10] = 60
    ebreak
