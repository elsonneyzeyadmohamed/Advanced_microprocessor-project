#!/usr/bin/env python3
"""
gen_phase3_tests.py — generates the Phase 3 locality / TLB / page-fault test programs.

All programs are straight-line and hazard-free (3 nops between a register write
and its use), so they run even before the Phase 1 hazard unit is merged.

    python3 sw/gen_phase3_tests.py            # writes tb/programs/phase3_*.s
"""
import os

OUT = "tb/programs"
NOPS = "    nop\n" * 3


def write(name, header, body):
    with open(os.path.join(OUT, name), "w", encoding="utf-8") as f:
        f.write(header.rstrip() + "\n" + body)
    print("wrote", os.path.join(OUT, name))


def prelude():
    """x1..x8 = distinct values, then 3 nops (so stores can use them)."""
    s = "".join(f"    addi x{i}, x0, {i * 11}\n" for i in range(1, 9))
    return s + NOPS


class Loader:
    """Rotates load destinations x10..x17 so nothing ever depends on a load."""
    def __init__(self):
        self.n = 0

    def lw(self, off, base="x0"):
        rd = 10 + (self.n % 8)
        self.n += 1
        return f"    lw   x{rd}, {off}({base})\n"


def words_program(name, title, expect, nwords, passes, base=0x100):
    body = prelude()
    for k in range(nwords):
        body += f"    sw   x{1 + k % 8}, {base + 4 * k}(x0)\n"
    ld = Loader()
    for _ in range(passes):
        for k in range(nwords):
            body += ld.lw(base + 4 * k)
    body += "    ebreak\n"
    write(name, f"# {title}\n# Expected cache read hit rate: {expect}\n", body)


def conflict_program():
    # 0x100 and 0x140 are 64 bytes apart -> same cache set (16 sets x 4 bytes)
    body = prelude()
    body += "    sw   x1, 0x100(x0)\n    sw   x2, 0x140(x0)\n"
    ld = Loader()
    for _ in range(8):
        body += ld.lw(0x100) + ld.lw(0x140)
    body += "    ebreak\n"
    write("phase3_loc_conflict.s",
          "# Two addresses that map to the same cache set, read alternately\n"
          "# Expected cache read hit rate: 0% (conflict misses)\n", body)


def tlb_evict_program():
    pages = 12                      # more than the 8 TLB entries
    def addr(p):                    # one word per 256-byte page
        return (p * 0x100 + 0x10) if p < 8 else ((p - 8) * 0x100 + 0x10)
    def base(p):
        return "x0" if p < 8 else "x2"
    body = "    addi x2, x0, 0x7FF\n" + NOPS + "    addi x2, x2, 1        # x2 = 0x800\n" + NOPS
    for p in range(pages):          # pass 1: write a distinct value into each page
        body += f"    addi x3, x0, {p * 7 + 1}\n" + NOPS
        body += f"    sw   x3, {addr(p)}({base(p)})\n"
    ld = Loader()
    for p in range(pages):          # pass 2: read all pages again (FIFO thrash)
        body += ld.lw(addr(p), base(p))
    for _ in range(3):              # pass 3: reuse the 4 most recent pages -> TLB hits
        for p in range(8, 12):
            body += ld.lw(addr(p), base(p))
    body += "    ebreak\n"
    write("phase3_tlb_evict.s",
          "# 12 different pages (> 8 TLB entries): FIFO eviction + refills\n"
          "# Data written in pass 1 must still read back correctly after eviction\n", body)


def page_fault_program():
    body = """    lui  x1, 4             # x1 = 0x4000 -> page 64, NOT in the page table
    addi x5, x0, 77
    nop
    nop
    nop
    lw   x3, 0(x1)         # page fault: access cancelled, x3 = 0
    sw   x5, 4(x1)         # page fault: store cancelled
    lw   x4, 0x100(x0)     # normal access afterwards: pipeline must still work
    sw   x5, 0x100(x0)
    lw   x6, 0x100(x0)     # reads 77
    ebreak
"""
    write("phase3_page_fault.s",
          "# Access to an unmapped page must not hang the pipeline\n", body)


if __name__ == "__main__":
    words_program("phase3_loc_repeat.s", "8 words read 8 times (strong temporal locality)", "~89%", 8, 8)
    words_program("phase3_loc_seq16.s", "16 words read twice, array fits in the cache", "50%", 16, 2)
    words_program("phase3_loc_thrash.s", "32 words read twice, array bigger than the cache", "0% (capacity misses)", 32, 2)
    conflict_program()
    tlb_evict_program()
    page_fault_program()
