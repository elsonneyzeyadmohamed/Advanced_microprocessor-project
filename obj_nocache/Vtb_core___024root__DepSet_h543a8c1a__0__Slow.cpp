// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"
#include "Vtb_core___024root.h"

VL_ATTR_COLD void Vtb_core___024root___eval_static__TOP(Vtb_core___024root* vlSelf);

VL_ATTR_COLD void Vtb_core___024root___eval_static(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_static\n"); );
    // Body
    Vtb_core___024root___eval_static__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->__Vm_traceActivity[0U] = 1U;
}

VL_ATTR_COLD void Vtb_core___024root___eval_static__TOP(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->tb_core__DOT__clk = 0U;
    vlSelf->tb_core__DOT__rst_n = 0U;
    vlSelf->tb_core__DOT__cycle_count = 0U;
    vlSelf->tb_core__DOT__page_faults = 0U;
    vlSelf->tb_core__DOT__cov_fwd_exmem = 0U;
    vlSelf->tb_core__DOT__cov_fwd_memwb = 0U;
    vlSelf->tb_core__DOT__cov_fwd_dual = 0U;
    vlSelf->tb_core__DOT__cov_load_use_stall = 0U;
    vlSelf->tb_core__DOT__cov_no_false_stall = 0U;
    vlSelf->tb_core__DOT__perf_cycles = 0U;
    vlSelf->tb_core__DOT__perf_retired = 0U;
    vlSelf->tb_core__DOT__perf_branches = 0U;
    vlSelf->tb_core__DOT__perf_br_misp = 0U;
    vlSelf->tb_core__DOT__perf_br_taken = 0U;
    vlSelf->tb_core__DOT__perf_jumps = 0U;
    vlSelf->tb_core__DOT__perf_jmp_misp = 0U;
    vlSelf->tb_core__DOT__perf_exceptions = 0U;
    vlSelf->tb_core__DOT__perf_exc_illegal = 0U;
    vlSelf->tb_core__DOT__perf_exc_ecall = 0U;
    vlSelf->tb_core__DOT__perf_exc_ld_mis = 0U;
    vlSelf->tb_core__DOT__perf_exc_st_mis = 0U;
}

VL_ATTR_COLD void Vtb_core___024root___eval_initial__TOP(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_initial__TOP\n"); );
    // Body
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 0x1000U, vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i)) {
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem[(0xfffU 
                                                                                & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i)] = 0x13U;
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i);
    }
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[1U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[2U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[3U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[4U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[5U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[6U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[7U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[8U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[9U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0xaU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0xbU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0xcU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0xdU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0xeU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0xfU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x10U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x11U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x12U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x13U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x14U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x15U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x16U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x17U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x18U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x19U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x1aU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x1bU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x1cU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x1dU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x1eU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0x20U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0U] = 3U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[1U] = 5U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[2U] = 7U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[3U] = 9U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[4U] = 0xbU;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[5U] = 0xdU;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[6U] = 0xfU;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[7U] = 0x11U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[8U] = 0x13U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[9U] = 0x15U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0xaU] = 0x17U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0xbU] = 0x19U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0xcU] = 0x1bU;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0xdU] = 0x1dU;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0xeU] = 0x1fU;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0xfU] = 0x21U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x10U] = 0x23U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x11U] = 0x25U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x12U] = 0x27U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x13U] = 0x29U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x14U] = 0x2bU;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x15U] = 0x2dU;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x16U] = 0x2fU;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x17U] = 0x31U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x18U] = 0x33U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x19U] = 0x35U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x1aU] = 0x37U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x1bU] = 0x39U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x1cU] = 0x3bU;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x1dU] = 0x3dU;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x1eU] = 0x3fU;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x1fU] = 0x41U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x20U] = 0x43U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x21U] = 0x45U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x22U] = 0x47U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x23U] = 0x49U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x24U] = 0x4bU;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x25U] = 0x4dU;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x26U] = 0x4fU;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x27U] = 0x51U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x28U] = 0x53U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x29U] = 0x55U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x2aU] = 0x57U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x2bU] = 0x59U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x2cU] = 0x5bU;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x2dU] = 0x5dU;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x2eU] = 0x5fU;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x2fU] = 0x61U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x30U] = 0x63U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x31U] = 0x65U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x32U] = 0x67U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x33U] = 0x69U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x34U] = 0x6bU;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x35U] = 0x6dU;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x36U] = 0x6fU;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x37U] = 0x71U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x38U] = 0x73U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x39U] = 0x75U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x3aU] = 0x77U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x3bU] = 0x79U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x3cU] = 0x7bU;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x3dU] = 0x7dU;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x3eU] = 0x7fU;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[0x3fU] = 1U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__unnamedblk1__DOT__i = 0x40U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 0x4000U, vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__unnamedblk1__DOT__i)) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[(0x3fffU 
                                                                                & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__unnamedblk1__DOT__i)] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__unnamedblk1__DOT__i 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__unnamedblk1__DOT__i);
    }
}

VL_ATTR_COLD void Vtb_core___024root___eval_final(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core___024root___dump_triggers__stl(Vtb_core___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_core___024root___eval_phase__stl(Vtb_core___024root* vlSelf);

VL_ATTR_COLD void Vtb_core___024root___eval_settle(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_settle\n"); );
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelf->__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vtb_core___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("tb/tb_core.sv", 14, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_core___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core___024root___dump_triggers__stl(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_core___024root___stl_sequent__TOP__0(Vtb_core___024root* vlSelf);

VL_ATTR_COLD void Vtb_core___024root___eval_stl(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_core___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
}

VL_ATTR_COLD void Vtb_core___024root___eval_triggers__stl(Vtb_core___024root* vlSelf);

VL_ATTR_COLD bool Vtb_core___024root___eval_phase__stl(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_core___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_core___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core___024root___dump_triggers__act(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge tb_core.clk or negedge tb_core.rst_n)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge tb_core.clk)\n");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core___024root___dump_triggers__nba(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge tb_core.clk or negedge tb_core.rst_n)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge tb_core.clk)\n");
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_core___024root___ctor_var_reset(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->tb_core__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__trace_fd = 0;
    vlSelf->tb_core__DOT__max_cycles = 0;
    vlSelf->tb_core__DOT__cycle_count = 0;
    vlSelf->tb_core__DOT__page_faults = 0;
    vlSelf->tb_core__DOT__cov_fwd_exmem = 0;
    vlSelf->tb_core__DOT__cov_fwd_memwb = 0;
    vlSelf->tb_core__DOT__cov_fwd_dual = 0;
    vlSelf->tb_core__DOT__cov_load_use_stall = 0;
    vlSelf->tb_core__DOT__cov_no_false_stall = 0;
    vlSelf->tb_core__DOT__perf_cycles = 0;
    vlSelf->tb_core__DOT__perf_retired = 0;
    vlSelf->tb_core__DOT__perf_branches = 0;
    vlSelf->tb_core__DOT__perf_br_misp = 0;
    vlSelf->tb_core__DOT__perf_br_taken = 0;
    vlSelf->tb_core__DOT__perf_jumps = 0;
    vlSelf->tb_core__DOT__perf_jmp_misp = 0;
    vlSelf->tb_core__DOT__perf_exceptions = 0;
    vlSelf->tb_core__DOT__perf_exc_illegal = 0;
    vlSelf->tb_core__DOT__perf_exc_ecall = 0;
    vlSelf->tb_core__DOT__perf_exc_ld_mis = 0;
    vlSelf->tb_core__DOT__perf_exc_st_mis = 0;
    vlSelf->tb_core__DOT__sva_rst_n = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT___Vpast_0_0 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT___Vpast_1_0 = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT___Vpast_2_0 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT___Vpast_3_0 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT___Vpast_4_0 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__stall_if = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__stall_id = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__bubble_ex = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__redirect_ex = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__redirect_target_ex = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stall = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_page_fault = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__bp_pred_taken = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__bp_pred_target = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__bp_update_en = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__id_imm = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__id_ctrl = VL_RAND_RESET_I(22);
    vlSelf->tb_core__DOT__dut__DOT__wb_rd_we = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__idex_valid_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__idex_pc_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__idex_imm_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q = VL_RAND_RESET_I(5);
    vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q = VL_RAND_RESET_I(5);
    vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q = VL_RAND_RESET_I(5);
    vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q = VL_RAND_RESET_I(22);
    vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_alu_result = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel = VL_RAND_RESET_I(2);
    vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel = VL_RAND_RESET_I(2);
    vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q = VL_RAND_RESET_I(22);
    vlSelf->tb_core__DOT__dut__DOT__ex_cf_target = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_cf_taken = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__ex_misaligned_ls = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__ex_is_branch = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__ex_is_jump = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__ex_mispredict = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__ex_go = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__ex_exception = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__ex_exc_cause = VL_RAND_RESET_I(4);
    vlSelf->tb_core__DOT__dut__DOT__trap_pc_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__trap_count_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__trap_cause_q = VL_RAND_RESET_I(4);
    vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q = VL_RAND_RESET_I(5);
    vlSelf->tb_core__DOT__dut__DOT__mem_rdata = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__memwb_fwd_valid_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q = VL_RAND_RESET_I(22);
    vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q = VL_RAND_RESET_I(5);
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__valid_q[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__tag_q[__Vi0] = VL_RAND_RESET_I(24);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q[__Vi0] = VL_RAND_RESET_I(2);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__target_q[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__f_hit = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__u_hit = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__u_cnt = VL_RAND_RESET_I(2);
    vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 4096; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 31; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT____Vlvbound_h41f78afe__0 = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__is_mem_op = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_refill_en = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__access_done = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__walker_inst__start = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_resp_ready = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_resp_ready = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__lat_q = VL_RAND_RESET_I(4);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__dmem_inst__size = VL_RAND_RESET_I(2);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__b = VL_RAND_RESET_I(8);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q = VL_RAND_RESET_I(8);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q[__Vi0] = VL_RAND_RESET_I(24);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q[__Vi0] = VL_RAND_RESET_I(24);
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__fifo_ptr_q = VL_RAND_RESET_I(3);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__hit_ppn = VL_RAND_RESET_I(24);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__hits_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__misses_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__accesses_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__had_miss_q = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem[__Vi0] = VL_RAND_RESET_I(25);
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__cnt_q = VL_RAND_RESET_I(2);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__last = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____VdfgTmp_hfd348085__0 = 0;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____VdfgTmp_h12ee0639__0 = 0;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____VdfgTmp_hfbd1dce8__0 = 0;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q = VL_RAND_RESET_I(16);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[__Vi0] = VL_RAND_RESET_I(26);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__rd_hit_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__rd_miss_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__wr_hit_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__wr_miss_q = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 16384; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__addr_unused = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__id_uses_rs2 = VL_RAND_RESET_I(1);
    vlSelf->__Vdlyvval__tb_core__DOT__clk__v0 = VL_RAND_RESET_I(1);
    vlSelf->__Vdlyvset__tb_core__DOT__clk__v0 = 0;
    vlSelf->__Vdly__tb_core__DOT__dut__DOT__idex_valid_q = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__rst_n__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 6; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
