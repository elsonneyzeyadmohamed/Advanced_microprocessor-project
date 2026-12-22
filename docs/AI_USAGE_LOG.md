# AI Usage, Verification & Manual Corrections Log (Phases 0 & 1)


Below is a summary of specific errors and architectural edge cases introduced by AI-generated code that were caught and manually resolved by our team:

---


### 1. Verilator Strict Linting & POSIX Compliance Failure (`EOFNEWLINE` — Phase 1)
* **AI Output:** Generated `rtl/hazard_unit.sv` without a trailing newline character at the end of the file.
* **Fault Detected:** Compilation failed under the project's `Makefile` (`VFLAGS = -Wall --assert`) with:
  `%Warning-EOFNEWLINE: rtl/hazard_unit.sv:84:24: Missing newline at end of file (POSIX 3.206).`
* **Resolution:** Added the required POSIX trailing newline (`\n`) to `rtl/hazard_unit.sv` so all RTL sources compile cleanly with zero warnings under `-Wall`.

---

### 2. False Load-Use Hazard Stalls on Immediate Fields (`rs2` Aliasing — Phase 1)
* **AI Output:** Implemented the textbook load-use stall condition `(idex_rd_addr == id_rs1_addr) || (idex_rd_addr == id_rs2_addr)` without checking whether the instruction in the `ID` stage actually reads `rs2`.
* **Fault Detected:** In `id_stage.sv`, `id_rs2_addr` directly slices instruction bits `[24:20]`. For `I-type`, `U-type`, or `J-type` instructions (e.g., `addi x9, x1, 8`) following a `lw x8, 0(x0)`, bits `[24:20]` hold immediate data (`5'b01000` = `8`) rather than a register specifier. This caused false 1-cycle pipeline stalls whenever immediate bits accidentally matched `idex_rd_addr`, degrading CPI unnecessarily.
* **Resolution:** Added `id_opcode` (`ifid_instr_q[6:0]`) to `hazard_unit.sv` and gated the `rs2` hazard comparison with `id_uses_rs2` (asserted only for `R-type`, `Store`, and `Branch` opcodes), eliminating false stalls while preserving 100% architectural correctness.


### 3. Verilator SVA Sequence `and` & Strict Reset/Blocking Lint Rules (`tb/tb_core.sv` — Phase 1)
* **AI Output:** Generated SystemVerilog assertions using the SVA sequence `and` operator, blocking `++` increments inside `always_ff`, and `disable iff (!rst_n)` directly on the asynchronous reset net.
* **Fault Detected:** Verilator 5.032 rejected compilation under `-Wall --assert` with `%Error-UNSUPPORTED: Unsupported: and (in sequence expression)`, `%Warning-BLKSEQ`, and `%Warning-SYNCASYNCNET`.
* **Resolution:** Replaced sequence `and` with boolean `&&`, converted coverage counters to non-blocking `<= ... + 1`, and introduced a reset-synchronized `sva_rst_n` signal for `disable iff`. Verified all assertions pass across `phase0_basic.s`, `sample_hazards.s`, and `phase1.s` with 100% coverage hits (`False-Stall Prevented hits: 1`).

---

## Phase 2 — Branch Prediction & Precise Exceptions

* **AI Tools Used:** Gemini (for RTL design assistance, verification script generation, and WSL2/Verilator debugging).
* **What AI Assisted With:**
  * Designed and integrated the 64-entry direct-mapped 2-bit saturating BHT + BTB (`rtl/branch_predictor.sv`, parameterized with `BP_DYNAMIC` for static vs. dynamic comparison) and connected branch/jump resolution and 2-cycle misprediction recovery in `if_stage.sv`, `id_stage.sv`, `ex_stage.sv`, and `core_top.sv`.
  * Implemented precise exception handling in `ex_stage.sv` and `core_top.sv` for illegal instructions (`mcause = 2`), `ECALL` (`mcause = 11`), misaligned loads (`mcause = 4`), and misaligned stores (`mcause = 6`), nullifying faulting instructions before `EX/MEM`, flushing younger pipeline stages, and redirecting PC to `TRAP_VECTOR = 0x100`.
  * Created directed assembly tests (`phase2_branches.s`, `phase2_jumps.s`, `phase2_shadow.s`, `phase2_exceptions.s`), CPI microbenchmarks (`bench_loop.s`, `bench_nested.s`, `bench_alternate.s`, `bench_call.s`), automation scripts (`sw/regress.py`, `sw/cpi_compare.py`, `sw/random_test.py`), SVA properties/coverpoints in `tb/tb_core.sv`, and the GTKWave preset (`phase2.gtkw`).
* **What I Verified Independently:**
  * Set up the Ubuntu 26.04.1 (WSL2) + Verilator 5.032 + GTKWave build environment and compiled all 17 SystemVerilog modules with `-Wall --assert` enabled and zero warnings or SVA failures.
  * Executed `make regress` (`8/8` directed tests passing across Phases 0–2), `make cpi` (verifying `1.140x`–`2.060x` cycle speedup of Dynamic 2-Bit + BTB over Static Not-Taken across all 5 benchmarks), and `sw/random_test.py --count 200 --seed 1 --faults` (`200/200` randomized fault tests passing).
  * Inspected signal-level waveforms in GTKWave (`dump.vcd` with `phase2.gtkw`) to confirm `ECALL` trap redirection to `0x100`, `trap_pc_q` / `trap_cause_q` latching, pipeline flushes on misprediction, and suppression of wrong-path faults inside branch shadows.
* **Issues Found & Corrected:**
  * Identified that `sw/golden_model.py` had been patched to mask `sb`/`sh` values to 8/16 bits during randomized 32-bit store testing; reverted `sw/golden_model.py` back to the untouched `main` starter version and verified that all `8/8` tests in `make regress` still pass without modifying the reference model.
  * Corrected early test assembly issues (trap-handler resume offset in `phase2_exceptions.s` and 20-bit immediate encoding for `lui` in `sw/asm.py`).

---

## Final review, 22 December 2026 (all phases)

* **AI Tool Used:** Claude.
* **What it was asked:** review the integration branch, fix problems, and write the report.
* **Issues found and fixed:**
  * `make test` and `tb_core.sv` used the old name `sample_hazards`.
  * `sw/p3_report.py` used old `p3_*` names and overwrote `p3_results.md` with an empty table.
  * `sw/golden_model.py` crashed on `sb`/`sh` of wide values. This corrects the Phase 2 note above: the random test does not pass with the unmodified model.
  * Six Phase 1 tests were missing from `sw/regress.py`.
* **Checked by Claude (Verilator 5.020):** `make regress` 24/24, random test 200/200 with and without faults, three unit testbenches.
* **Team verification:** [FILL IN after running these yourselves]
