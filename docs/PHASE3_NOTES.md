# Phase 3 notes — cache, TLB, page-table walk

Address path (MEM stage): `virtual address -> TLB (+ page_walker on a miss) -> physical address -> cache -> dmem`.

| Block | Configuration |
|---|---|
| TLB | 8 entries, fully associative, FIFO replacement, 256-byte pages |
| Page walker | single-level table (64 entries), PTE = {PPN, valid}, 3-cycle walk, `fault` pulse if unmapped |
| Cache | direct-mapped, 16 sets x 1 word, write-through, no-write-allocate |
| dmem | 3-cycle latency model (`MEM_LATENCY` in `mem_stage.sv`) |

* Penalties: cache hit 1 cycle, cache miss/store 3 cycles, TLB miss +3 cycles.
* `mem_stall` freezes IF/ID/EX/MEM; MEM/WB receives a bubble; `memwb_fwd_valid_q` keeps the last value forwardable.
* Counters (printed by `tb_core` as `STATS ...` at EBREAK): cache read/write hits/misses, TLB accesses/hits/misses, page faults.
* `make build EXTRA_VFLAGS=-DNO_CACHE BUILD_DIR=obj_nocache` builds the "no cache" baseline used for the CPI table.
* `python3 sw/gen_p3_tests.py` regenerates the locality / TLB / page-fault programs; `python3 sw/p3_report.py` builds both simulators and prints the CPI / hit-rate table (`p3_results.md`).
* Unit testbenches: `tb/unit/tb_cache_unit.sv`, `tb_tlb_unit.sv`, `tb_mem_stage_unit.sv`.
