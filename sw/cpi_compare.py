#!/usr/bin/env python3
"""
cpi_compare.py — static (always not-taken) vs dynamic (2-bit BHT + BTB)
predictor comparison. Runs each benchmark on both simulator builds,
checks the retirement trace against sw/golden_model.py, parses the PERF
line printed by tb/tb_core.sv and prints a Markdown table that can be
pasted straight into the report (docs/report_template.md, section 2.2).

Usage:  python3 sw/cpi_compare.py --static obj_dir_static/Vtb_core \
                                  --dynamic obj_dir_dynamic/Vtb_core
        (normally via `make cpi`)
"""
import argparse
import difflib
import re
import subprocess
import sys

BENCHMARKS = [
    "tb/programs/phase2_sample_branch.s",
    "tb/programs/phase2_bench_loop.s",
    "tb/programs/phase2_bench_nested.s",
    "tb/programs/phase2_bench_alternate.s",
    "tb/programs/phase2_bench_call.s",
]
MAX_CYCLES = 30000

PERF_RE = re.compile(
    r"PERF predictor=(\w+) cycles=(\d+) retired=(\d+) cpi=([\d.]+) branches=(\d+) "
    r"br_taken=(\d+) br_mispred=(\d+) br_mispred_pct=([\d.]+) jumps=(\d+) "
    r"jmp_mispred=(\d+) cf_mispred_pct=([\d.]+) exceptions=(\d+)")


def run(sim, prog, hexf, trap_vector):
    r = subprocess.run([sim, f"+PROGRAM={hexf}", f"+MAX_CYCLES={MAX_CYCLES}"],
                       capture_output=True, text=True, check=True)
    m = PERF_RE.search(r.stdout)
    if not m:
        sys.exit(f"no PERF line from {sim} on {prog}:\n{r.stdout}")
    rtl = open("retire_log.txt").read().splitlines(keepends=True)
    gm = [sys.executable, "sw/golden_model.py", hexf, "--max-instrs", str(MAX_CYCLES),
          "--out", "golden_log.txt", "--trap-vector", trap_vector]
    subprocess.run(gm, check=True, capture_output=True)
    gold = open("golden_log.txt").read().splitlines(keepends=True)
    ok = (rtl == gold)
    return m.groups(), ok


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--static", default="obj_dir_static/Vtb_core")
    ap.add_argument("--dynamic", default="obj_dir_dynamic/Vtb_core")
    ap.add_argument("--trap-vector", default="0x100")
    args = ap.parse_args()

    rows = []
    all_ok = True
    for prog in BENCHMARKS:
        hexf = prog[:-2] + ".hex"
        subprocess.run([sys.executable, "sw/asm.py", prog, "-o", hexf], check=True,
                       capture_output=True)
        for sim in (args.static, args.dynamic):
            g, ok = run(sim, prog, hexf, args.trap_vector)
            all_ok &= ok
            rows.append((prog.split("/")[-1], g, ok))

    print("| Benchmark | Predictor Type | Total Cycles | Retired Instrs | CPI | "
          "Cond. Branches | Branch Mispred. Rate (%) | JAL/JALR | All-CF Mispred. Rate (%) | Trace == golden |")
    print("| :--- | :--- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | :---: |")
    for name, g, ok in rows:
        pred, cyc, ret, cpi, br, _taken, _bm, brpct, jmp, _jm, cfpct, _exc = g
        pname = "Static Not-Taken" if pred == "STATIC" else "Dynamic 2-Bit + BTB"
        print(f"| {name} | {pname} | {cyc} | {ret} | {cpi} | {br} | {brpct} | {jmp} | {cfpct} | "
              f"{'PASS' if ok else 'FAIL'} |")

    print()
    print("Speed-up (static cycles / dynamic cycles):")
    for i in range(0, len(rows), 2):
        name = rows[i][0]
        cs, cd = int(rows[i][1][1]), int(rows[i + 1][1][1])
        print(f"  {name:22} {cs:6} / {cd:6} = {cs / cd:.3f}x")
    sys.exit(0 if all_ok else 1)


if __name__ == "__main__":
    main()
