// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_CORE__SYMS_H_
#define VERILATED_VTB_CORE__SYMS_H_  // guard

#include "verilated.h"
#include "verilated_vcd_c.h"

// INCLUDE MODEL CLASS

#include "Vtb_core.h"

// INCLUDE MODULE CLASSES
#include "Vtb_core___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vtb_core__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_core* const __Vm_modelp;
    bool __Vm_dumping = false;  // Dumping is active
    VerilatedMutex __Vm_dumperMutex;  // Protect __Vm_dumperp
    VerilatedVcdC* __Vm_dumperp VL_GUARDED_BY(__Vm_dumperMutex) = nullptr;  /// Trace class for $dump*
    bool __Vm_activity = false;  ///< Used by trace routines to determine change occurred
    uint32_t __Vm_baseCode = 0;  ///< Used by trace routines when tracing multiple models
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vtb_core___024root             TOP;

    // SCOPE NAMES
    VerilatedScope __Vscope_tb_core;
    VerilatedScope __Vscope_tb_core__ast_exception_nullified;
    VerilatedScope __Vscope_tb_core__ast_exception_pc_next;
    VerilatedScope __Vscope_tb_core__ast_exception_redirect;
    VerilatedScope __Vscope_tb_core__ast_load_use_stall;
    VerilatedScope __Vscope_tb_core__ast_mispredict_target;
    VerilatedScope __Vscope_tb_core__ast_no_fwd_squashed;
    VerilatedScope __Vscope_tb_core__ast_no_fwd_x0_a;
    VerilatedScope __Vscope_tb_core__ast_no_fwd_x0_b;
    VerilatedScope __Vscope_tb_core__ast_redirect_flushes;
    VerilatedScope __Vscope_tb_core__dut__ex_stage_inst;
    VerilatedScope __Vscope_tb_core__dut__id_stage_inst;
    VerilatedScope __Vscope_tb_core__dut__mem_stage_inst__dmem_inst;
    VerilatedScope __Vscope_tb_core__dut__wb_stage_inst;

    // CONSTRUCTORS
    Vtb_core__Syms(VerilatedContext* contextp, const char* namep, Vtb_core* modelp);
    ~Vtb_core__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
    void _traceDump();
    void _traceDumpOpen();
    void _traceDumpClose();
};

#endif  // guard
