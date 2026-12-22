// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb_core__pch.h"
#include "Vtb_core.h"
#include "Vtb_core___024root.h"

// FUNCTIONS
Vtb_core__Syms::~Vtb_core__Syms()
{
#ifdef VM_TRACE
    if (__Vm_dumping) _traceDumpClose();
#endif  // VM_TRACE
}

void Vtb_core__Syms::_traceDump() {
    const VerilatedLockGuard lock(__Vm_dumperMutex);
    __Vm_dumperp->dump(VL_TIME_Q());
}

void Vtb_core__Syms::_traceDumpOpen() {
    const VerilatedLockGuard lock(__Vm_dumperMutex);
    if (VL_UNLIKELY(!__Vm_dumperp)) {
        __Vm_dumperp = new VerilatedVcdC();
        __Vm_modelp->trace(__Vm_dumperp, 0, 0);
        std::string dumpfile = _vm_contextp__->dumpfileCheck();
        __Vm_dumperp->open(dumpfile.c_str());
        __Vm_dumping = true;
    }
}

void Vtb_core__Syms::_traceDumpClose() {
    const VerilatedLockGuard lock(__Vm_dumperMutex);
    __Vm_dumping = false;
    VL_DO_CLEAR(delete __Vm_dumperp, __Vm_dumperp = nullptr);
}

Vtb_core__Syms::Vtb_core__Syms(VerilatedContext* contextp, const char* namep, Vtb_core* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    __Vscope_tb_core.configure(this, name(), "tb_core", "tb_core", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__ast_exception_nullified.configure(this, name(), "tb_core.ast_exception_nullified", "ast_exception_nullified", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__ast_exception_pc_next.configure(this, name(), "tb_core.ast_exception_pc_next", "ast_exception_pc_next", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__ast_exception_redirect.configure(this, name(), "tb_core.ast_exception_redirect", "ast_exception_redirect", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__ast_load_use_stall.configure(this, name(), "tb_core.ast_load_use_stall", "ast_load_use_stall", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__ast_mispredict_target.configure(this, name(), "tb_core.ast_mispredict_target", "ast_mispredict_target", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__ast_no_fwd_squashed.configure(this, name(), "tb_core.ast_no_fwd_squashed", "ast_no_fwd_squashed", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__ast_no_fwd_x0_a.configure(this, name(), "tb_core.ast_no_fwd_x0_a", "ast_no_fwd_x0_a", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__ast_no_fwd_x0_b.configure(this, name(), "tb_core.ast_no_fwd_x0_b", "ast_no_fwd_x0_b", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__ast_redirect_flushes.configure(this, name(), "tb_core.ast_redirect_flushes", "ast_redirect_flushes", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__ex_stage_inst.configure(this, name(), "tb_core.dut.ex_stage_inst", "ex_stage_inst", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__id_stage_inst.configure(this, name(), "tb_core.dut.id_stage_inst", "id_stage_inst", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__mem_stage_inst__dmem_inst.configure(this, name(), "tb_core.dut.mem_stage_inst.dmem_inst", "dmem_inst", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__wb_stage_inst.configure(this, name(), "tb_core.dut.wb_stage_inst", "wb_stage_inst", -9, VerilatedScope::SCOPE_OTHER);
}
