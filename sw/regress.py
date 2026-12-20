#!/usr/bin/env python3
"""
regress.py — run every directed test (Phases 0-2) through sw/run_test.py and
print a PASS/FAIL table. Exit code is non-zero if any test fails.

Usage:  python3 sw/regress.py [--sim obj_dir/Vtb_core] [--trap-vector 0x100]
        (normally via `make regress`)
"""
import argparse
import re
import subprocess
import sys

TESTS = [
    # (program, max_cycles, description)
    ("tb/programs/phase0_basic.s",      1000, "Phase 0: hazard-free baseline"),
    ("tb/programs/sample_hazards.s",    1000, "Phase 1: sample RAW + load-use"),
    ("tb/programs/phase1.s",            1000, "Phase 1: forwarding priority, x0, load-use, false-stall"),
    ("tb/programs/sample_branch.s",     1000, "Phase 2: loop with BNE (mem[4] == 15)"),
    ("tb/programs/phase2_branches.s",   2000, "Phase 2: all 6 branch types, fwd/load-use into branch"),
    ("tb/programs/phase2_exceptions.s", 2000, "Phase 2: ECALL / illegal / misaligned LW,LH,SW,SH"),
    ("tb/programs/phase2_shadow.s",     2000, "Phase 2: exceptions in branch shadow"),
    ("tb/programs/phase2_jumps.s",      2000, "Phase 2: JAL/JALR + BTB (call/return, indirect)"),
]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--sim", default="obj_dir/Vtb_core")
    ap.add_argument("--trap-vector", default="0x100")
    args = ap.parse_args()

    failed = 0
    print(f"{'Test':38} {'Result':6}  Description")
    print("-" * 100)
    for prog, cycles, desc in TESTS:
        r = subprocess.run(
            [sys.executable, "sw/run_test.py", prog, "--sim", args.sim,
             "--max-cycles", str(cycles), "--trap-vector", args.trap_vector],
            capture_output=True, text=True)
        ok = (r.returncode == 0)
        perf = re.search(r"cycles=(\d+) retired=(\d+) cpi=([\d.]+)", r.stdout)
        extra = f"  [cycles={perf.group(1)} retired={perf.group(2)} CPI={perf.group(3)}]" if perf else ""
        print(f"{prog.split('/')[-1]:38} {'PASS' if ok else 'FAIL':6}  {desc}{extra}")
        if not ok:
            failed += 1
            print(r.stdout[-2000:])
            print(r.stderr[-2000:])
    print("-" * 100)
    print(f"{len(TESTS) - failed}/{len(TESTS)} tests passed")
    sys.exit(1 if failed else 0)


if __name__ == "__main__":
    main()
