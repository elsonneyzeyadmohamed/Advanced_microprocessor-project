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

## Phase 3 — Memory Hierarchy (Cache + TLB + Page-Table Walk)

* **AI Tools Used:** Claude (Anthropic). Prompts: *[paste your own prompts here — e.g. "build a direct-mapped write-through cache for the RV32I data memory", "add a TLB with a single-level page-table walk", "wire mem_stall into core_top", "write locality tests and a CPI table"]*.
* **What AI Generated:** `rtl/cache.sv` (16-set direct-mapped, 1 word/line, write-through, no-write-allocate), `rtl/tlb.sv` (8-entry fully-associative, FIFO), `rtl/page_walker.sv` (single-level walk, 3-cycle latency, page fault flag), `rtl/mem_stage.sv` (TLB -> cache -> dmem, byte/half extraction, `mem_stall`), the `mem_stall` integration in `rtl/core_top.sv`, the Phase 3 statistics in `tb/tb_core.sv`, `sw/gen_p3_tests.py`, `sw/p3_report.py`, the `p3_*.s` tests and the three unit testbenches in `tb/unit/`.
* **How It Was Verified (not trusted blindly):**
  * Stand-alone unit testbenches for the cache, the TLB + walker and `mem_stage` (data, cycle counts and counters all checked).
  * Every `p3_*.s` program is diffed against `sw/golden_model.py`; `make regress` runs 18/18 (Phases 0–3); `sw/random_test.py` 200/200 with faults and 200/200 without; SVA assertions from Phases 1–2 stay enabled with zero failures.
  * Each program was also run on a build compiled with `-DNO_CACHE` (cache never hits); a mismatch between the two builds exposes cache-only bugs.
  * Waveform check in Surfer/GTKWave: `mem_stall` rises on every miss, `alu_result` (virtual) vs `paddr` (physical) differ because of the page table.
* **Issues Found & Corrected:**
  1. *Earlier AI draft (rejected and rewritten from scratch):* the cache stored sign-extended `lb` results as whole words and `sb/sh` overwrote full lines (wrong data on later `lw` hits); TLB counters counted every stall cycle (15 "hits" for 7 accesses); the "page walk" was a fake identity map.
  2. *Unaligned refill:* the first read miss on an unaligned address (`lh` at offset 2) read the word from the wrong address. Found by the `-DNO_CACHE` comparison; fixed by always refilling the aligned word; regression added in `p3_subword.s` and `tb_mem_stage_unit.sv`.
  3. *Forwarding lost during a cache stall:* while MEM stalled, the MEM/WB bubble removed the value EX still needed to forward (`p3_stall_forward.s` gave `x5 = 0` instead of 24). Fixed with a separate `memwb_fwd_valid_q` (keeps the value forwardable; retirement still happens once).
  4. *Phase 1/2 interaction:* EX-stage events (redirect, predictor update, exception) are now taken only in the cycle the instruction really leaves EX (`ex_go`), otherwise a branch/exception frozen in EX would act on every stall cycle. Three SVA/coverage conditions in `tb/tb_core.sv` were adapted to the stall.
  5. *AI mistakes in its own test expectations:* two unit tests had wrong expected counter values (the design was right, the hand count was wrong); corrected after recounting by hand.
  6. *Reference model:* `sw/golden_model.py` crashes on `sb/sh` with values wider than the access; the submitted model is unchanged, a masked copy was used only for the random stress run.
* **Known limitations (documented, not hidden):** data side only (no I-cache); 1 word per cache line (no spatial locality); 256-byte pages because `dmem` is 16 KB; the page table is a fixed table inside the walker (page v -> physical page v+1); no permission bits; a page fault cancels the access and raises `mem_page_fault` but is not routed into the Phase 2 exception mechanism.
