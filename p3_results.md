| Program | What it tests | Correct vs golden | Instrs | CPI no cache | CPI with cache | Cache read hit rate | TLB hit rate |
|---|---|---|---|---|---|---|---|
| phase3_basic | basic hits/misses | PASS | 13 | 2.62 | 2.15 | 60% (3/5) | 86% (6/7) |
| phase3_subword | byte/half accesses | PASS | 21 | 2.67 | 1.91 | 80% (8/10) | 93% (13/14) |
| phase3_stall_forward | stalls + forwarding together | PASS | 19 | 2.26 | 2.26 | 0% (0/4) | 86% (6/7) |
| phase3_loc_repeat | temporal locality (8 words x8) | PASS | 84 | 2.80 | 1.46 | 88% (56/64) | 99% (71/72) |
| phase3_loc_seq16 | 16-word array, 2 passes (fits) | PASS | 60 | 2.72 | 2.18 | 50% (16/32) | 98% (47/48) |
| phase3_loc_thrash | 32-word array, 2 passes (too big) | PASS | 108 | 2.84 | 2.84 | 0% (0/64) | 99% (95/96) |
| phase3_loc_conflict | same-set conflict | PASS | 30 | 2.43 | 2.43 | 0% (0/16) | 94% (17/18) |
| phase3_tlb_evict | 12 pages (TLB eviction) | PASS | 93 | 2.59 | 2.59 | 0% (0/24) | 33% (12/36) |
| phase3_page_fault | unmapped page | PASS | 11 | 2.54 | 2.36 | 50% (1/2) | 67% (2/3) |
