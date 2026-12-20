# Phase 2 — Exceptions & Branch Prediction: implementation notes

Everything below was produced and checked with Verilator 5.020 (`make regress`, `make cpi`,
`sw/random_test.py`). Re-run the commands in section 4 on your own machine (Verilator 5.032)
before you put numbers in the report, and take your own waveform screenshots.

## 1. Design summary (for report section 2.1)

**Where things happen.** Branches, JAL, JALR and all exceptions are resolved/taken in **EX**.
The predictor is queried in **IF**; its `(pred_taken, pred_target)` pair travels IF/ID -> ID/EX and
is compared with the real outcome in EX.

**Branches.** `id_stage` decodes opcode `1100011` (`BEQ/BNE/BLT/BGE/BLTU/BGEU`; funct3 `010/011`
are illegal) with `imm_b`. `ex_stage` compares the *forwarded* operands (so the Phase 1
forwarding and load-use stall already protect branches) and computes the target `PC+imm`.

**Misprediction recovery.** Mispredicted if the direction differs, or (taken) the predicted target
differs from the real one. The EX stage then redirects the PC to the correct next PC (target if taken,
`PC+4` if not), and flushes IF/ID and ID/EX: **2-cycle penalty**. Wrong-path instructions never
reach EX/MEM, so they cannot write memory/registers or retire.

**Predictor (`rtl/branch_predictor.sv`).** 64-entry direct-mapped BHT+BTB indexed by `PC[7:2]`,
full tag `PC[31:8]`, 2-bit saturating counter per entry (00 strongly NT .. 11 strongly T, predict taken
when bit 1 is set) and a 32-bit target. Allocation only on a *taken* branch/jump (counter starts 10,
weakly taken); hit entries are incremented/decremented and their target refreshed when taken.
JAL/JALR also use the BTB (a JALR's last target is predicted). Parameter `DYNAMIC=0` gives the static
always-not-taken predictor used for the comparison (`core_top` parameter `BP_DYNAMIC`).

**Precise exceptions.** Illegal instruction (cause 2), ECALL (11), misaligned load (4) and misaligned
store (6) (RISC-V `mcause` numbering). They are raised when the instruction is in EX:
* the instruction is turned into a bubble before EX/MEM -> no register write, **no store**, never retires;
* everything younger (IF/ID, ID/EX, the fetch in flight) is flushed;
* everything older (in MEM / WB) completes normally -> precise;
* PC is redirected to `TRAP_VECTOR` = `0x100` (parameter of `core_top`; it matches the golden
  model's `--trap-vector 0x100`, and `make test` passes it automatically).
A wrong-path ECALL/illegal/misaligned instruction in a branch shadow is flushed *before* it reaches EX,
so it never traps. Non-architectural debug registers `trap_pc_q`, `trap_cause_q`, `trap_count_q`
are visible in the waveform (there are no CSRs/`mret`; handlers resume with a register, see tests).

**Known limitation (not required by the spec):** instruction-address-misaligned exceptions on a
taken branch/jump to a target with bit 1 set are not implemented (the golden model models them
differently from the RISC-V spec anyway).

## 2. Verification (for report section 2.2)

| Test file | Target scenario | What it checks | Status |
| :--- | :--- | :--- | :---: |
| `sample_branch.s` | loop `BNE` | `mem[4] == 15` (trace == golden) | PASS |
| `phase2_branches.s` | all 6 branch types taken + not taken, signed vs unsigned, forwarding and load-use into a branch, branch inside a taken-branch shadow, backward loop | wrong-path marker `x28` stays 0 | PASS |
| `phase2_exceptions.s` | ECALL, illegal, misaligned LW/LH/SW/SH, aligned half/byte OK, load-use + exception in the same cycle | older instr commits, younger squashed, faulting load doesn't write rd, faulting store doesn't write memory, 7 traps | PASS |
| `phase2_shadow.s` | ECALL / illegal / misaligned LW / SW in the shadow of taken (and mispredicted) branches | no trap taken (`x30 == 0`), no wrong-path retirement | PASS |
| `phase2_jumps.s` | JAL/JALR, call/return, indirect jump, JAL with ECALL in its shadow, BTB re-use | trace == golden | PASS |
| `sw/random_test.py` | constrained-random (ALU, ld/st, all branches, loops, JAL/JALR, optional faults) | trace == golden, both predictor builds, 1000+ programs | PASS |

Mutation check (not for the report, just reassurance): deliberately breaking the RTL (no exception
nullification, `BLT` unsigned, wrong not-taken redirect target, wrong halfword alignment check) was
caught by both the directed suite and the random suite each time.

### Static vs dynamic predictor (`make cpi`)

| Benchmark | Predictor Type | Total Cycles | Retired Instrs | CPI | Cond. Branches | Branch Mispred. Rate (%) | JAL/JALR | All-CF Mispred. Rate (%) | Trace == golden |
| :--- | :--- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | :---: |
| sample_branch.s | Static Not-Taken | 32 | 20 | 1.600 | 5 | 80.00 | 0 | 80.00 | PASS |
| sample_branch.s | Dynamic 2-Bit + BTB | 28 | 20 | 1.400 | 5 | 40.00 | 0 | 40.00 | PASS |
| bench_loop.s | Static Not-Taken | 327 | 197 | 1.660 | 64 | 98.44 | 0 | 98.44 | PASS |
| bench_loop.s | Dynamic 2-Bit + BTB | 205 | 197 | 1.041 | 64 | 3.12 | 0 | 3.12 | PASS |
| bench_nested.s | Static Not-Taken | 537 | 335 | 1.603 | 110 | 90.00 | 0 | 90.00 | PASS |
| bench_nested.s | Dynamic 2-Bit + BTB | 365 | 335 | 1.090 | 110 | 11.82 | 0 | 11.82 | PASS |
| bench_alternate.s | Static Not-Taken | 457 | 275 | 1.662 | 120 | 74.17 | 0 | 74.17 | PASS |
| bench_alternate.s | Dynamic 2-Bit + BTB | 401 | 275 | 1.458 | 120 | 50.83 | 0 | 50.83 | PASS |
| bench_call.s | Static Not-Taken | 447 | 205 | 2.180 | 40 | 97.50 | 80 | 99.17 | PASS |
| bench_call.s | Dynamic 2-Bit + BTB | 217 | 205 | 1.059 | 40 | 5.00 | 80 | 3.33 | PASS |

Static cycles / dynamic cycles:

```
  sample_branch.s            32 /     28 = 1.143x
  bench_loop.s              327 /    205 = 1.595x
  bench_nested.s            537 /    365 = 1.471x
  bench_alternate.s         457 /    401 = 1.140x
  bench_call.s              447 /    217 = 2.060x
```

Notes: misprediction penalty is 2 cycles, e.g. `bench_loop` static = 197 retired + 63*2 + 4 fill = 327.
`bench_alternate` (strictly alternating branch) is the textbook weak spot of a 2-bit counter.

### SVA / cover (also usable for the Bonus section)
`tb/tb_core.sv` now also checks: redirect flushes IF/ID+ID/EX; exception nullifies the instruction;
exception redirects to the trap vector and the PC fetches it next cycle; misprediction redirect lands on
the architecturally correct PC. Cover points: branch taken/not-taken, mispredict, predicted-taken-correct,
and each of the four exception causes. The Phase 1 load-use assertion got an exclusion for an
exception redirect in the same cycle (a load that traps legitimately overrides the stall; this
case really happens in `phase2_exceptions.s`).

## 3. Files changed

See the list in the chat message / `git status`. In short: `rtl/{branch_predictor,core_top,ex_stage,id_stage,if_stage}.sv`,
`tb/tb_core.sv`, `Makefile`, `sw/asm.py` (`.org`), `sw/golden_model.py` (bug fix, below), new `sw/*.py`
tools, new tests in `tb/programs/`, `phase2.gtkw`.

**`sw/golden_model.py` bug fix (also present in the professor's starter):** `store()` crashed with
`OverflowError` for `sb`/`sh` when the register value is wider than the access. It now masks the
value to the access size when writing memory; the retirement-log format is unchanged. You may want
to tell the instructor.

## 4. How to run

```bash
make test PROGRAM=tb/programs/phase2_branches.s MAX_CYCLES=2000   # one test, PASS/FAIL vs golden model
make regress                                                     # all directed tests, Phases 0-2
make cpi                                                         # static vs dynamic table (paste into report)
python3 sw/random_test.py --count 200 --seed 1 --faults          # random stress (build first: make build)
gtkwave dump.vcd phase2.gtkw &                                   # waveform after any run
```

## 5. AI usage section (you must fill this in honestly)
The course requires an explicit AI-usage section. Describe what was generated by the AI for Phase 2,
what *you* verified (waveforms, the trace diff, the tests above), and what you corrected. A factual
starting point: the AI also found and fixed the golden-model `sb/sh` bug and two bugs in its own first
test programs (a wrong resume offset, and `lui x, 0xABCDE` being treated as a raw 32-bit value by
`asm.py`) while checking the traces.
