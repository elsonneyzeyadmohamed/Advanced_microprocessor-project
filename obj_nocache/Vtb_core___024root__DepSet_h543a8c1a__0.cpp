// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"
#include "Vtb_core___024root.h"

VL_ATTR_COLD void Vtb_core___024root___eval_initial__TOP(Vtb_core___024root* vlSelf);
VlCoroutine Vtb_core___024root___eval_initial__TOP__Vtiming__0(Vtb_core___024root* vlSelf);
VlCoroutine Vtb_core___024root___eval_initial__TOP__Vtiming__1(Vtb_core___024root* vlSelf);

void Vtb_core___024root___eval_initial(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_initial\n"); );
    // Body
    Vtb_core___024root___eval_initial__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    Vtb_core___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_core___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__clk__0 
        = vlSelf->tb_core__DOT__clk;
    vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__rst_n__0 
        = vlSelf->tb_core__DOT__rst_n;
}

VL_INLINE_OPT VlCoroutine Vtb_core___024root___eval_initial__TOP__Vtiming__1(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_initial__TOP__Vtiming__1\n"); );
    // Body
    while (1U) {
        co_await vlSelf->__VdlySched.delay(0x1388ULL, 
                                           nullptr, 
                                           "tb/tb_core.sv", 
                                           26);
        vlSelf->__Vdlyvval__tb_core__DOT__clk__v0 = 
            (1U & (~ (IData)(vlSelf->tb_core__DOT__clk)));
        vlSelf->__Vdlyvset__tb_core__DOT__clk__v0 = 1U;
    }
}

void Vtb_core___024root___eval_act(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_act\n"); );
}

VL_INLINE_OPT void Vtb_core___024root___nba_sequent__TOP__2(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___nba_sequent__TOP__2\n"); );
    // Body
    if (vlSelf->__Vdlyvset__tb_core__DOT__clk__v0) {
        vlSelf->tb_core__DOT__clk = vlSelf->__Vdlyvval__tb_core__DOT__clk__v0;
        vlSelf->__Vdlyvset__tb_core__DOT__clk__v0 = 0U;
    }
}

VL_INLINE_OPT void Vtb_core___024root___nba_comb__TOP__0(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___nba_comb__TOP__0\n"); );
    // Body
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
        = ((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem
            [(0x3fffU & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__addr_unused))] 
            << 0x18U) | ((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem
                          [(0x3fffU & ((IData)(2U) 
                                       + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__addr_unused))] 
                          << 0x10U) | ((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem
                                        [(0x3fffU & 
                                          ((IData)(1U) 
                                           + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__addr_unused))] 
                                        << 8U) | vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem
                                       [(0x3fffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__addr_unused)])));
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata 
        = ((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__dmem_inst__size))
            ? (((- (IData)((1U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                                  >> 7U)))) << 8U) 
               | (0xffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word))
            : ((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__dmem_inst__size))
                ? (((- (IData)((1U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                                      >> 0xfU)))) << 0x10U) 
                   | (0xffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word))
                : vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__b 
        = (0xffU & ((0U == (3U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q))
                     ? vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata
                     : ((1U == (3U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q))
                         ? (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata 
                            >> 8U) : ((2U == (3U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q))
                                       ? (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata 
                                          >> 0x10U)
                                       : (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata 
                                          >> 0x18U)))));
    vlSelf->tb_core__DOT__dut__DOT__mem_rdata = ((0U 
                                                  == 
                                                  (3U 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                                      >> 0x11U)))
                                                  ? 
                                                 ((0x10000U 
                                                   & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q)
                                                   ? (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__b)
                                                   : 
                                                  (((- (IData)(
                                                               (1U 
                                                                & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__b) 
                                                                   >> 7U)))) 
                                                    << 8U) 
                                                   | (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__b)))
                                                  : 
                                                 ((1U 
                                                   == 
                                                   (3U 
                                                    & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                                       >> 0x11U)))
                                                   ? 
                                                  ((0x10000U 
                                                    & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q)
                                                    ? 
                                                   (0xffffU 
                                                    & ((2U 
                                                        & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)
                                                        ? 
                                                       (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata 
                                                        >> 0x10U)
                                                        : vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata))
                                                    : 
                                                   (((- (IData)(
                                                                (1U 
                                                                 & (((2U 
                                                                      & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)
                                                                      ? 
                                                                     (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata 
                                                                      >> 0x10U)
                                                                      : vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata) 
                                                                    >> 0xfU)))) 
                                                     << 0x10U) 
                                                    | (0xffffU 
                                                       & ((2U 
                                                           & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)
                                                           ? 
                                                          (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata 
                                                           >> 0x10U)
                                                           : vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata))))
                                                   : vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata));
    if (vlSelf->tb_core__DOT__dut__DOT__mem_page_fault) {
        vlSelf->tb_core__DOT__dut__DOT__mem_rdata = 0U;
    }
}

void Vtb_core___024root___nba_sequent__TOP__0(Vtb_core___024root* vlSelf);
void Vtb_core___024root___nba_sequent__TOP__1(Vtb_core___024root* vlSelf);
void Vtb_core___024root___nba_sequent__TOP__3(Vtb_core___024root* vlSelf);

void Vtb_core___024root___eval_nba(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_core___024root___nba_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_core___024root___nba_sequent__TOP__1(vlSelf);
        vlSelf->__Vm_traceActivity[3U] = 1U;
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_core___024root___nba_sequent__TOP__2(vlSelf);
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_core___024root___nba_sequent__TOP__3(vlSelf);
        vlSelf->__Vm_traceActivity[4U] = 1U;
    }
    if ((3ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_core___024root___nba_comb__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[5U] = 1U;
    }
}

void Vtb_core___024root___timing_resume(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___timing_resume\n"); );
    // Body
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_h3f7a0a5b__0.resume("@(posedge tb_core.clk)");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void Vtb_core___024root___timing_commit(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___timing_commit\n"); );
    // Body
    if ((! (2ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h3f7a0a5b__0.commit("@(posedge tb_core.clk)");
    }
}

void Vtb_core___024root___eval_triggers__act(Vtb_core___024root* vlSelf);

bool Vtb_core___024root___eval_phase__act(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<3> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_core___024root___eval_triggers__act(vlSelf);
    Vtb_core___024root___timing_commit(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vtb_core___024root___timing_resume(vlSelf);
        Vtb_core___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_core___024root___eval_phase__nba(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_core___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core___024root___dump_triggers__nba(Vtb_core___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core___024root___dump_triggers__act(Vtb_core___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_core___024root___eval(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval\n"); );
    // Init
    vlSelf->__Vsampled__TOP__tb_core__DOT__sva_rst_n 
        = vlSelf->tb_core__DOT__sva_rst_n;
    vlSelf->__Vsampled__TOP__tb_core__DOT___Vpast_2_0 
        = vlSelf->tb_core__DOT___Vpast_2_0;
    vlSelf->__Vsampled__TOP__tb_core__DOT___Vpast_4_0 
        = vlSelf->tb_core__DOT___Vpast_4_0;
    vlSelf->__Vsampled__TOP__tb_core__DOT___Vpast_0_0 
        = vlSelf->tb_core__DOT___Vpast_0_0;
    vlSelf->__Vsampled__TOP__tb_core__DOT___Vpast_1_0 
        = vlSelf->tb_core__DOT___Vpast_1_0;
    vlSelf->__Vsampled__TOP__tb_core__DOT___Vpast_3_0 
        = vlSelf->tb_core__DOT___Vpast_3_0;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_core___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb/tb_core.sv", 14, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_core___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb/tb_core.sv", 14, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vtb_core___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vtb_core___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_core___024root___eval_debug_assertions(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG
