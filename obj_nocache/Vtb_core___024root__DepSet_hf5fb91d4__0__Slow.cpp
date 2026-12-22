// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"
#include "Vtb_core__Syms.h"
#include "Vtb_core___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core___024root___dump_triggers__stl(Vtb_core___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_core___024root___eval_triggers__stl(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_triggers__stl\n"); );
    // Body
    vlSelf->__VstlTriggered.set(0U, (IData)(vlSelf->__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_core___024root___dump_triggers__stl(vlSelf);
    }
#endif
}

VL_ATTR_COLD void Vtb_core___024root___stl_sequent__TOP__0(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___stl_sequent__TOP__0\n"); );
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
    vlSelf->tb_core__DOT__dut__DOT__ex_exc_cause = 
        ((1U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
          ? 2U : ((4U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                   ? 0xbU : ((0x80000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                              ? 6U : 4U)));
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__last 
        = (2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__cnt_q));
    vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__u_cnt 
        = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__cnt_q
        [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                   >> 2U))];
    vlSelf->tb_core__DOT__dut__DOT__wb_rd_we = ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q) 
                                                & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                                   >> 0x15U));
    vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__u_hit 
        = (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__valid_q
           [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                      >> 2U))] & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__tag_q
                                  [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                             >> 2U))] 
                                  == (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                      >> 8U)));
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
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
           & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
              >> 0x14U));
    tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hba77c3f4__0 
        = ((0U == (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                         >> 0xcU))) | (1U == (7U & 
                                              (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0xcU))));
    vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__f_hit 
        = (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__valid_q
           [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                      >> 2U))] & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__tag_q
                                  [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                             >> 2U))] 
                                  == (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                      >> 8U)));
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____VdfgTmp_hfbd1dce8__0 
        = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pt_mem
        [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                   >> 8U))];
    vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
        = ((2U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                         >> 0xeU))) ? vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q
            : vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q);
    vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
        = ((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                         >> 0xeU))) ? vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q
            : ((2U == (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                             >> 0xeU))) ? vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q
                : vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
           & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
              >> 0x15U));
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_fwd_valid_q) 
           & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
              >> 0x15U));
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__is_mem_op 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
           & (IData)((0U != (0x180000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q))));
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
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____VdfgTmp_h12ee0639__0 
        = ((0x40U > (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                     >> 8U)) & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____VdfgTmp_hfbd1dce8__0);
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
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
        = ((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))
            ? vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data
            : ((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))
                ? vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q
                : vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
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
    tb_core__DOT__dut__DOT__mem_stage_inst__DOT____VdfgTmp_h57eccc98__0 
        = ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_page_fault)) 
           & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__is_mem_op));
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
    vlSelf->tb_core__DOT__dut__DOT__mem_stall = ((IData)(tb_core__DOT__dut__DOT__mem_stage_inst__DOT____VdfgTmp_h57eccc98__0) 
                                                 & ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit)) 
                                                    | (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_resp_ready))));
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
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__access_done 
        = ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)) 
           & (IData)(tb_core__DOT__dut__DOT__mem_stage_inst__DOT____VdfgTmp_h57eccc98__0));
    vlSelf->tb_core__DOT__dut__DOT__ex_go = ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)) 
                                             & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q));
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
