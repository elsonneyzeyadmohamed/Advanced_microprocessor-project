#!/usr/bin/env python3
"""
random_test.py — constrained-random stress test (RTL vs sw/golden_model.py).

Generates random RV32I programs mixing: ALU ops (R/I type, shifts, LUI/AUIPC),
loads/stores, forward branches of all six kinds, bounded backward loops,
JAL / JALR, and (optionally) faults: ECALL, illegal instructions, misaligned
loads/stores. Faults jump to a handler at 0x100 that resumes at x29 (set before
each fault), so many exceptions per program are exercised.

Register plan:  x1..x13 random data, x14 = data base (0x400, never written),
                x29 = resume address, x30 = trap counter, x31 = loop counter.
Everything is checked by diffing the retirement trace against the golden model.

Usage:  python3 sw/random_test.py --count 200 --seed 1 [--sim obj_dir/Vtb_core] [--faults]
"""
import argparse
import difflib
import os
import random
import subprocess
import sys
import tempfile

DATA = [f"x{i}" for i in range(1, 14)]
R_OPS = ["add", "sub", "and", "or", "xor", "sll", "srl", "sra", "slt", "sltu"]
I_OPS = ["addi", "andi", "ori", "xori", "slti", "sltiu"]
SH_OPS = ["slli", "srli", "srai"]
BR_OPS = ["beq", "bne", "blt", "bge", "bltu", "bgeu"]


class Gen:
    def __init__(self, rng, faults):
        self.r = rng
        self.faults = faults
        self.lines = []
        self.lbl = 0

    def label(self):
        self.lbl += 1
        return f"L{self.lbl}"

    def emit(self, s):
        self.lines.append("    " + s)

    def reg(self):
        return self.r.choice(DATA)

    def alu(self):
        c = self.r.random()
        if c < 0.45:
            self.emit(f"{self.r.choice(R_OPS)} {self.reg()}, {self.reg()}, {self.reg()}")
        elif c < 0.75:
            self.emit(f"{self.r.choice(I_OPS)} {self.reg()}, {self.reg()}, {self.r.randint(-2048, 2047)}")
        elif c < 0.85:
            self.emit(f"{self.r.choice(SH_OPS)} {self.reg()}, {self.reg()}, {self.r.randint(0, 31)}")
        elif c < 0.93:
            self.emit(f"lui {self.reg()}, {self.r.randint(0, 0xFFFFF)}")
        else:
            self.emit(f"auipc {self.reg()}, {self.r.randint(0, 0xFFFFF)}")

    def mem(self):
        size = self.r.choice([("w", 4), ("h", 2), ("b", 1)])
        off = self.r.randrange(0, 64, size[1])
        if self.r.random() < 0.5:
            ld = {"w": "lw", "h": self.r.choice(["lh", "lhu"]), "b": self.r.choice(["lb", "lbu"])}[size[0]]
            self.emit(f"{ld} {self.reg()}, {off}(x14)")
        else:
            self.emit(f"s{size[0]} {self.reg()}, {off}(x14)")

    def fault(self):
        # x29 = resume address = right after the faulting instruction (auipc p, addi p+4, fault p+8, resume p+12)
        self.emit("auipc x29, 0")
        self.emit("addi x29, x29, 12")
        k = self.r.choice(["ecall", "illegal", "illegal2", "lw", "lh", "sw", "sh"])
        if k == "ecall":
            self.emit("ecall")
        elif k == "illegal":
            self.emit(".word 0xFFFFFFFF")
        elif k == "illegal2":
            self.emit(".word 0x02208033")        # funct7 = 1 (M-ext 'mul'): illegal on RV32I
        elif k == "lw":
            self.emit(f"lw {self.reg()}, {self.r.choice([1, 2, 3]) + 4 * self.r.randint(0, 8)}(x14)")
        elif k == "lh":
            self.emit(f"lh {self.reg()}, {1 + 2 * self.r.randint(0, 8)}(x14)")
        elif k == "sw":
            self.emit(f"sw {self.reg()}, {self.r.choice([1, 2, 3]) + 4 * self.r.randint(0, 8)}(x14)")
        else:
            self.emit(f"sh {self.reg()}, {1 + 2 * self.r.randint(0, 8)}(x14)")

    def fwd_branch(self):
        lbl = self.label()
        self.emit(f"{self.r.choice(BR_OPS)} {self.reg()}, {self.reg()}, {lbl}")
        for _ in range(self.r.randint(0, 3)):      # shadow: may contain loads/stores/faults
            c = self.r.random()
            if self.faults and c < 0.25:
                self.fault()          # sets x29 itself, so a not-taken branch resumes correctly
            elif c < 0.5:
                self.mem()
            else:
                self.alu()
        self.lines.append(f"{lbl}:")

    def loop(self):
        n = self.r.randint(2, 6)
        lbl = self.label()
        self.emit(f"addi x31, x0, {n}")
        self.lines.append(f"{lbl}:")
        for _ in range(self.r.randint(1, 5)):
            self.simple(allow_loop=False)
        self.emit("addi x31, x31, -1")
        self.emit(f"bne x31, x0, {lbl}")

    def jump(self):
        lbl = self.label()
        if self.r.random() < 0.5:
            self.emit(f"jal {self.reg()}, {lbl}")
        else:
            r = self.reg()
            # r = address of label (auipc + 12 skips auipc/addi/jalr + 1 skipped instr -> +16)
            self.emit(f"auipc {r}, 0")
            self.emit(f"addi {r}, {r}, 16")
            self.emit(f"jalr {self.reg()}, 0({r})")
        self.emit("addi x13, x13, 1")              # skipped (shadow)
        self.lines.append(f"{lbl}:")

    def simple(self, allow_loop=True):
        c = self.r.random()
        if c < 0.40:
            self.alu()
        elif c < 0.60:
            self.mem()
        elif c < 0.78:
            self.fwd_branch()
        elif c < 0.86 and allow_loop:
            self.loop()
        elif c < 0.93:
            self.jump()
        elif self.faults:
            self.fault()
        else:
            self.alu()

    def program(self, n):
        self.emit("addi x14, x0, 0x400")
        for i in range(1, 14):
            self.emit(f"addi x{i}, x0, {self.r.randint(-2048, 2047)}")
        for _ in range(n):
            self.simple()
        self.emit("sw x30, 0(x14)")
        self.emit("ebreak")
        return self.lines


HANDLER = """
    .org 0x%x
handler:
    addi x30, x30, 1
    jalr x0, 0(x29)
"""


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--count", type=int, default=100)
    ap.add_argument("--seed", type=int, default=1)
    ap.add_argument("--len", type=int, default=60)
    ap.add_argument("--faults", action="store_true", help="also generate exceptions")
    ap.add_argument("--sim", default="obj_dir/Vtb_core")
    ap.add_argument("--max-cycles", type=int, default=20000)
    args = ap.parse_args()

    tmp = tempfile.mkdtemp(prefix="rvrand_")
    bad = 0
    for k in range(args.count):
        seed = args.seed * 100000 + k
        g = Gen(random.Random(seed), args.faults)
        body = g.program(args.len)
        asm = "\n".join(body)
        # Handler must live at the fixed trap vector 0x100; prepend a jump over it.
        prog = "    jal x0, start\n" + (HANDLER % 0x100) + "start:\n" + asm + "\n"
        s_path = os.path.join(tmp, f"r{seed}.s")
        h_path = os.path.join(tmp, f"r{seed}.hex")
        open(s_path, "w").write(prog)
        subprocess.run([sys.executable, "sw/asm.py", s_path, "-o", h_path], check=True,
                       capture_output=True)
        r = subprocess.run([args.sim, f"+PROGRAM={h_path}", f"+MAX_CYCLES={args.max_cycles}"],
                           capture_output=True, text=True)
        if "SVA FAIL" in r.stdout or "SVA FAIL" in r.stderr or r.returncode != 0 or "%Error" in r.stdout + r.stderr:
            print(f"[seed {seed}] SIM/ASSERTION ERROR\n{r.stdout[-800:]}{r.stderr[-800:]}")
            bad += 1
            continue
        if "EBREAK retired" not in r.stdout:
            print(f"[seed {seed}] RTL did not reach EBREAK (hang / runaway)")
            bad += 1
            continue
        subprocess.run([sys.executable, "sw/golden_model.py", h_path, "--max-instrs",
                        str(args.max_cycles), "--out", os.path.join(tmp, "g.txt"),
                        "--trap-vector", "0x100"], check=True, capture_output=True)
        gold = open(os.path.join(tmp, "g.txt")).read().splitlines(keepends=True)
        rtl = open("retire_log.txt").read().splitlines(keepends=True)
        if gold != rtl:
            bad += 1
            print(f"[seed {seed}] MISMATCH (program kept at {s_path})")
            for line in list(difflib.unified_diff(gold, rtl, "golden", "rtl"))[:20]:
                print(line, end="")
    print(f"random_test: {args.count - bad}/{args.count} passed "
          f"(seed={args.seed}, faults={'on' if args.faults else 'off'}, sim={args.sim})")
    sys.exit(1 if bad else 0)


if __name__ == "__main__":
    main()
