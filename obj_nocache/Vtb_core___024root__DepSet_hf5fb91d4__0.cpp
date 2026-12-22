// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"
#include "Vtb_core__Syms.h"
#include "Vtb_core___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_core___024root___eval_initial__TOP__Vtiming__0(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_initial__TOP__Vtiming__0\n"); );
    // Init
    IData/*31:0*/ __Vtask_tb_core__DOT__print_perf__1__extra;
    __Vtask_tb_core__DOT__print_perf__1__extra = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__print_perf__1__cyc;
    __Vtask_tb_core__DOT__print_perf__1__cyc = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__print_perf__1__ret;
    __Vtask_tb_core__DOT__print_perf__1__ret = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__print_perf__1__tot_cf;
    __Vtask_tb_core__DOT__print_perf__1__tot_cf = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__print_perf__1__tot_misp;
    __Vtask_tb_core__DOT__print_perf__1__tot_misp = 0;
    double __Vtask_tb_core__DOT__print_perf__1__cpi;
    __Vtask_tb_core__DOT__print_perf__1__cpi = 0;
    double __Vtask_tb_core__DOT__print_perf__1__br_rate;
    __Vtask_tb_core__DOT__print_perf__1__br_rate = 0;
    double __Vtask_tb_core__DOT__print_perf__1__all_rate;
    __Vtask_tb_core__DOT__print_perf__1__all_rate = 0;
    std::string __Vtask_tb_core__DOT__print_perf__1__pred_name;
    VlWide<3>/*95:0*/ __Vtemp_1;
    VlWide<4>/*127:0*/ __Vtemp_2;
    VlWide<4>/*127:0*/ __Vtemp_3;
    // Body
    __Vtemp_1[0U] = 0x4d3d2573U;
    __Vtemp_1[1U] = 0x4f475241U;
    __Vtemp_1[2U] = 0x5052U;
    if ((! VL_VALUEPLUSARGS_INN(64, VL_CVT_PACK_STR_NW(3, __Vtemp_1), 
                                vlSelf->tb_core__DOT__program_hex))) {
        vlSelf->tb_core__DOT__program_hex = std::string{"tb/programs/sample_hazards.hex"};
    }
    __Vtemp_2[0U] = 0x533d2564U;
    __Vtemp_2[1U] = 0x59434c45U;
    __Vtemp_2[2U] = 0x41585f43U;
    __Vtemp_2[3U] = 0x4dU;
    if ((! VL_VALUEPLUSARGS_INI(32, VL_CVT_PACK_STR_NW(4, __Vtemp_2), 
                                vlSelf->tb_core__DOT__max_cycles))) {
        vlSelf->tb_core__DOT__max_cycles = 0x3e8U;
    }
    vlSymsp->_vm_contextp__->dumpfile(std::string{"dump.vcd"});
    vlSymsp->_traceDumpOpen();
    VL_READMEM_N(true, 32, 4096, 0, VL_CVT_PACK_STR_NN(vlSelf->tb_core__DOT__program_hex)
                 ,  &(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem)
                 , 0, ~0ULL);
    __Vtemp_3[0U] = 0x2e747874U;
    __Vtemp_3[1U] = 0x5f6c6f67U;
    __Vtemp_3[2U] = 0x74697265U;
    __Vtemp_3[3U] = 0x7265U;
    vlSelf->tb_core__DOT__trace_fd = VL_FOPEN_NN(VL_CVT_PACK_STR_NW(4, __Vtemp_3)
                                                 , 
                                                 std::string{"w"});
    ;
    if (VL_UNLIKELY((0U == vlSelf->tb_core__DOT__trace_fd))) {
        VL_WRITEF("[%0t] %%Fatal: tb_core.sv:104: Assertion failed in %Ntb_core: ERROR: could not open retire_log.txt for writing\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tb/tb_core.sv", 104, "");
    }
    vlSelf->tb_core__DOT__rst_n = 0U;
    co_await vlSelf->__VtrigSched_h3f7a0a5b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_core.clk)", 
                                                       "tb/tb_core.sv", 
                                                       108);
    co_await vlSelf->__VtrigSched_h3f7a0a5b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_core.clk)", 
                                                       "tb/tb_core.sv", 
                                                       108);
    vlSelf->tb_core__DOT__rst_n = 1U;
    while (VL_LTS_III(32, vlSelf->tb_core__DOT__cycle_count, vlSelf->tb_core__DOT__max_cycles)) {
        co_await vlSelf->__VtrigSched_h3f7a0a5b__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_core.clk)", 
                                                           "tb/tb_core.sv", 
                                                           112);
        vlSelf->tb_core__DOT__cycle_count = ((IData)(1U) 
                                             + vlSelf->tb_core__DOT__cycle_count);
    }
    VL_FCLOSE_I(vlSelf->tb_core__DOT__trace_fd); VL_WRITEF("------------------------------------------------------------\nPhase 1 Functional Coverage Summary (%@):\n  [COV] EX/MEM Forwarding hits      : %0d\n  [COV] MEM/WB Forwarding hits      : %0d\n  [COV] Dual-Operand Forwarding     : %0d\n  [COV] True Load-Use Stall cycles  : %0d\n  [COV] False-Stall Prevented hits  : %0d\n------------------------------------------------------------\n",
                                                           -1,
                                                           &(vlSelf->tb_core__DOT__program_hex),
                                                           32,
                                                           vlSelf->tb_core__DOT__cov_fwd_exmem,
                                                           32,
                                                           vlSelf->tb_core__DOT__cov_fwd_memwb,
                                                           32,
                                                           vlSelf->tb_core__DOT__cov_fwd_dual,
                                                           32,
                                                           vlSelf->tb_core__DOT__cov_load_use_stall,
                                                           32,
                                                           vlSelf->tb_core__DOT__cov_no_false_stall);
    __Vtask_tb_core__DOT__print_perf__1__extra = 0U;
    __Vtask_tb_core__DOT__print_perf__1__pred_name = 
        std::string{"DYNAMIC"};
    __Vtask_tb_core__DOT__print_perf__1__cyc = (vlSelf->tb_core__DOT__perf_cycles 
                                                + __Vtask_tb_core__DOT__print_perf__1__extra);
    __Vtask_tb_core__DOT__print_perf__1__ret = (vlSelf->tb_core__DOT__perf_retired 
                                                + __Vtask_tb_core__DOT__print_perf__1__extra);
    __Vtask_tb_core__DOT__print_perf__1__tot_cf = (vlSelf->tb_core__DOT__perf_branches 
                                                   + vlSelf->tb_core__DOT__perf_jumps);
    __Vtask_tb_core__DOT__print_perf__1__tot_misp = 
        (vlSelf->tb_core__DOT__perf_br_misp + vlSelf->tb_core__DOT__perf_jmp_misp);
    __Vtask_tb_core__DOT__print_perf__1__cpi = (VL_LTS_III(32, 0U, __Vtask_tb_core__DOT__print_perf__1__ret)
                                                 ? 
                                                (VL_ISTOR_D_I(32, __Vtask_tb_core__DOT__print_perf__1__cyc) 
                                                 / 
                                                 VL_ISTOR_D_I(32, __Vtask_tb_core__DOT__print_perf__1__ret))
                                                 : 0.0);
    __Vtask_tb_core__DOT__print_perf__1__br_rate = 
        (VL_LTS_III(32, 0U, vlSelf->tb_core__DOT__perf_branches)
          ? ((100.0 * VL_ISTOR_D_I(32, vlSelf->tb_core__DOT__perf_br_misp)) 
             / VL_ISTOR_D_I(32, vlSelf->tb_core__DOT__perf_branches))
          : 0.0);
    __Vtask_tb_core__DOT__print_perf__1__all_rate = 
        (VL_LTS_III(32, 0U, __Vtask_tb_core__DOT__print_perf__1__tot_cf)
          ? ((100.0 * VL_ISTOR_D_I(32, __Vtask_tb_core__DOT__print_perf__1__tot_misp)) 
             / VL_ISTOR_D_I(32, __Vtask_tb_core__DOT__print_perf__1__tot_cf))
          : 0.0);
    VL_WRITEF("------------------------------------------------------------\nPhase 2 Performance Summary (%@, predictor=%@):\nPERF predictor=%@ cycles=%0d retired=%0d cpi=%0.3f branches=%0d br_taken=%0d br_mispred=%0d br_mispred_pct=%0.2f jumps=%0d jmp_mispred=%0d cf_mispred_pct=%0.2f exceptions=%0d\nPERF_EXC illegal=%0d ecall=%0d load_misaligned=%0d store_misaligned=%0d\n------------------------------------------------------------\ntb_core: reached MAX_CYCLES (%0d) on %@\n",
              -1,&(vlSelf->tb_core__DOT__program_hex),
              -1,&(__Vtask_tb_core__DOT__print_perf__1__pred_name),
              -1,&(__Vtask_tb_core__DOT__print_perf__1__pred_name),
              32,__Vtask_tb_core__DOT__print_perf__1__cyc,
              32,__Vtask_tb_core__DOT__print_perf__1__ret,
              64,__Vtask_tb_core__DOT__print_perf__1__cpi,
              32,vlSelf->tb_core__DOT__perf_branches,
              32,vlSelf->tb_core__DOT__perf_br_taken,
              32,vlSelf->tb_core__DOT__perf_br_misp,
              64,__Vtask_tb_core__DOT__print_perf__1__br_rate,
              32,vlSelf->tb_core__DOT__perf_jumps,32,
              vlSelf->tb_core__DOT__perf_jmp_misp,64,
              __Vtask_tb_core__DOT__print_perf__1__all_rate,
              32,vlSelf->tb_core__DOT__perf_exceptions,
              32,vlSelf->tb_core__DOT__perf_exc_illegal,
              32,vlSelf->tb_core__DOT__perf_exc_ecall,
              32,vlSelf->tb_core__DOT__perf_exc_ld_mis,
              32,vlSelf->tb_core__DOT__perf_exc_st_mis,
              32,vlSelf->tb_core__DOT__max_cycles,-1,
              &(vlSelf->tb_core__DOT__program_hex));
    VL_FINISH_MT("tb/tb_core.sv", 120, "");
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core___024root___dump_triggers__act(Vtb_core___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_core___024root___eval_triggers__act(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, (((IData)(vlSelf->tb_core__DOT__clk) 
                                      & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__clk__0))) 
                                     | ((~ (IData)(vlSelf->tb_core__DOT__rst_n)) 
                                        & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__rst_n__0))));
    vlSelf->__VactTriggered.set(1U, ((IData)(vlSelf->tb_core__DOT__clk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__clk__0))));
    vlSelf->__VactTriggered.set(2U, vlSelf->__VdlySched.awaitingCurrentTime());
    vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__clk__0 
        = vlSelf->tb_core__DOT__clk;
    vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__rst_n__0 
        = vlSelf->tb_core__DOT__rst_n;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_core___024root___dump_triggers__act(vlSelf);
    }
#endif
}

VL_INLINE_OPT void Vtb_core___024root___nba_sequent__TOP__0(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___nba_sequent__TOP__0\n"); );
    // Init
    IData/*31:0*/ __Vtask_tb_core__DOT__print_perf__3__cyc;
    __Vtask_tb_core__DOT__print_perf__3__cyc = 0;
    IData/*31:0*/ __Vilp;
    IData/*31:0*/ __Vtask_tb_core__DOT__print_perf__3__ret;
    __Vtask_tb_core__DOT__print_perf__3__ret = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__print_perf__3__tot_cf;
    __Vtask_tb_core__DOT__print_perf__3__tot_cf = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__print_perf__3__tot_misp;
    __Vtask_tb_core__DOT__print_perf__3__tot_misp = 0;
    double __Vtask_tb_core__DOT__print_perf__3__cpi;
    __Vtask_tb_core__DOT__print_perf__3__cpi = 0;
    double __Vtask_tb_core__DOT__print_perf__3__br_rate;
    __Vtask_tb_core__DOT__print_perf__3__br_rate = 0;
    double __Vtask_tb_core__DOT__print_perf__3__all_rate;
    __Vtask_tb_core__DOT__print_perf__3__all_rate = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__cov_fwd_exmem;
    __Vdly__tb_core__DOT__cov_fwd_exmem = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__cov_fwd_memwb;
    __Vdly__tb_core__DOT__cov_fwd_memwb = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__cov_fwd_dual;
    __Vdly__tb_core__DOT__cov_fwd_dual = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__cov_load_use_stall;
    __Vdly__tb_core__DOT__cov_load_use_stall = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__cov_no_false_stall;
    __Vdly__tb_core__DOT__cov_no_false_stall = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__page_faults;
    __Vdly__tb_core__DOT__page_faults = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__perf_exc_st_mis;
    __Vdly__tb_core__DOT__perf_exc_st_mis = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__perf_exc_illegal;
    __Vdly__tb_core__DOT__perf_exc_illegal = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__perf_jmp_misp;
    __Vdly__tb_core__DOT__perf_jmp_misp = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__perf_cycles;
    __Vdly__tb_core__DOT__perf_cycles = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__perf_exc_ecall;
    __Vdly__tb_core__DOT__perf_exc_ecall = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__perf_exceptions;
    __Vdly__tb_core__DOT__perf_exceptions = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__perf_retired;
    __Vdly__tb_core__DOT__perf_retired = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__perf_branches;
    __Vdly__tb_core__DOT__perf_branches = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__perf_exc_ld_mis;
    __Vdly__tb_core__DOT__perf_exc_ld_mis = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__perf_br_taken;
    __Vdly__tb_core__DOT__perf_br_taken = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__perf_br_misp;
    __Vdly__tb_core__DOT__perf_br_misp = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__perf_jumps;
    __Vdly__tb_core__DOT__perf_jumps = 0;
    CData/*5:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__valid_q__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__valid_q__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__valid_q__v0;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__valid_q__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__valid_q__v1;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__valid_q__v1 = 0;
    CData/*5:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v0 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v0;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v0 = 0;
    CData/*5:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v1;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v1 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v1;
    __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v1;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v1 = 0;
    CData/*5:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v2;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v2 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v2;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v2 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v3;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v3 = 0;
    CData/*5:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__target_q__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__target_q__v0 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__target_q__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__target_q__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__target_q__v0;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__target_q__v0 = 0;
    CData/*5:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__target_q__v1;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__target_q__v1 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__target_q__v1;
    __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__target_q__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__target_q__v1;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__target_q__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__target_q__v2;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__target_q__v2 = 0;
    CData/*5:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__tag_q__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__tag_q__v0 = 0;
    IData/*23:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__tag_q__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__tag_q__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__tag_q__v0;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__tag_q__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__tag_q__v1;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__tag_q__v1 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q__v0 = 0;
    IData/*23:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q__v0;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q__v0 = 0;
    IData/*23:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q__v0 = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__misses_q;
    __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__misses_q = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__hits_q;
    __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__hits_q = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__accesses_q;
    __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__accesses_q = 0;
    CData/*3:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v0 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v0;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v0 = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__wr_miss_q;
    __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__wr_miss_q = 0;
    CData/*3:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q__v0 = 0;
    IData/*25:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q__v0;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q__v0 = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__rd_miss_q;
    __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__rd_miss_q = 0;
    // Body
    __Vdly__tb_core__DOT__perf_cycles = vlSelf->tb_core__DOT__perf_cycles;
    __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__accesses_q 
        = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__accesses_q;
    __Vdly__tb_core__DOT__perf_jumps = vlSelf->tb_core__DOT__perf_jumps;
    __Vdly__tb_core__DOT__perf_branches = vlSelf->tb_core__DOT__perf_branches;
    __Vdly__tb_core__DOT__perf_jmp_misp = vlSelf->tb_core__DOT__perf_jmp_misp;
    __Vdly__tb_core__DOT__perf_br_misp = vlSelf->tb_core__DOT__perf_br_misp;
    __Vdly__tb_core__DOT__perf_exceptions = vlSelf->tb_core__DOT__perf_exceptions;
    __Vdly__tb_core__DOT__perf_br_taken = vlSelf->tb_core__DOT__perf_br_taken;
    __Vdly__tb_core__DOT__perf_exc_ld_mis = vlSelf->tb_core__DOT__perf_exc_ld_mis;
    __Vdly__tb_core__DOT__perf_exc_ecall = vlSelf->tb_core__DOT__perf_exc_ecall;
    __Vdly__tb_core__DOT__perf_exc_illegal = vlSelf->tb_core__DOT__perf_exc_illegal;
    __Vdly__tb_core__DOT__perf_exc_st_mis = vlSelf->tb_core__DOT__perf_exc_st_mis;
    __Vdly__tb_core__DOT__page_faults = vlSelf->tb_core__DOT__page_faults;
    __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__hits_q 
        = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__hits_q;
    __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__misses_q 
        = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__misses_q;
    vlSelf->__Vdly__tb_core__DOT__dut__DOT__idex_valid_q 
        = vlSelf->tb_core__DOT__dut__DOT__idex_valid_q;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__valid_q__v0 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__valid_q__v1 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__tag_q__v0 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__tag_q__v1 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__target_q__v0 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__target_q__v1 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__target_q__v2 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v0 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v1 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v2 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v3 = 0U;
    __Vdly__tb_core__DOT__perf_retired = vlSelf->tb_core__DOT__perf_retired;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q__v0 = 0U;
    __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__rd_miss_q 
        = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__rd_miss_q;
    __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__wr_miss_q 
        = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__wr_miss_q;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q__v0 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v0 = 0U;
    __Vdly__tb_core__DOT__cov_no_false_stall = vlSelf->tb_core__DOT__cov_no_false_stall;
    __Vdly__tb_core__DOT__cov_load_use_stall = vlSelf->tb_core__DOT__cov_load_use_stall;
    __Vdly__tb_core__DOT__cov_fwd_dual = vlSelf->tb_core__DOT__cov_fwd_dual;
    __Vdly__tb_core__DOT__cov_fwd_memwb = vlSelf->tb_core__DOT__cov_fwd_memwb;
    __Vdly__tb_core__DOT__cov_fwd_exmem = vlSelf->tb_core__DOT__cov_fwd_exmem;
    vlSelf->__Vdly__tb_core__DOT__dut__DOT__idex_valid_q 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && 
           ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)
             ? (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q)
             : ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex) 
                          | (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex)))) 
                && (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q))));
    if (vlSelf->tb_core__DOT__rst_n) {
        __Vdly__tb_core__DOT__perf_cycles = ((IData)(1U) 
                                             + vlSelf->tb_core__DOT__perf_cycles);
        if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__access_done) {
            __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__accesses_q 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__accesses_q);
            if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__had_miss_q) {
                __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__misses_q 
                    = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__misses_q);
            } else {
                __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__hits_q 
                    = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__hits_q);
            }
        }
        if (vlSelf->tb_core__DOT__dut__DOT__ex_is_jump) {
            __Vdly__tb_core__DOT__perf_jumps = ((IData)(1U) 
                                                + vlSelf->tb_core__DOT__perf_jumps);
            if (vlSelf->tb_core__DOT__dut__DOT__ex_mispredict) {
                __Vdly__tb_core__DOT__perf_jmp_misp 
                    = ((IData)(1U) + vlSelf->tb_core__DOT__perf_jmp_misp);
            }
        }
        if (vlSelf->tb_core__DOT__dut__DOT__ex_is_branch) {
            __Vdly__tb_core__DOT__perf_branches = ((IData)(1U) 
                                                   + vlSelf->tb_core__DOT__perf_branches);
            if (vlSelf->tb_core__DOT__dut__DOT__ex_mispredict) {
                __Vdly__tb_core__DOT__perf_br_misp 
                    = ((IData)(1U) + vlSelf->tb_core__DOT__perf_br_misp);
            }
            if (vlSelf->tb_core__DOT__dut__DOT__ex_cf_taken) {
                __Vdly__tb_core__DOT__perf_br_taken 
                    = ((IData)(1U) + vlSelf->tb_core__DOT__perf_br_taken);
            }
        }
        if (vlSelf->tb_core__DOT__dut__DOT__ex_exception) {
            vlSelf->tb_core__DOT__dut__DOT__trap_count_q 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__trap_count_q);
            __Vdly__tb_core__DOT__perf_exceptions = 
                ((IData)(1U) + vlSelf->tb_core__DOT__perf_exceptions);
            if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__ex_exc_cause) 
                          >> 3U)))) {
                if ((4U & (IData)(vlSelf->tb_core__DOT__dut__DOT__ex_exc_cause))) {
                    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__ex_exc_cause) 
                                  >> 1U)))) {
                        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__ex_exc_cause)))) {
                            __Vdly__tb_core__DOT__perf_exc_ld_mis 
                                = ((IData)(1U) + vlSelf->tb_core__DOT__perf_exc_ld_mis);
                        }
                    }
                    if ((2U & (IData)(vlSelf->tb_core__DOT__dut__DOT__ex_exc_cause))) {
                        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__ex_exc_cause)))) {
                            __Vdly__tb_core__DOT__perf_exc_st_mis 
                                = ((IData)(1U) + vlSelf->tb_core__DOT__perf_exc_st_mis);
                        }
                    }
                }
                if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__ex_exc_cause) 
                              >> 2U)))) {
                    if ((2U & (IData)(vlSelf->tb_core__DOT__dut__DOT__ex_exc_cause))) {
                        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__ex_exc_cause)))) {
                            __Vdly__tb_core__DOT__perf_exc_illegal 
                                = ((IData)(1U) + vlSelf->tb_core__DOT__perf_exc_illegal);
                        }
                    }
                }
            }
            if ((8U & (IData)(vlSelf->tb_core__DOT__dut__DOT__ex_exc_cause))) {
                if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__ex_exc_cause) 
                              >> 2U)))) {
                    if ((2U & (IData)(vlSelf->tb_core__DOT__dut__DOT__ex_exc_cause))) {
                        if ((1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__ex_exc_cause))) {
                            __Vdly__tb_core__DOT__perf_exc_ecall 
                                = ((IData)(1U) + vlSelf->tb_core__DOT__perf_exc_ecall);
                        }
                    }
                }
            }
        }
        if (vlSelf->tb_core__DOT__dut__DOT__mem_page_fault) {
            __Vdly__tb_core__DOT__page_faults = ((IData)(1U) 
                                                 + vlSelf->tb_core__DOT__page_faults);
        }
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__cnt_q 
            = ((1U & ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__walker_inst__start)) 
                      | (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__last)))
                ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__cnt_q))));
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__lat_q 
            = (((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req_valid) 
                & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_resp_ready)))
                ? (0xfU & ((IData)(1U) + (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__lat_q)))
                : 0U);
        if (vlSelf->tb_core__DOT__dut__DOT__bp_update_en) {
            if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__u_hit)))) {
                if (vlSelf->tb_core__DOT__dut__DOT__ex_cf_taken) {
                    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__valid_q__v0 = 1U;
                    __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__valid_q__v0 
                        = (0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                    >> 2U));
                    __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__tag_q__v0 
                        = (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                           >> 8U);
                    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__tag_q__v0 = 1U;
                    __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__tag_q__v0 
                        = (0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                    >> 2U));
                }
            }
            if (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__u_hit) {
                if (vlSelf->tb_core__DOT__dut__DOT__ex_cf_taken) {
                    __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__target_q__v0 
                        = vlSelf->tb_core__DOT__dut__DOT__ex_cf_target;
                    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__target_q__v0 = 1U;
                    __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__target_q__v0 
                        = (0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                    >> 2U));
                    if ((3U != (IData)(vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__u_cnt))) {
                        __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v0 
                            = (3U & ((IData)(1U) + (IData)(vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__u_cnt)));
                        __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v0 = 1U;
                        __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v0 
                            = (0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                        >> 2U));
                    }
                } else if ((0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__u_cnt))) {
                    __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v1 
                        = (3U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__u_cnt) 
                                 - (IData)(1U)));
                    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v1 = 1U;
                    __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v1 
                        = (0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                    >> 2U));
                }
            } else if (vlSelf->tb_core__DOT__dut__DOT__ex_cf_taken) {
                __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__target_q__v1 
                    = vlSelf->tb_core__DOT__dut__DOT__ex_cf_target;
                __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__target_q__v1 = 1U;
                __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__target_q__v1 
                    = (0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                >> 2U));
                __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v2 = 1U;
                __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v2 
                    = (0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                >> 2U));
            }
        }
        if (vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q) {
            __Vdly__tb_core__DOT__perf_retired = ((IData)(1U) 
                                                  + vlSelf->tb_core__DOT__perf_retired);
        }
        if (((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req_valid) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_resp_ready))) {
            if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                          >> 0x13U)))) {
                __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__rd_miss_q 
                    = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__rd_miss_q);
                __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q__v0 
                    = (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                       >> 6U);
                __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q__v0 = 1U;
                __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q__v0 
                    = (0xfU & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                               >> 2U));
                __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v0 
                    = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata;
                __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v0 = 1U;
                __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v0 
                    = (0xfU & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                               >> 2U));
            }
            if ((0x80000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q)) {
                __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__wr_miss_q 
                    = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__wr_miss_q);
            }
        }
    } else {
        __Vdly__tb_core__DOT__perf_cycles = 0U;
        __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__accesses_q = 0U;
        __Vdly__tb_core__DOT__perf_jumps = 0U;
        __Vdly__tb_core__DOT__perf_branches = 0U;
        __Vdly__tb_core__DOT__perf_jmp_misp = 0U;
        __Vdly__tb_core__DOT__perf_br_misp = 0U;
        vlSelf->tb_core__DOT__dut__DOT__trap_count_q = 0U;
        __Vdly__tb_core__DOT__perf_exceptions = 0U;
        __Vdly__tb_core__DOT__perf_br_taken = 0U;
        __Vdly__tb_core__DOT__perf_exc_ld_mis = 0U;
        __Vdly__tb_core__DOT__perf_exc_ecall = 0U;
        __Vdly__tb_core__DOT__perf_exc_illegal = 0U;
        __Vdly__tb_core__DOT__perf_exc_st_mis = 0U;
        __Vdly__tb_core__DOT__page_faults = 0U;
        __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__hits_q = 0U;
        __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__misses_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__cnt_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__lat_q = 0U;
        __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__valid_q__v1 = 1U;
        __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__tag_q__v1 = 1U;
        __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__target_q__v2 = 1U;
        __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v3 = 1U;
        __Vdly__tb_core__DOT__perf_retired = 0U;
        __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__rd_miss_q = 0U;
        __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__wr_miss_q = 0U;
    }
    if ((1U & (~ (IData)(vlSelf->tb_core__DOT__rst_n)))) {
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__unnamedblk1__DOT__i = 0x40U;
    }
    if (vlSelf->tb_core__DOT__rst_n) {
        if (((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel)) 
             | (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel)))) {
            __Vdly__tb_core__DOT__cov_fwd_exmem = ((IData)(1U) 
                                                   + vlSelf->tb_core__DOT__cov_fwd_exmem);
        }
        if (((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel)) 
             | (2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel)))) {
            __Vdly__tb_core__DOT__cov_fwd_memwb = ((IData)(1U) 
                                                   + vlSelf->tb_core__DOT__cov_fwd_memwb);
        }
        if (((0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel)) 
             & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel)))) {
            __Vdly__tb_core__DOT__cov_fwd_dual = ((IData)(1U) 
                                                  + vlSelf->tb_core__DOT__cov_fwd_dual);
        }
        if (((IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)))) {
            __Vdly__tb_core__DOT__cov_load_use_stall 
                = ((IData)(1U) + vlSelf->tb_core__DOT__cov_load_use_stall);
        }
        if (((((((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
                 & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                    >> 0x14U)) & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q))) 
               & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
                  == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                               >> 0x14U)))) & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
                                               != (0x1fU 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 0xfU)))) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if)))) {
            __Vdly__tb_core__DOT__cov_no_false_stall 
                = ((IData)(1U) + vlSelf->tb_core__DOT__cov_no_false_stall);
        }
        if (vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q) {
            if (VL_UNLIKELY((2U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q))) {
                VL_FCLOSE_I(vlSelf->tb_core__DOT__trace_fd); VL_WRITEF("------------------------------------------------------------\nPhase 1 Functional Coverage Summary (%@):\n  [COV] EX/MEM Forwarding hits      : %0d\n  [COV] MEM/WB Forwarding hits      : %0d\n  [COV] Dual-Operand Forwarding     : %0d\n  [COV] True Load-Use Stall cycles  : %0d\n  [COV] False-Stall Prevented hits  : %0d\n------------------------------------------------------------\n",
                                                                       -1,
                                                                       &(vlSelf->tb_core__DOT__program_hex),
                                                                       32,
                                                                       vlSelf->tb_core__DOT__cov_fwd_exmem,
                                                                       32,
                                                                       vlSelf->tb_core__DOT__cov_fwd_memwb,
                                                                       32,
                                                                       vlSelf->tb_core__DOT__cov_fwd_dual,
                                                                       32,
                                                                       vlSelf->tb_core__DOT__cov_load_use_stall,
                                                                       32,
                                                                       vlSelf->tb_core__DOT__cov_no_false_stall);
                __Vtask_tb_core__DOT__print_perf__3__cyc 
                    = ((IData)(1U) + vlSelf->tb_core__DOT__perf_cycles);
                __Vtask_tb_core__DOT__print_perf__3__ret 
                    = ((IData)(1U) + vlSelf->tb_core__DOT__perf_retired);
                __Vtask_tb_core__DOT__print_perf__3__tot_cf 
                    = (vlSelf->tb_core__DOT__perf_branches 
                       + vlSelf->tb_core__DOT__perf_jumps);
                __Vtask_tb_core__DOT__print_perf__3__tot_misp 
                    = (vlSelf->tb_core__DOT__perf_br_misp 
                       + vlSelf->tb_core__DOT__perf_jmp_misp);
                __Vtask_tb_core__DOT__print_perf__3__cpi 
                    = (VL_LTS_III(32, 0U, __Vtask_tb_core__DOT__print_perf__3__ret)
                        ? (VL_ISTOR_D_I(32, __Vtask_tb_core__DOT__print_perf__3__cyc) 
                           / VL_ISTOR_D_I(32, __Vtask_tb_core__DOT__print_perf__3__ret))
                        : 0.0);
                __Vtask_tb_core__DOT__print_perf__3__br_rate 
                    = (VL_LTS_III(32, 0U, vlSelf->tb_core__DOT__perf_branches)
                        ? ((100.0 * VL_ISTOR_D_I(32, vlSelf->tb_core__DOT__perf_br_misp)) 
                           / VL_ISTOR_D_I(32, vlSelf->tb_core__DOT__perf_branches))
                        : 0.0);
                __Vtask_tb_core__DOT__print_perf__3__all_rate 
                    = (VL_LTS_III(32, 0U, __Vtask_tb_core__DOT__print_perf__3__tot_cf)
                        ? ((100.0 * VL_ISTOR_D_I(32, __Vtask_tb_core__DOT__print_perf__3__tot_misp)) 
                           / VL_ISTOR_D_I(32, __Vtask_tb_core__DOT__print_perf__3__tot_cf))
                        : 0.0);
                VL_WRITEF("------------------------------------------------------------\nPhase 2 Performance Summary (%@, predictor=DYNAMIC):\nPERF predictor=DYNAMIC cycles=%0d retired=%0d cpi=%0.3f branches=%0d br_taken=%0d br_mispred=%0d br_mispred_pct=%0.2f jumps=%0d jmp_mispred=%0d cf_mispred_pct=%0.2f exceptions=%0d\nPERF_EXC illegal=%0d ecall=%0d load_misaligned=%0d store_misaligned=%0d\n------------------------------------------------------------\nSTATS cycles=%0d retired=%0d CPI=%0.3f\n",
                          -1,&(vlSelf->tb_core__DOT__program_hex),
                          32,__Vtask_tb_core__DOT__print_perf__3__cyc,
                          32,__Vtask_tb_core__DOT__print_perf__3__ret,
                          64,__Vtask_tb_core__DOT__print_perf__3__cpi,
                          32,vlSelf->tb_core__DOT__perf_branches,
                          32,vlSelf->tb_core__DOT__perf_br_taken,
                          32,vlSelf->tb_core__DOT__perf_br_misp,
                          64,__Vtask_tb_core__DOT__print_perf__3__br_rate,
                          32,vlSelf->tb_core__DOT__perf_jumps,
                          32,vlSelf->tb_core__DOT__perf_jmp_misp,
                          64,__Vtask_tb_core__DOT__print_perf__3__all_rate,
                          32,vlSelf->tb_core__DOT__perf_exceptions,
                          32,vlSelf->tb_core__DOT__perf_exc_illegal,
                          32,vlSelf->tb_core__DOT__perf_exc_ecall,
                          32,vlSelf->tb_core__DOT__perf_exc_ld_mis,
                          32,vlSelf->tb_core__DOT__perf_exc_st_mis,
                          32,((IData)(1U) + vlSelf->tb_core__DOT__perf_cycles),
                          32,((IData)(1U) + vlSelf->tb_core__DOT__perf_retired),
                          64,(VL_ISTOR_D_I(32, ((IData)(1U) 
                                                + vlSelf->tb_core__DOT__perf_cycles)) 
                              / VL_ISTOR_D_I(32, ((IData)(1U) 
                                                  + vlSelf->tb_core__DOT__perf_retired))));
                VL_WRITEF("STATS cache: read_hit=%0# read_miss=%0# write_hit=%0# write_miss=%0#\nSTATS tlb  : accesses=%0# hits=%0# misses=%0#\nSTATS page_faults=%0d\ntb_core: EBREAK retired at PC=0x%08x after %0d cycles (%@)\n",
                          32,vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__rd_hit_q,
                          32,vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__rd_miss_q,
                          32,vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__wr_hit_q,
                          32,vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__wr_miss_q,
                          32,vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__accesses_q,
                          32,vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__hits_q,
                          32,vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__misses_q,
                          32,vlSelf->tb_core__DOT__page_faults,
                          32,(vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                              - (IData)(4U)),32,vlSelf->tb_core__DOT__cycle_count,
                          -1,&(vlSelf->tb_core__DOT__program_hex));
                VL_FINISH_MT("tb/tb_core.sv", 172, "");
            } else if (VL_UNLIKELY(((vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                     >> 0x15U) & (0U 
                                                  != (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q))))) {
                VL_FWRITEF(vlSelf->tb_core__DOT__trace_fd,"%08x R %0# %08x\n",
                           32,(vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                               - (IData)(4U)),5,(IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q),
                           32,vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q);
            } else if (VL_UNLIKELY((0x80000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q))) {
                VL_FWRITEF(vlSelf->tb_core__DOT__trace_fd,"%08x M %08x %08x %0#\n",
                           32,(vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                               - (IData)(4U)),32,vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q,
                           32,vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q,
                           2,(3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                    >> 0x11U)));
            }
        }
    } else {
        __Vdly__tb_core__DOT__cov_fwd_exmem = 0U;
        __Vdly__tb_core__DOT__cov_fwd_memwb = 0U;
        __Vdly__tb_core__DOT__cov_fwd_dual = 0U;
        __Vdly__tb_core__DOT__cov_load_use_stall = 0U;
        __Vdly__tb_core__DOT__cov_no_false_stall = 0U;
    }
    if ((1U & (~ (IData)(vlSelf->tb_core__DOT__rst_n)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__rd_hit_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__wr_hit_q = 0U;
    }
    if (vlSelf->tb_core__DOT__rst_n) {
        if (vlSelf->tb_core__DOT__dut__DOT__ex_exception) {
            vlSelf->tb_core__DOT__dut__DOT__trap_cause_q 
                = vlSelf->tb_core__DOT__dut__DOT__ex_exc_cause;
            vlSelf->tb_core__DOT__dut__DOT__trap_pc_q 
                = vlSelf->tb_core__DOT__dut__DOT__idex_pc_q;
        }
        if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_refill_en) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q 
                = ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q) 
                   | (0xffU & ((IData)(1U) << (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__fifo_ptr_q))));
            __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q__v0 
                = (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                   >> 8U);
            __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q__v0 = 1U;
            __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q__v0 
                = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__fifo_ptr_q;
            __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q__v0 
                = ((0x40U > (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                             >> 8U)) ? (0xffffffU & 
                                        (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____VdfgTmp_hfbd1dce8__0 
                                         >> 1U)) : 0U);
            __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q__v0 
                = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__fifo_ptr_q;
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__fifo_ptr_q 
                = ((7U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__fifo_ptr_q))
                    ? 0U : (7U & ((IData)(1U) + (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__fifo_ptr_q))));
        }
        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)))) {
            if (((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex) 
                 | (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex))) {
                vlSelf->tb_core__DOT__dut__DOT__idex_imm_q = 0U;
                vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q = 0U;
                vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q = 0U;
                vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q = 0U;
                vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q = 0U;
                vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q = 0U;
            } else {
                vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                    = vlSelf->tb_core__DOT__dut__DOT__id_imm;
                vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                    = vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q;
                vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q 
                    = (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                >> 0x14U));
                vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q 
                    = (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                >> 0xfU));
                vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                    = ((0U == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                        >> 0x14U)))
                        ? 0U : (((IData)(vlSelf->tb_core__DOT__dut__DOT__wb_rd_we) 
                                 & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                                    == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                 >> 0x14U))))
                                 ? vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q
                                 : ((0x1eU >= (0x1fU 
                                               & ((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                   >> 0x14U) 
                                                  - (IData)(1U))))
                                     ? vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs
                                    [(0x1fU & ((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0x14U) 
                                               - (IData)(1U)))]
                                     : 0U)));
                vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                    = ((0U == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                        >> 0xfU))) ? 0U
                        : (((IData)(vlSelf->tb_core__DOT__dut__DOT__wb_rd_we) 
                            & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                               == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                            >> 0xfU))))
                            ? vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q
                            : ((0x1eU >= (0x1fU & (
                                                   (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0xfU) 
                                                   - (IData)(1U))))
                                ? vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs
                               [(0x1fU & ((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                           >> 0xfU) 
                                          - (IData)(1U)))]
                                : 0U)));
            }
            vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                = vlSelf->tb_core__DOT__dut__DOT__mem_rdata;
            vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q 
                = ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex) 
                             | (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex)))) 
                   && (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q));
            vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                = vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q;
            vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
                = vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q;
            vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                = vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q;
            vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
                = vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q;
            vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                = vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q;
            vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                = ((IData)(4U) + vlSelf->tb_core__DOT__dut__DOT__idex_pc_q);
            vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                = vlSelf->tb_core__DOT__dut__DOT__ex_alu_result;
        }
        if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_refill_en) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__had_miss_q = 1U;
        }
        if (((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req_valid) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_resp_ready))) {
            if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                          >> 0x13U)))) {
                vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q 
                    = ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q) 
                       | (0xffffU & ((IData)(1U) << 
                                     (0xfU & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                                              >> 2U)))));
            }
        }
        if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__access_done) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__had_miss_q = 0U;
        }
        if (vlSelf->tb_core__DOT__dut__DOT__redirect_ex) {
            vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q = 0U;
            vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q = 0U;
        } else if ((1U & ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_id)) 
                          & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall))))) {
            vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q 
                = vlSelf->tb_core__DOT__dut__DOT__bp_pred_taken;
            vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                = vlSelf->tb_core__DOT__dut__DOT__bp_pred_target;
        }
    } else {
        vlSelf->tb_core__DOT__dut__DOT__trap_cause_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_imm_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__trap_pc_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__fifo_ptr_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__had_miss_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q = 0U;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__valid_q__v0) {
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__valid_q[__Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__valid_q__v0] = 1U;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__valid_q__v1) {
        __Vilp = 0U;
        while ((__Vilp <= 0x3fU)) {
            vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__valid_q[__Vilp] = 0U;
            __Vilp = ((IData)(1U) + __Vilp);
        }
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__tag_q__v0) {
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__tag_q[__Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__tag_q__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__tag_q__v0;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__tag_q__v1) {
        __Vilp = 0U;
        while ((__Vilp <= 0x3fU)) {
            vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__tag_q[__Vilp] = 0U;
            __Vilp = ((IData)(1U) + __Vilp);
        }
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__target_q__v0) {
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__target_q[__Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__target_q__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__target_q__v0;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__target_q__v1) {
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__target_q[__Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__target_q__v1] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__target_q__v1;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__target_q__v2) {
        __Vilp = 0U;
        while ((__Vilp <= 0x3fU)) {
            vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__target_q[__Vilp] = 0U;
            __Vilp = ((IData)(1U) + __Vilp);
        }
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v0) {
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q[__Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v0;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v1) {
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q[__Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v1] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v1;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v2) {
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q[__Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v2] = 2U;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q__v3) {
        __Vilp = 0U;
        while ((__Vilp <= 0x3fU)) {
            vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q[__Vilp] = 1U;
            __Vilp = ((IData)(1U) + __Vilp);
        }
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q__v0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q__v0;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v0;
    }
    vlSelf->tb_core__DOT__cov_fwd_exmem = __Vdly__tb_core__DOT__cov_fwd_exmem;
    vlSelf->tb_core__DOT__cov_fwd_memwb = __Vdly__tb_core__DOT__cov_fwd_memwb;
    vlSelf->tb_core__DOT__cov_fwd_dual = __Vdly__tb_core__DOT__cov_fwd_dual;
    vlSelf->tb_core__DOT__cov_load_use_stall = __Vdly__tb_core__DOT__cov_load_use_stall;
    vlSelf->tb_core__DOT__cov_no_false_stall = __Vdly__tb_core__DOT__cov_no_false_stall;
    vlSelf->tb_core__DOT__perf_cycles = __Vdly__tb_core__DOT__perf_cycles;
    vlSelf->tb_core__DOT__perf_retired = __Vdly__tb_core__DOT__perf_retired;
    vlSelf->tb_core__DOT__perf_branches = __Vdly__tb_core__DOT__perf_branches;
    vlSelf->tb_core__DOT__perf_jumps = __Vdly__tb_core__DOT__perf_jumps;
    vlSelf->tb_core__DOT__perf_br_misp = __Vdly__tb_core__DOT__perf_br_misp;
    vlSelf->tb_core__DOT__perf_jmp_misp = __Vdly__tb_core__DOT__perf_jmp_misp;
    vlSelf->tb_core__DOT__perf_br_taken = __Vdly__tb_core__DOT__perf_br_taken;
    vlSelf->tb_core__DOT__perf_exceptions = __Vdly__tb_core__DOT__perf_exceptions;
    vlSelf->tb_core__DOT__perf_exc_illegal = __Vdly__tb_core__DOT__perf_exc_illegal;
    vlSelf->tb_core__DOT__perf_exc_ecall = __Vdly__tb_core__DOT__perf_exc_ecall;
    vlSelf->tb_core__DOT__perf_exc_ld_mis = __Vdly__tb_core__DOT__perf_exc_ld_mis;
    vlSelf->tb_core__DOT__perf_exc_st_mis = __Vdly__tb_core__DOT__perf_exc_st_mis;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__rd_miss_q 
        = __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__rd_miss_q;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__wr_miss_q 
        = __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__wr_miss_q;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__accesses_q 
        = __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__accesses_q;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__hits_q 
        = __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__hits_q;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__misses_q 
        = __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__misses_q;
    vlSelf->tb_core__DOT__page_faults = __Vdly__tb_core__DOT__page_faults;
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q__v0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q__v0;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q__v0;
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__last 
        = (2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__cnt_q));
    vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q = 
        ((IData)(vlSelf->tb_core__DOT__rst_n) && ((1U 
                                                   & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall))) 
                                                  && (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q)));
    if ((1U & (~ VL_ONEHOT0_I((((2U == (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                              >> 0xeU))) 
                                << 1U) | (1U == (3U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                                    >> 0xeU)))))))) {
        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: wb_stage.sv:13: Assertion failed in %Ntb_core.dut.wb_stage_inst: synthesis parallel_case, but multiple matches found\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            VL_STOP_MT("rtl/wb_stage.sv", 13, "");
        }
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____VdfgTmp_hfbd1dce8__0 
        = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem
        [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                   >> 8U))];
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____VdfgTmp_h12ee0639__0 
        = ((0x40U > (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                     >> 8U)) & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____VdfgTmp_hfbd1dce8__0);
}

VL_INLINE_OPT void Vtb_core___024root___nba_sequent__TOP__1(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___nba_sequent__TOP__1\n"); );
    // Init
    CData/*4:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0;
    __Vdlyvset__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0 = 0;
    CData/*7:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1 = 0;
    CData/*7:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v2;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v2 = 0;
    CData/*7:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v2;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v2 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3 = 0;
    CData/*7:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v4;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v4 = 0;
    CData/*7:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v4;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v4 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v5;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v5 = 0;
    CData/*7:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v5;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v5 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v6;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v6 = 0;
    CData/*7:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v6;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v6 = 0;
    // Body
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__sva_rst_n)) 
                                | ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__ex_exception)) 
                                   | ((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex) 
                                      & (0x100U == vlSelf->tb_core__DOT__dut__DOT__redirect_target_ex)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Error: tb_core.sv:306: Assertion failed in %Ntb_core.ast_exception_redirect: SVA FAIL: exception did not redirect to trap vector!\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("tb/tb_core.sv", 306, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__sva_rst_n)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT___Vpast_2_0)) 
                                   | ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)) 
                                      & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Error: tb_core.sv:289: Assertion failed in %Ntb_core.ast_redirect_flushes: SVA FAIL: redirect did not flush IF/ID and ID/EX!\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("tb/tb_core.sv", 289, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__sva_rst_n)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT___Vpast_4_0)) 
                                   | (0x100U == vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Error: tb_core.sv:313: Assertion failed in %Ntb_core.ast_exception_pc_next: SVA FAIL: PC is not the trap vector after an exception!\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("tb/tb_core.sv", 313, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__sva_rst_n)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT___Vpast_0_0)) 
                                   | ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q)) 
                                      & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                         == vlSelf->__Vsampled__TOP__tb_core__DOT___Vpast_1_0)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Error: tb_core.sv:269: Assertion failed in %Ntb_core.ast_load_use_stall: SVA FAIL: Load-use stall failed to freeze PC or insert EX bubble!\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("tb/tb_core.sv", 269, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__sva_rst_n)) 
                                | ((~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__ex_mispredict) 
                                       & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__ex_exception)))) 
                                   | (vlSelf->tb_core__DOT__dut__DOT__redirect_target_ex 
                                      == ((IData)(vlSelf->tb_core__DOT__dut__DOT__ex_cf_taken)
                                           ? vlSelf->tb_core__DOT__dut__DOT__ex_cf_target
                                           : ((IData)(4U) 
                                              + vlSelf->tb_core__DOT__dut__DOT__idex_pc_q))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Error: tb_core.sv:323: Assertion failed in %Ntb_core.ast_mispredict_target: SVA FAIL: misprediction redirect target is wrong!\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("tb/tb_core.sv", 323, "");
            }
        }
    }
    __Vdlyvset__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 = 0U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__sva_rst_n)) 
                                | (((1U != (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel)) 
                                    | (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q))) 
                                   & ((2U != (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel)) 
                                      | (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Error: tb_core.sv:250: Assertion failed in %Ntb_core.ast_no_fwd_x0_b: SVA FAIL: Forwarded x0 on Operand B!\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("tb/tb_core.sv", 250, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__sva_rst_n)) 
                                | (((1U != (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel)) 
                                    | (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q))) 
                                   & ((2U != (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel)) 
                                      | (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Error: tb_core.sv:242: Assertion failed in %Ntb_core.ast_no_fwd_x0_a: SVA FAIL: Forwarded x0 on Operand A!\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("tb/tb_core.sv", 242, "");
            }
        }
    }
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3 = 0U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__sva_rst_n)) 
                                | (((~ ((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel)) 
                                        | (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel)))) 
                                    | (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q)) 
                                   & ((~ ((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel)) 
                                          | (2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel)))) 
                                      | (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_fwd_valid_q)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Error: tb_core.sv:259: Assertion failed in %Ntb_core.ast_no_fwd_squashed: SVA FAIL: Forwarded from an invalid/squashed stage!\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("tb/tb_core.sv", 259, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__sva_rst_n)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT___Vpast_3_0)) 
                                   | ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q)) 
                                      & (0U == (0x280000U 
                                                & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Error: tb_core.sv:298: Assertion failed in %Ntb_core.ast_exception_nullified: SVA FAIL: excepting instruction was not nullified!\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("tb/tb_core.sv", 298, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__wb_rd_we) 
         & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q)))) {
        vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT____Vlvbound_h41f78afe__0 
            = vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q;
        if ((0x1eU >= (0x1fU & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                                - (IData)(1U))))) {
            __Vdlyvval__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 
                = vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT____Vlvbound_h41f78afe__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 = 1U;
            __Vdlyvdim0__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 
                = (0x1fU & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                            - (IData)(1U)));
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req_valid) 
         & ((vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
             >> 0x13U) & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_resp_ready)))) {
        if ((1U & (~ VL_ONEHOT0_I((((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__dmem_inst__size)) 
                                    << 1U) | (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__dmem_inst__size))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Error: dmem.sv:54: Assertion failed in %Ntb_core.dut.mem_stage_inst.dmem_inst: synthesis parallel_case, but multiple matches found\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("rtl/dmem.sv", 54, "");
            }
        }
        if ((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__dmem_inst__size))) {
            __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0 
                = (0xffU & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q);
            __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0 = 1U;
            __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0 
                = (0x3fffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__addr_unused);
        } else if ((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__dmem_inst__size))) {
            __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1 
                = (0xffU & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q);
            __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1 = 1U;
            __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1 
                = (0x3fffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__addr_unused);
            __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v2 
                = (0xffU & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                            >> 8U));
            __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v2 
                = (0x3fffU & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__addr_unused));
        } else {
            __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3 
                = (0xffU & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q);
            __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3 = 1U;
            __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3 
                = (0x3fffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__addr_unused);
            __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v4 
                = (0xffU & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                            >> 8U));
            __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v4 
                = (0x3fffU & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__addr_unused));
            __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v5 
                = (0xffU & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                            >> 0x10U));
            __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v5 
                = (0x3fffU & ((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__addr_unused));
            __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v6 
                = (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                   >> 0x18U);
            __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v6 
                = (0x3fffU & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__addr_unused));
        }
    }
    vlSelf->tb_core__DOT___Vpast_2_0 = ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__sva_rst_n) 
                                        & (IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex));
    vlSelf->tb_core__DOT___Vpast_4_0 = ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__sva_rst_n) 
                                        & (IData)(vlSelf->tb_core__DOT__dut__DOT__ex_exception));
    vlSelf->tb_core__DOT___Vpast_0_0 = ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__sva_rst_n) 
                                        & (((IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if) 
                                            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex))) 
                                           & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall))));
    vlSelf->tb_core__DOT___Vpast_1_0 = vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q;
    if (__Vdlyvset__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0) {
        vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[__Vdlyvdim0__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v2] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v2;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v4] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v4;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v5] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v5;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v6] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v6;
    }
    vlSelf->tb_core__DOT___Vpast_3_0 = ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__sva_rst_n) 
                                        & (IData)(vlSelf->tb_core__DOT__dut__DOT__ex_exception));
}

VL_INLINE_OPT void Vtb_core___024root___nba_sequent__TOP__3(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___nba_sequent__TOP__3\n"); );
    // Init
    CData/*0:0*/ tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgExtracted_hcbf9439f__0;
    tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgExtracted_hcbf9439f__0 = 0;
    SData/*9:0*/ tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0;
    tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0 = 0;
    CData/*0:0*/ tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hba77c3f4__0;
    tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hba77c3f4__0 = 0;
    CData/*0:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT____VdfgTmp_h57eccc98__0;
    tb_core__DOT__dut__DOT__mem_stage_inst__DOT____VdfgTmp_h57eccc98__0 = 0;
    // Body
    vlSelf->tb_core__DOT__dut__DOT__wb_rd_we = ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q) 
                                                & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                                   >> 0x15U));
    vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
        = ((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                         >> 0xeU))) ? vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q
            : ((2U == (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                             >> 0xeU))) ? vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q
                : vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    if (vlSelf->tb_core__DOT__rst_n) {
        vlSelf->tb_core__DOT__sva_rst_n = 1U;
        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)))) {
            vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                = (((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex) 
                    | (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex))
                    ? 0U : vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q);
        }
    } else {
        vlSelf->tb_core__DOT__sva_rst_n = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_pc_q = 0U;
    }
    vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__u_cnt 
        = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q
        [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                   >> 2U))];
    vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__u_hit 
        = (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__valid_q
           [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                      >> 2U))] & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__tag_q
                                  [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                             >> 2U))] 
                                  == (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                      >> 8U)));
    if (vlSelf->tb_core__DOT__rst_n) {
        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)))) {
            vlSelf->tb_core__DOT__dut__DOT__memwb_fwd_valid_q 
                = vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q;
        }
    } else {
        vlSelf->tb_core__DOT__dut__DOT__memwb_fwd_valid_q = 0U;
    }
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_fwd_valid_q) 
           & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
              >> 0x15U));
    if (vlSelf->tb_core__DOT__rst_n) {
        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)))) {
            vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q 
                = vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q;
            vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                = vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd;
            vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                = ((IData)(vlSelf->tb_core__DOT__dut__DOT__ex_exception)
                    ? 0U : vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q);
        }
    } else {
        vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q = 0U;
    }
    vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
        = ((2U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                         >> 0xeU))) ? vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q
            : vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q);
    if (vlSelf->tb_core__DOT__rst_n) {
        if (vlSelf->tb_core__DOT__dut__DOT__redirect_ex) {
            vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q = 0U;
        } else if ((1U & ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_id)) 
                          & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall))))) {
            vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                = vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q;
        }
        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)))) {
            vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q 
                = ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
                   & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__ex_exception)));
            vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q 
                = vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q;
            vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                = (((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex) 
                    | (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex))
                    ? 0U : ((IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)
                             ? vlSelf->tb_core__DOT__dut__DOT__id_ctrl
                             : 0U));
        }
        vlSelf->tb_core__DOT__dut__DOT__idex_valid_q 
            = vlSelf->__Vdly__tb_core__DOT__dut__DOT__idex_valid_q;
    } else {
        vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_valid_q 
            = vlSelf->__Vdly__tb_core__DOT__dut__DOT__idex_valid_q;
        vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q = 0U;
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__dmem_inst__size 
        = ((0x80000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q)
            ? (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                     >> 0x11U)) : 2U);
    if ((1U & (~ VL_ONEHOT0_I((((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__dmem_inst__size)) 
                                << 1U) | (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__dmem_inst__size))))))) {
        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: dmem.sv:43: Assertion failed in %Ntb_core.dut.mem_stage_inst.dmem_inst: synthesis parallel_case, but multiple matches found\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            VL_STOP_MT("rtl/dmem.sv", 43, "");
        }
    }
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
           & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
              >> 0x15U));
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__is_mem_op 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
           & (IData)((0U != (0x180000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q))));
    vlSelf->tb_core__DOT__dut__DOT__ex_exc_cause = 
        ((1U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
          ? 2U : ((4U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                   ? 0xbU : ((0x80000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                              ? 6U : 4U)));
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
           & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
              >> 0x14U));
    vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel = ((((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write) 
                                                   & (0U 
                                                      != (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q))) 
                                                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
                                                     == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q)))
                                                  ? 1U
                                                  : 
                                                 ((((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write) 
                                                    & (0U 
                                                       != (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q))) 
                                                   & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                                                      == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q)))
                                                   ? 2U
                                                   : 0U));
    vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel = ((((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write) 
                                                   & (0U 
                                                      != (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q))) 
                                                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
                                                     == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q)))
                                                  ? 1U
                                                  : 
                                                 ((((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write) 
                                                    & (0U 
                                                       != (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q))) 
                                                   & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                                                      == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q)))
                                                   ? 2U
                                                   : 0U));
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__hit_ppn = 0U;
    if ((((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__is_mem_op) 
          & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q)) 
         & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
            [0U] == (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                     >> 8U)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__hit_ppn 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
            [0U];
    }
    if ((((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__is_mem_op) 
          & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q) 
             >> 1U)) & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                        [1U] == (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                 >> 8U)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__hit_ppn 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
            [1U];
    }
    if ((((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__is_mem_op) 
          & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q) 
             >> 2U)) & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                        [2U] == (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                 >> 8U)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__hit_ppn 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
            [2U];
    }
    if ((((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__is_mem_op) 
          & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q) 
             >> 3U)) & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                        [3U] == (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                 >> 8U)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__hit_ppn 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
            [3U];
    }
    if ((((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__is_mem_op) 
          & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q) 
             >> 4U)) & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                        [4U] == (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                 >> 8U)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__hit_ppn 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
            [4U];
    }
    if ((((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__is_mem_op) 
          & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q) 
             >> 5U)) & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                        [5U] == (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                 >> 8U)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__hit_ppn 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
            [5U];
    }
    if ((((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__is_mem_op) 
          & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q) 
             >> 6U)) & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                        [6U] == (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                 >> 8U)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__hit_ppn 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
            [6U];
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit = 0U;
    if ((((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__is_mem_op) 
          & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q)) 
         & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
            [0U] == (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                     >> 8U)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit = 1U;
    }
    if ((((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__is_mem_op) 
          & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q) 
             >> 1U)) & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                        [1U] == (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                 >> 8U)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit = 1U;
    }
    if ((((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__is_mem_op) 
          & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q) 
             >> 2U)) & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                        [2U] == (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                 >> 8U)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit = 1U;
    }
    if ((((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__is_mem_op) 
          & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q) 
             >> 3U)) & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                        [3U] == (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                 >> 8U)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit = 1U;
    }
    if ((((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__is_mem_op) 
          & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q) 
             >> 4U)) & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                        [4U] == (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                 >> 8U)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit = 1U;
    }
    if ((((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__is_mem_op) 
          & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q) 
             >> 5U)) & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                        [5U] == (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                 >> 8U)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit = 1U;
    }
    if ((((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__is_mem_op) 
          & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q) 
             >> 6U)) & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                        [6U] == (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                 >> 8U)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit = 1U;
    }
    if ((((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__is_mem_op) 
          & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q) 
             >> 7U)) & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                        [7U] == (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                 >> 8U)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__hit_ppn 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
            [7U];
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit = 1U;
    }
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
        = ((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))
            ? vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data
            : ((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))
                ? vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q
                : vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    if (vlSelf->tb_core__DOT__rst_n) {
        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)))) {
            vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q 
                = (((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex) 
                    | (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex))
                    ? 0U : (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                     >> 7U)));
        }
        if (vlSelf->tb_core__DOT__dut__DOT__redirect_ex) {
            vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q = 0U;
        } else if ((1U & ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_id)) 
                          & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall))))) {
            vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q = 1U;
        }
    } else {
        vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q = 0U;
    }
    if ((1U & (~ VL_ONEHOT0_I((((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel)) 
                                << 1U) | (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))))))) {
        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: ex_stage.sv:40: Assertion failed in %Ntb_core.dut.ex_stage_inst: synthesis parallel_case, but multiple matches found\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            VL_STOP_MT("rtl/ex_stage.sv", 40, "");
        }
    }
    if ((1U & (~ VL_ONEHOT0_I((((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel)) 
                                << 1U) | (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))))) {
        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: ex_stage.sv:45: Assertion failed in %Ntb_core.dut.ex_stage_inst: synthesis parallel_case, but multiple matches found\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            VL_STOP_MT("rtl/ex_stage.sv", 45, "");
        }
    }
    if (vlSelf->tb_core__DOT__rst_n) {
        if (vlSelf->tb_core__DOT__dut__DOT__redirect_ex) {
            vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q = 0x13U;
            vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                = vlSelf->tb_core__DOT__dut__DOT__redirect_target_ex;
        } else {
            if ((1U & ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_id)) 
                       & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall))))) {
                vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                    = vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem
                    [(0xfffU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                >> 2U))];
            }
            if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall) 
                          | (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if))))) {
                vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                    = vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d;
            }
        }
    } else {
        vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q = 0x13U;
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q = 0U;
    }
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
        = ((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))
            ? vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data
            : ((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))
                ? vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q
                : vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit)
            ? ((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__hit_ppn 
                << 8U) | (0xffU & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q))
            : vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__addr_unused 
        = ((0x80000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q)
            ? vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr
            : (0xfffffffcU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__walker_inst__start 
        = ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit)) 
           & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__is_mem_op));
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req_valid 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__is_mem_op) 
           & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit));
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
        = ((0x1000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
            ? vlSelf->tb_core__DOT__dut__DOT__idex_imm_q
            : vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
    vlSelf->tb_core__DOT__dut__DOT__ex_cf_taken = (1U 
                                                   & ((vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                       >> 7U) 
                                                      | ((vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                          >> 6U) 
                                                         & ((0x20U 
                                                             & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                             ? 
                                                            ((0x10U 
                                                              & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                              ? 
                                                             ((8U 
                                                               & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                               ? 
                                                              (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                                               >= vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)
                                                               : 
                                                              (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                                               < vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd))
                                                              : 
                                                             ((8U 
                                                               & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                               ? 
                                                              VL_GTES_III(32, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)
                                                               : 
                                                              VL_LTS_III(32, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)))
                                                             : 
                                                            ((1U 
                                                              & (~ 
                                                                 (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                                  >> 4U))) 
                                                             && ((8U 
                                                                  & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                                  ? 
                                                                 (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                                                  != vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)
                                                                  : 
                                                                 (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                                                  == vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)))))));
    vlSelf->tb_core__DOT__dut__DOT__ex_cf_target = 
        ((IData)((0x80U == (0x2080U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)))
          ? (0xfffffffeU & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                            + vlSelf->tb_core__DOT__dut__DOT__idex_imm_q))
          : (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
             + vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
        = ((0x2000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
            ? vlSelf->tb_core__DOT__dut__DOT__idex_pc_q
            : vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____VdfgTmp_hfd348085__0 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__walker_inst__start) 
           & (2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__cnt_q)));
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_resp_ready 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req_valid) 
           & (2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__lat_q)));
    vlSelf->tb_core__DOT__dut__DOT__ex_alu_result = 
        ((0x800U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
          ? ((0x400U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
              ? 0U : ((0x200U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                       ? vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b
                       : ((0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                           ? (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                              < vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b)
                           : VL_LTS_III(32, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))
          : ((0x400U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
              ? ((0x200U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                  ? ((0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                      ? VL_SHIFTRS_III(32,32,5, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a, 
                                       (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))
                      : (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                         >> (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b)))
                  : ((0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                      ? (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                         << (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))
                      : (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                         ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b)))
              : ((0x200U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                  ? ((0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                      ? (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                         | vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b)
                      : (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                         & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))
                  : ((0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                      ? (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                         - vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b)
                      : (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                         + vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b)))));
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_refill_en 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____VdfgTmp_hfd348085__0) 
           & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____VdfgTmp_h12ee0639__0));
    vlSelf->tb_core__DOT__dut__DOT__mem_page_fault 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__is_mem_op) 
           & ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____VdfgTmp_h12ee0639__0)) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____VdfgTmp_hfd348085__0)));
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_resp_ready 
        = (1U & ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req_valid)) 
                 | (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_resp_ready)));
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
        = (((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                        >> 0x1fU))) << 0xcU) | (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0x14U));
    tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0 
        = ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                      >> 0x16U)) | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                          >> 0xcU)));
    vlSelf->tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__id_uses_rs2 
        = ((0x33U == (0x7fU & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) 
           | ((0x23U == (0x7fU & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) 
              | (0x63U == (0x7fU & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))));
    tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hba77c3f4__0 
        = ((0U == (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                         >> 0xcU))) | (1U == (7U & 
                                              (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0xcU))));
    vlSelf->tb_core__DOT__dut__DOT__ex_misaligned_ls = 0U;
    if ((IData)((0U != (0x180000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)))) {
        if ((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                          >> 0x11U)))) {
            vlSelf->tb_core__DOT__dut__DOT__ex_misaligned_ls 
                = (1U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result);
        } else if ((2U == (3U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                 >> 0x11U)))) {
            vlSelf->tb_core__DOT__dut__DOT__ex_misaligned_ls 
                = (0U != (3U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
        }
    }
    tb_core__DOT__dut__DOT__mem_stage_inst__DOT____VdfgTmp_h57eccc98__0 
        = ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_page_fault)) 
           & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__is_mem_op));
    vlSelf->tb_core__DOT__dut__DOT__stall_id = (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read) 
                                                 & (0U 
                                                    != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q))) 
                                                & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
                                                    == 
                                                    (0x1fU 
                                                     & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                        >> 0xfU))) 
                                                   | ((IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__id_uses_rs2) 
                                                      & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
                                                         == 
                                                         (0x1fU 
                                                          & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                             >> 0x14U))))));
    vlSelf->tb_core__DOT__dut__DOT__bubble_ex = (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read) 
                                                  & (0U 
                                                     != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q))) 
                                                 & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
                                                     == 
                                                     (0x1fU 
                                                      & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                         >> 0xfU))) 
                                                    | ((IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__id_uses_rs2) 
                                                       & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
                                                          == 
                                                          (0x1fU 
                                                           & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                              >> 0x14U))))));
    tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgExtracted_hcbf9439f__0 
        = ((IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hba77c3f4__0) 
           | (2U == (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                           >> 0xcU))));
    vlSelf->tb_core__DOT__dut__DOT__stall_if = (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read) 
                                                 & (0U 
                                                    != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q))) 
                                                & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
                                                    == 
                                                    (0x1fU 
                                                     & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                        >> 0xfU))) 
                                                   | ((IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__id_uses_rs2) 
                                                      & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
                                                         == 
                                                         (0x1fU 
                                                          & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                             >> 0x14U))))));
    vlSelf->tb_core__DOT__dut__DOT__mem_stall = ((IData)(tb_core__DOT__dut__DOT__mem_stage_inst__DOT____VdfgTmp_h57eccc98__0) 
                                                 & ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit)) 
                                                    | (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_resp_ready))));
    vlSelf->tb_core__DOT__dut__DOT__id_ctrl = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_imm = 0U;
    if ((0x40U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
        if ((0x20U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if ((0x10U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                        ? (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl)
                        : ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                            ? (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl)
                            : ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                ? ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                    ? ((0x100073U == vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                        ? (2U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl)
                                        : ((0x73U == vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                            ? (4U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl)
                                            : (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl)))
                                    : (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl))
                                : (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl))));
            } else if ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                                = (0x200000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                            vlSelf->tb_core__DOT__dut__DOT__id_imm 
                                = (((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0x1fU))) 
                                    << 0x15U) | ((0x100000U 
                                                  & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                     >> 0xbU)) 
                                                 | ((0xff000U 
                                                     & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q) 
                                                    | ((0x800U 
                                                        & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                           >> 9U)) 
                                                       | (0x7feU 
                                                          & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                             >> 0x14U))))));
                            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                                = (0x80U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                                = (0xa000U | (0x3f1fffU 
                                              & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                        } else {
                            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                        }
                    } else {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    }
                } else {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x200000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                        vlSelf->tb_core__DOT__dut__DOT__id_imm 
                            = vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i;
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x9080U | (0x3f007fU 
                                          & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                    } else {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    }
                } else {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    if (((IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hba77c3f4__0) 
                         | ((4U == (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                          >> 0xcU))) 
                            | ((5U == (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                             >> 0xcU))) 
                               | ((6U == (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xcU))) 
                                  | (7U == (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0xcU)))))))) {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = ((0x3fff87U & vlSelf->tb_core__DOT__dut__DOT__id_ctrl) 
                               | (0x40U | (0x38U & 
                                           (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                            >> 9U))));
                        vlSelf->tb_core__DOT__dut__DOT__id_imm 
                            = (((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                            >> 0x1fU))) 
                                << 0xdU) | ((0x1000U 
                                             & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0x13U)) 
                                            | ((0x800U 
                                                & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                   << 4U)) 
                                               | ((0x7e0U 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 0x14U)) 
                                                  | (0x1eU 
                                                     & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                        >> 7U))))));
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x3fcfffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    } else {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    }
                } else {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
            }
        } else {
            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
        }
    } else if ((0x20U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
        if ((0x10U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
            } else if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x200000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                        vlSelf->tb_core__DOT__dut__DOT__id_imm 
                            = (0xfffff000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q);
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x1a00U | (0x3fe0ffU 
                                          & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x3f3fffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    } else {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    }
                } else {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x200000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    if ((1U & (~ VL_ONEHOT0_I((((3U 
                                                 == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                << 9U) 
                                               | (((2U 
                                                    == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                   << 8U) 
                                                  | (((0x105U 
                                                       == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                      << 7U) 
                                                     | (((5U 
                                                          == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                         << 6U) 
                                                        | (((1U 
                                                             == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                            << 5U) 
                                                           | (((4U 
                                                                == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                               << 4U) 
                                                              | (((6U 
                                                                   == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                                  << 3U) 
                                                                 | (((7U 
                                                                      == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                                     << 2U) 
                                                                    | (((0x100U 
                                                                         == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                                        << 1U) 
                                                                       | (0U 
                                                                          == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0))))))))))))))) {
                        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                            VL_WRITEF("[%0t] %%Error: id_stage.sv:66: Assertion failed in %Ntb_core.dut.id_stage_inst: synthesis parallel_case, but multiple matches found\n",
                                      64,VL_TIME_UNITED_Q(1000),
                                      -9,vlSymsp->name());
                            VL_STOP_MT("rtl/id_stage.sv", 66, "");
                        }
                    }
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x3f0fffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    if (((((((((0U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x16U)) 
                                       | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xcU)))) 
                               | (0x100U == ((0x3f8U 
                                              & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                 >> 0x16U)) 
                                             | (7U 
                                                & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                   >> 0xcU))))) 
                              | (7U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                   >> 0x16U)) 
                                        | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                 >> 0xcU))))) 
                             | (6U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x16U)) 
                                       | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xcU))))) 
                            | (4U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                 >> 0x16U)) 
                                      | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0xcU))))) 
                           | (1U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0x16U)) 
                                     | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                              >> 0xcU))))) 
                          | (5U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0x16U)) 
                                    | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                             >> 0xcU))))) 
                         | (0x105U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x16U)) 
                                       | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xcU)))))) {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = ((0x3ff0ffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl) 
                               | (((0U == ((0x3f8U 
                                            & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0x16U)) 
                                           | (7U & 
                                              (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0xcU))))
                                    ? 0U : ((0x100U 
                                             == ((0x3f8U 
                                                  & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                     >> 0x16U)) 
                                                 | (7U 
                                                    & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                       >> 0xcU))))
                                             ? 1U : 
                                            ((7U == 
                                              ((0x3f8U 
                                                & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                   >> 0x16U)) 
                                               | (7U 
                                                  & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                     >> 0xcU))))
                                              ? 2U : 
                                             ((6U == 
                                               ((0x3f8U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0x16U)) 
                                                | (7U 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 0xcU))))
                                               ? 3U
                                               : ((4U 
                                                   == 
                                                   ((0x3f8U 
                                                     & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                        >> 0x16U)) 
                                                    | (7U 
                                                       & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                          >> 0xcU))))
                                                   ? 4U
                                                   : 
                                                  ((1U 
                                                    == 
                                                    ((0x3f8U 
                                                      & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                         >> 0x16U)) 
                                                     | (7U 
                                                        & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                           >> 0xcU))))
                                                    ? 5U
                                                    : 
                                                   ((5U 
                                                     == 
                                                     ((0x3f8U 
                                                       & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                          >> 0x16U)) 
                                                      | (7U 
                                                         & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                            >> 0xcU))))
                                                     ? 6U
                                                     : 7U))))))) 
                                  << 8U));
                    } else if ((2U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x16U)) 
                                       | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xcU))))) {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x800U | (0x3ff0ffU 
                                         & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                    } else if ((3U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x16U)) 
                                       | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xcU))))) {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x900U | (0x3ff0ffU 
                                         & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                    } else {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x1fffffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    }
                } else {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
            }
        } else if ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
        } else if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
        } else if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if (tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgExtracted_hcbf9439f__0) {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x80000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    vlSelf->tb_core__DOT__dut__DOT__id_imm 
                        = (((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                        >> 0x1fU))) 
                            << 0xcU) | ((0xfe0U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                   >> 0x14U)) 
                                        | (0x1fU & 
                                           (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                            >> 7U))));
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x1000U | (0x3fc0ffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = ((0x39ffffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl) 
                           | (0x60000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                          << 5U)));
                } else {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
            }
        } else {
            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
        }
    } else if ((0x10U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
        if ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
        } else if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x200000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    vlSelf->tb_core__DOT__dut__DOT__id_imm 
                        = (0xfffff000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q);
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x3000U | (0x3f00ffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                } else {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
            }
        } else if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (0x200000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                vlSelf->tb_core__DOT__dut__DOT__id_imm 
                    = vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i;
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (0x1000U | (0x3f0fffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = ((0x3ff0ffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl) 
                       | (((0x4000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                            ? ((0x2000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                ? ((0x1000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                    ? 2U : 3U) : ((0x1000U 
                                                   & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                                   ? 
                                                  ((0x40000000U 
                                                    & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x2000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                ? ((0x1000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                    ? 9U : 8U) : ((0x1000U 
                                                   & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                                   ? 5U
                                                   : 0U))) 
                          << 8U));
            } else {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
            }
        } else {
            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
        }
    } else if ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
        vlSelf->tb_core__DOT__dut__DOT__id_ctrl = (1U 
                                                   | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
    } else if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
        vlSelf->tb_core__DOT__dut__DOT__id_ctrl = (1U 
                                                   | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
    } else if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
        if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if (((IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgExtracted_hcbf9439f__0) 
                 | ((4U == (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                  >> 0xcU))) | (5U 
                                                == 
                                                (7U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0xcU)))))) {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (0x300000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                vlSelf->tb_core__DOT__dut__DOT__id_imm 
                    = vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i;
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = ((0x3800ffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl) 
                       | (0x5000U | ((0x60000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  << 5U)) 
                                     | (0x10000U & 
                                        (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                         << 2U)))));
            } else {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
            }
        } else {
            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
        }
    } else {
        vlSelf->tb_core__DOT__dut__DOT__id_ctrl = (1U 
                                                   | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
    }
    vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__f_hit 
        = (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__valid_q
           [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                      >> 2U))] & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__tag_q
                                  [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                             >> 2U))] 
                                  == (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                      >> 8U)));
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__access_done 
        = ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)) 
           & (IData)(tb_core__DOT__dut__DOT__mem_stage_inst__DOT____VdfgTmp_h57eccc98__0));
    vlSelf->tb_core__DOT__dut__DOT__ex_go = ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)) 
                                             & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q));
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__f_hit) 
         & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q
            [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                       >> 2U))] >> 1U))) {
        vlSelf->tb_core__DOT__dut__DOT__bp_pred_taken = 1U;
        vlSelf->tb_core__DOT__dut__DOT__bp_pred_target 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__target_q
            [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                       >> 2U))];
    } else {
        vlSelf->tb_core__DOT__dut__DOT__bp_pred_taken = 0U;
        vlSelf->tb_core__DOT__dut__DOT__bp_pred_target 
            = ((IData)(4U) + vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q);
    }
    vlSelf->tb_core__DOT__dut__DOT__ex_is_branch = 
        ((IData)(vlSelf->tb_core__DOT__dut__DOT__ex_go) 
         & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
            >> 6U));
    vlSelf->tb_core__DOT__dut__DOT__ex_is_jump = ((IData)(vlSelf->tb_core__DOT__dut__DOT__ex_go) 
                                                  & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                     >> 7U));
    vlSelf->tb_core__DOT__dut__DOT__ex_mispredict = 
        ((IData)(vlSelf->tb_core__DOT__dut__DOT__ex_go) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q) 
             != (IData)(vlSelf->tb_core__DOT__dut__DOT__ex_cf_taken)) 
            | ((IData)(vlSelf->tb_core__DOT__dut__DOT__ex_cf_taken) 
               & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                  != vlSelf->tb_core__DOT__dut__DOT__ex_cf_target))));
    vlSelf->tb_core__DOT__dut__DOT__ex_exception = 
        ((IData)(vlSelf->tb_core__DOT__dut__DOT__ex_go) 
         & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
            | ((vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                >> 2U) | (IData)(vlSelf->tb_core__DOT__dut__DOT__ex_misaligned_ls))));
    vlSelf->tb_core__DOT__dut__DOT__bp_update_en = 
        ((IData)(vlSelf->tb_core__DOT__dut__DOT__ex_is_branch) 
         | (IData)(vlSelf->tb_core__DOT__dut__DOT__ex_is_jump));
    vlSelf->tb_core__DOT__dut__DOT__redirect_ex = ((IData)(vlSelf->tb_core__DOT__dut__DOT__ex_exception) 
                                                   | (IData)(vlSelf->tb_core__DOT__dut__DOT__ex_mispredict));
    vlSelf->tb_core__DOT__dut__DOT__redirect_target_ex 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__ex_exception)
            ? 0x100U : ((IData)(vlSelf->tb_core__DOT__dut__DOT__ex_cf_taken)
                         ? vlSelf->tb_core__DOT__dut__DOT__ex_cf_target
                         : ((IData)(4U) + vlSelf->tb_core__DOT__dut__DOT__idex_pc_q)));
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex)
            ? vlSelf->tb_core__DOT__dut__DOT__redirect_target_ex
            : ((IData)(vlSelf->tb_core__DOT__dut__DOT__bp_pred_taken)
                ? vlSelf->tb_core__DOT__dut__DOT__bp_pred_target
                : ((IData)(4U) + vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q)));
}
