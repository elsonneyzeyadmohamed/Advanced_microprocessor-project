#!/usr/bin/env python3
"""
p3_report.py — runs every Phase 3 test with and without the cache and prints
the CPI / hit-rate table for the report.

    python3 sw/p3_report.py

Needs: verilator + make. Builds two simulators:
    obj_dir      -> normal core (TLB + cache)
    obj_nocache  -> same core compiled with -DNO_CACHE (cache never hits)
Every run is also checked against sw/golden_model.py (PASS/FAIL column).
"""
import re
import subprocess
import sys

PROGRAMS = [
    ("phase3_basic",         "basic hits/misses"),
    ("phase3_subword",       "byte/half accesses"),
    ("phase3_stall_forward", "stalls + forwarding together"),
    ("phase3_loc_repeat",    "temporal locality (8 words x8)"),
    ("phase3_loc_seq16",     "16-word array, 2 passes (fits)"),
    ("phase3_loc_thrash",    "32-word array, 2 passes (too big)"),
    ("phase3_loc_conflict",  "same-set conflict"),
    ("phase3_tlb_evict",     "12 pages (TLB eviction)"),
    ("phase3_page_fault",    "unmapped page"),
]
MAX_CYCLES = "6000"


def sh(cmd, **kw):
    return subprocess.run(cmd, capture_output=True, text=True, **kw)


def build():
    print("Generating test programs ...")
    sh([sys.executable, "sw/gen_p3_tests.py"], check=True)
    print("Building simulator with cache ...")
    r = sh(["make", "build", "BUILD_DIR=obj_dir"])
    if r.returncode: sys.exit(r.stdout + r.stderr)
    print("Building simulator without cache ...")
    r = sh(["make", "build", "BUILD_DIR=obj_nocache", "EXTRA_VFLAGS=-DNO_CACHE"])
    if r.returncode: sys.exit(r.stdout + r.stderr)


def run(prog, sim):
    r = sh([sys.executable, "sw/run_test.py", f"tb/programs/{prog}.s",
            "--sim", f"{sim}/Vtb_core", "--max-cycles", MAX_CYCLES])
    out = r.stdout
    m = re.search(r"STATS cycles=(\d+) retired=(\d+) CPI=([\d.]+)", out)
    c = re.search(r"read_hit=(\d+) read_miss=(\d+)", out)
    t = re.search(r"tlb\s*: accesses=(\d+) hits=(\d+) misses=(\d+)", out)
    ok = "PASS:" in out
    if not (m and c and t):
        return None
    return dict(ok=ok, cycles=int(m[1]), retired=int(m[2]), cpi=float(m[3]),
                rh=int(c[1]), rm=int(c[2]), ta=int(t[1]), th=int(t[2]), tm=int(t[3]))


def pct(a, b):
    return "n/a" if b == 0 else f"{100.0 * a / b:.0f}%"


def main():
    build()
    rows = []
    for prog, desc in PROGRAMS:
        with_c, no_c = run(prog, "obj_dir"), run(prog, "obj_nocache")
        if not with_c or not no_c:
            print(f"!! {prog}: simulation did not finish (raise MAX_CYCLES?)")
            continue
        rows.append((prog, desc, with_c, no_c))

    hdr = ("| Program | What it tests | Correct vs golden | Instrs | CPI no cache | CPI with cache | "
           "Cache read hit rate | TLB hit rate |\n|---|---|---|---|---|---|---|---|")
    lines = [hdr]
    for prog, desc, w, n in rows:
        ok = "PASS" if (w["ok"] and n["ok"]) else "FAIL"
        lines.append(f"| {prog} | {desc} | {ok} | {w['retired']} | {n['cpi']:.2f} | {w['cpi']:.2f} | "
                     f"{pct(w['rh'], w['rh'] + w['rm'])} ({w['rh']}/{w['rh'] + w['rm']}) | "
                     f"{pct(w['th'], w['ta'])} ({w['th']}/{w['ta']}) |")
    table = "\n".join(lines)
    print("\n" + table)
    with open("p3_results.md", "w", encoding="utf-8") as f:
        f.write(table + "\n")
    print("\n(saved to p3_results.md)")


if __name__ == "__main__":
    main()
