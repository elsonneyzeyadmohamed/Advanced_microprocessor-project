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
