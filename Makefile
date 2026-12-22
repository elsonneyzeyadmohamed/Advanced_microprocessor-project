# ============================================================
# Makefile — RV32I Pipelined Core (Verilator 5+)
# ============================================================
VERILATOR  = verilator
PYTHON     ?= python3
TOP_MODULE ?= tb_core
BUILD_DIR  = obj_dir
SIM_BIN    = $(BUILD_DIR)/V$(TOP_MODULE)

# Predictor variants for the static-vs-dynamic comparison (make cpi)
BUILD_STATIC  = obj_dir_static
BUILD_DYNAMIC = obj_dir_dynamic
SIM_STATIC    = $(BUILD_STATIC)/V$(TOP_MODULE)
SIM_DYNAMIC   = $(BUILD_DYNAMIC)/V$(TOP_MODULE)

PROGRAM    ?= tb/programs/phase1_sample_hazards.s
MAX_CYCLES ?= 1000
EXTRA_VFLAGS ?=          # e.g. EXTRA_VFLAGS=-DNO_CACHE (Phase 3: simulate without the cache)

# Phase 2: trap handler address (must match TRAP_VECTOR in rtl/core_top.sv)
TRAP_VECTOR ?= 0x100

# List rv32i_pkg.sv first so all modules see shared types
RTL_SRCS = rtl/rv32i_pkg.sv \
           rtl/regfile.sv \
           rtl/alu.sv \
           rtl/imem.sv \
           rtl/dmem.sv \
           rtl/if_stage.sv \
           rtl/id_stage.sv \
           rtl/ex_stage.sv \
           rtl/mem_stage.sv \
           rtl/wb_stage.sv \
           rtl/hazard_unit.sv \
           rtl/branch_predictor.sv \
           rtl/cache.sv \
           rtl/page_walker.sv \
           rtl/tlb.sv \
           rtl/core_top.sv

TB_SRCS  = tb/tb_core.sv

# Verilator 5 flags
VFLAGS = --binary --timing --trace --assert -Wall \
         --timescale 1ns/1ps \
         -Wno-DECLFILENAME -Wno-UNUSEDSIGNAL -Wno-UNUSEDPARAM \
         --top-module $(TOP_MODULE) $(EXTRA_VFLAGS)

.PHONY: all build test assemble clean regress cpi build_static build_dynamic

all: test

build: $(SIM_BIN)

# Default build = dynamic (2-bit BHT + BTB) predictor
$(SIM_BIN): $(RTL_SRCS) $(TB_SRCS)
	$(VERILATOR) $(VFLAGS) --Mdir $(BUILD_DIR) $(RTL_SRCS) $(TB_SRCS)

test: build
	$(PYTHON) sw/run_test.py $(PROGRAM) --sim $(SIM_BIN) --max-cycles $(MAX_CYCLES) --trap-vector $(TRAP_VECTOR)

# Run every directed test (Phases 0-2) and print a PASS/FAIL table
regress: build
	$(PYTHON) sw/regress.py --sim $(SIM_BIN) --trap-vector $(TRAP_VECTOR)

# Static (always not-taken) vs dynamic (2-bit BHT + BTB): cycles, CPI, misprediction rate
build_static: $(SIM_STATIC)
build_dynamic: $(SIM_DYNAMIC)

$(SIM_STATIC): $(RTL_SRCS) $(TB_SRCS)
	$(VERILATOR) $(VFLAGS) -GBP_DYNAMIC=0 --Mdir $(BUILD_STATIC) $(RTL_SRCS) $(TB_SRCS)

$(SIM_DYNAMIC): $(RTL_SRCS) $(TB_SRCS)
	$(VERILATOR) $(VFLAGS) -GBP_DYNAMIC=1 --Mdir $(BUILD_DYNAMIC) $(RTL_SRCS) $(TB_SRCS)

cpi: $(SIM_STATIC) $(SIM_DYNAMIC)
	$(PYTHON) sw/cpi_compare.py --static $(SIM_STATIC) --dynamic $(SIM_DYNAMIC) --trap-vector $(TRAP_VECTOR)

assemble:
	$(PYTHON) sw/asm.py $(PROGRAM)

clean:
	rm -rf $(BUILD_DIR) $(BUILD_STATIC) $(BUILD_DYNAMIC) obj_nocache *.vcd retire_log.txt golden_log.txt
