// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_core__Syms.h"


void Vtb_core___024root__trace_chg_0_sub_0(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_core___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_chg_0\n"); );
    // Init
    Vtb_core___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_core___024root*>(voidSelf);
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_core___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_core___024root__trace_chg_0_sub_0(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgIData(oldp+0,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+1,(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+2,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+3,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__unnamedblk1__DOT__i),32);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[3U]))) {
        bufp->chgIData(oldp+4,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0]),32);
        bufp->chgIData(oldp+5,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[1]),32);
        bufp->chgIData(oldp+6,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[2]),32);
        bufp->chgIData(oldp+7,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[3]),32);
        bufp->chgIData(oldp+8,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[4]),32);
        bufp->chgIData(oldp+9,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[5]),32);
        bufp->chgIData(oldp+10,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[6]),32);
        bufp->chgIData(oldp+11,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[7]),32);
        bufp->chgIData(oldp+12,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[8]),32);
        bufp->chgIData(oldp+13,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[9]),32);
        bufp->chgIData(oldp+14,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[10]),32);
        bufp->chgIData(oldp+15,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[11]),32);
        bufp->chgIData(oldp+16,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[12]),32);
        bufp->chgIData(oldp+17,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[13]),32);
        bufp->chgIData(oldp+18,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[14]),32);
        bufp->chgIData(oldp+19,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[15]),32);
        bufp->chgIData(oldp+20,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[16]),32);
        bufp->chgIData(oldp+21,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[17]),32);
        bufp->chgIData(oldp+22,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[18]),32);
        bufp->chgIData(oldp+23,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[19]),32);
        bufp->chgIData(oldp+24,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[20]),32);
        bufp->chgIData(oldp+25,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[21]),32);
        bufp->chgIData(oldp+26,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[22]),32);
        bufp->chgIData(oldp+27,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[23]),32);
        bufp->chgIData(oldp+28,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[24]),32);
        bufp->chgIData(oldp+29,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[25]),32);
        bufp->chgIData(oldp+30,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[26]),32);
        bufp->chgIData(oldp+31,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[27]),32);
        bufp->chgIData(oldp+32,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[28]),32);
        bufp->chgIData(oldp+33,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[29]),32);
        bufp->chgIData(oldp+34,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[30]),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[2U])) {
        bufp->chgIData(oldp+35,(vlSelf->tb_core__DOT__page_faults),32);
        bufp->chgIData(oldp+36,(vlSelf->tb_core__DOT__cov_fwd_exmem),32);
        bufp->chgIData(oldp+37,(vlSelf->tb_core__DOT__cov_fwd_memwb),32);
        bufp->chgIData(oldp+38,(vlSelf->tb_core__DOT__cov_fwd_dual),32);
        bufp->chgIData(oldp+39,(vlSelf->tb_core__DOT__cov_load_use_stall),32);
        bufp->chgIData(oldp+40,(vlSelf->tb_core__DOT__cov_no_false_stall),32);
        bufp->chgIData(oldp+41,(vlSelf->tb_core__DOT__perf_cycles),32);
        bufp->chgIData(oldp+42,(vlSelf->tb_core__DOT__perf_retired),32);
        bufp->chgIData(oldp+43,(vlSelf->tb_core__DOT__perf_branches),32);
        bufp->chgIData(oldp+44,(vlSelf->tb_core__DOT__perf_br_misp),32);
        bufp->chgIData(oldp+45,(vlSelf->tb_core__DOT__perf_br_taken),32);
        bufp->chgIData(oldp+46,(vlSelf->tb_core__DOT__perf_jumps),32);
        bufp->chgIData(oldp+47,(vlSelf->tb_core__DOT__perf_jmp_misp),32);
        bufp->chgIData(oldp+48,(vlSelf->tb_core__DOT__perf_exceptions),32);
        bufp->chgIData(oldp+49,(vlSelf->tb_core__DOT__perf_exc_illegal),32);
        bufp->chgIData(oldp+50,(vlSelf->tb_core__DOT__perf_exc_ecall),32);
        bufp->chgIData(oldp+51,(vlSelf->tb_core__DOT__perf_exc_ld_mis),32);
        bufp->chgIData(oldp+52,(vlSelf->tb_core__DOT__perf_exc_st_mis),32);
        bufp->chgIData(oldp+53,((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                                 - (IData)(4U))),32);
        bufp->chgBit(oldp+54,(vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q));
        bufp->chgIData(oldp+55,(vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q),32);
        bufp->chgIData(oldp+56,(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q),32);
        bufp->chgIData(oldp+57,(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q),32);
        bufp->chgIData(oldp+58,(vlSelf->tb_core__DOT__dut__DOT__idex_imm_q),32);
        bufp->chgCData(oldp+59,(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q),5);
        bufp->chgCData(oldp+60,(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q),5);
        bufp->chgBit(oldp+61,(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q));
        bufp->chgIData(oldp+62,(vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q),32);
        bufp->chgIData(oldp+63,(vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q),32);
        bufp->chgIData(oldp+64,(vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q),32);
        bufp->chgIData(oldp+65,(vlSelf->tb_core__DOT__dut__DOT__trap_pc_q),32);
        bufp->chgIData(oldp+66,(vlSelf->tb_core__DOT__dut__DOT__trap_count_q),32);
        bufp->chgCData(oldp+67,(vlSelf->tb_core__DOT__dut__DOT__trap_cause_q),4);
        bufp->chgBit(oldp+68,(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q));
        bufp->chgIData(oldp+69,(vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q),22);
        bufp->chgIData(oldp+70,(vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q),32);
        bufp->chgIData(oldp+71,(vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q),32);
        bufp->chgIData(oldp+72,(vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q),32);
        bufp->chgIData(oldp+73,(vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q),32);
        bufp->chgIData(oldp+74,(vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q),32);
        bufp->chgIData(oldp+75,(vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+76,((vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                 >> 8U)),24);
        bufp->chgIData(oldp+77,(((0x40U > (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                           >> 8U)) ? 
                                 (0xffffffU & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____VdfgTmp_hfbd1dce8__0 
                                               >> 1U))
                                  : 0U)),24);
        bufp->chgCData(oldp+78,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__lat_q),4);
        bufp->chgCData(oldp+79,((3U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)),2);
        bufp->chgSData(oldp+80,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q),16);
        bufp->chgIData(oldp+81,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[0]),26);
        bufp->chgIData(oldp+82,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[1]),26);
        bufp->chgIData(oldp+83,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[2]),26);
        bufp->chgIData(oldp+84,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[3]),26);
        bufp->chgIData(oldp+85,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[4]),26);
        bufp->chgIData(oldp+86,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[5]),26);
        bufp->chgIData(oldp+87,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[6]),26);
        bufp->chgIData(oldp+88,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[7]),26);
        bufp->chgIData(oldp+89,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[8]),26);
        bufp->chgIData(oldp+90,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[9]),26);
        bufp->chgIData(oldp+91,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[10]),26);
        bufp->chgIData(oldp+92,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[11]),26);
        bufp->chgIData(oldp+93,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[12]),26);
        bufp->chgIData(oldp+94,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[13]),26);
        bufp->chgIData(oldp+95,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[14]),26);
        bufp->chgIData(oldp+96,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[15]),26);
        bufp->chgIData(oldp+97,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q[0]),32);
        bufp->chgIData(oldp+98,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q[1]),32);
        bufp->chgIData(oldp+99,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q[2]),32);
        bufp->chgIData(oldp+100,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q[3]),32);
        bufp->chgIData(oldp+101,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q[4]),32);
        bufp->chgIData(oldp+102,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q[5]),32);
        bufp->chgIData(oldp+103,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q[6]),32);
        bufp->chgIData(oldp+104,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q[7]),32);
        bufp->chgIData(oldp+105,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q[8]),32);
        bufp->chgIData(oldp+106,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q[9]),32);
        bufp->chgIData(oldp+107,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q[10]),32);
        bufp->chgIData(oldp+108,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q[11]),32);
        bufp->chgIData(oldp+109,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q[12]),32);
        bufp->chgIData(oldp+110,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q[13]),32);
        bufp->chgIData(oldp+111,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q[14]),32);
        bufp->chgIData(oldp+112,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q[15]),32);
        bufp->chgIData(oldp+113,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__rd_hit_q),32);
        bufp->chgIData(oldp+114,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__rd_miss_q),32);
        bufp->chgIData(oldp+115,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__wr_hit_q),32);
        bufp->chgIData(oldp+116,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__wr_miss_q),32);
        bufp->chgCData(oldp+117,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q),8);
        bufp->chgIData(oldp+118,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q[0]),24);
        bufp->chgIData(oldp+119,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q[1]),24);
        bufp->chgIData(oldp+120,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q[2]),24);
        bufp->chgIData(oldp+121,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q[3]),24);
        bufp->chgIData(oldp+122,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q[4]),24);
        bufp->chgIData(oldp+123,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q[5]),24);
        bufp->chgIData(oldp+124,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q[6]),24);
        bufp->chgIData(oldp+125,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q[7]),24);
        bufp->chgIData(oldp+126,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q[0]),24);
        bufp->chgIData(oldp+127,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q[1]),24);
        bufp->chgIData(oldp+128,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q[2]),24);
        bufp->chgIData(oldp+129,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q[3]),24);
        bufp->chgIData(oldp+130,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q[4]),24);
        bufp->chgIData(oldp+131,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q[5]),24);
        bufp->chgIData(oldp+132,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q[6]),24);
        bufp->chgIData(oldp+133,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q[7]),24);
        bufp->chgCData(oldp+134,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__fifo_ptr_q),3);
        bufp->chgCData(oldp+135,((0xffU & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)),8);
        bufp->chgIData(oldp+136,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__hits_q),32);
        bufp->chgIData(oldp+137,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__misses_q),32);
        bufp->chgIData(oldp+138,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__accesses_q),32);
        bufp->chgBit(oldp+139,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__had_miss_q));
        bufp->chgCData(oldp+140,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__cnt_q),2);
        bufp->chgBit(oldp+141,((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__cnt_q))));
        bufp->chgBit(oldp+142,((0x40U > (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                         >> 8U))));
        bufp->chgIData(oldp+143,(((0x40U > (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                            >> 8U))
                                   ? vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____VdfgTmp_hfbd1dce8__0
                                   : 0U)),25);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[4U])) {
        bufp->chgBit(oldp+144,(vlSelf->tb_core__DOT__sva_rst_n));
        bufp->chgIData(oldp+145,(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q),32);
        bufp->chgBit(oldp+146,(vlSelf->tb_core__DOT__dut__DOT__stall_if));
        bufp->chgBit(oldp+147,(vlSelf->tb_core__DOT__dut__DOT__stall_id));
        bufp->chgBit(oldp+148,(vlSelf->tb_core__DOT__dut__DOT__bubble_ex));
        bufp->chgBit(oldp+149,(vlSelf->tb_core__DOT__dut__DOT__redirect_ex));
        bufp->chgIData(oldp+150,(vlSelf->tb_core__DOT__dut__DOT__redirect_target_ex),32);
        bufp->chgBit(oldp+151,(vlSelf->tb_core__DOT__dut__DOT__mem_stall));
        bufp->chgBit(oldp+152,(vlSelf->tb_core__DOT__dut__DOT__mem_page_fault));
        bufp->chgBit(oldp+153,(vlSelf->tb_core__DOT__dut__DOT__bp_pred_taken));
        bufp->chgIData(oldp+154,(vlSelf->tb_core__DOT__dut__DOT__bp_pred_target),32);
        bufp->chgBit(oldp+155,(vlSelf->tb_core__DOT__dut__DOT__bp_update_en));
        bufp->chgBit(oldp+156,(vlSelf->tb_core__DOT__dut__DOT__ex_cf_taken));
        bufp->chgIData(oldp+157,(vlSelf->tb_core__DOT__dut__DOT__idex_pc_q),32);
        bufp->chgIData(oldp+158,(vlSelf->tb_core__DOT__dut__DOT__ex_cf_target),32);
        bufp->chgBit(oldp+159,(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q));
        bufp->chgIData(oldp+160,(vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q),32);
        bufp->chgIData(oldp+161,(vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q),32);
        bufp->chgCData(oldp+162,((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                           >> 0xfU))),5);
        bufp->chgCData(oldp+163,((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                           >> 0x14U))),5);
        bufp->chgCData(oldp+164,((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                           >> 7U))),5);
        bufp->chgIData(oldp+165,(vlSelf->tb_core__DOT__dut__DOT__id_imm),32);
        bufp->chgIData(oldp+166,(vlSelf->tb_core__DOT__dut__DOT__id_ctrl),22);
        bufp->chgCData(oldp+167,(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q),5);
        bufp->chgIData(oldp+168,(vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q),32);
        bufp->chgBit(oldp+169,(vlSelf->tb_core__DOT__dut__DOT__wb_rd_we));
        bufp->chgBit(oldp+170,(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q));
        bufp->chgCData(oldp+171,(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q),5);
        bufp->chgIData(oldp+172,(vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q),22);
        bufp->chgIData(oldp+173,(vlSelf->tb_core__DOT__dut__DOT__ex_alu_result),32);
        bufp->chgIData(oldp+174,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd),32);
        bufp->chgCData(oldp+175,(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel),2);
        bufp->chgCData(oldp+176,(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel),2);
        bufp->chgIData(oldp+177,(vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data),32);
        bufp->chgIData(oldp+178,(vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q),22);
        bufp->chgBit(oldp+179,(vlSelf->tb_core__DOT__dut__DOT__ex_misaligned_ls));
        bufp->chgBit(oldp+180,(vlSelf->tb_core__DOT__dut__DOT__ex_is_branch));
        bufp->chgBit(oldp+181,(vlSelf->tb_core__DOT__dut__DOT__ex_is_jump));
        bufp->chgIData(oldp+182,(((IData)(vlSelf->tb_core__DOT__dut__DOT__ex_cf_taken)
                                   ? vlSelf->tb_core__DOT__dut__DOT__ex_cf_target
                                   : ((IData)(4U) + vlSelf->tb_core__DOT__dut__DOT__idex_pc_q))),32);
        bufp->chgBit(oldp+183,(vlSelf->tb_core__DOT__dut__DOT__ex_mispredict));
        bufp->chgBit(oldp+184,(vlSelf->tb_core__DOT__dut__DOT__ex_go));
        bufp->chgBit(oldp+185,(vlSelf->tb_core__DOT__dut__DOT__ex_exception));
        bufp->chgCData(oldp+186,(vlSelf->tb_core__DOT__dut__DOT__ex_exc_cause),4);
        bufp->chgBit(oldp+187,(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q));
        bufp->chgIData(oldp+188,(vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q),32);
        bufp->chgCData(oldp+189,(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q),5);
        bufp->chgBit(oldp+190,(vlSelf->tb_core__DOT__dut__DOT__memwb_fwd_valid_q));
        bufp->chgCData(oldp+191,((0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                           >> 2U))),6);
        bufp->chgIData(oldp+192,((vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                  >> 8U)),24);
        bufp->chgBit(oldp+193,(vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__f_hit));
        bufp->chgCData(oldp+194,((0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                           >> 2U))),6);
        bufp->chgIData(oldp+195,((vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                  >> 8U)),24);
        bufp->chgBit(oldp+196,(vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__u_hit));
        bufp->chgCData(oldp+197,(vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__u_cnt),2);
        bufp->chgIData(oldp+198,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd),32);
        bufp->chgIData(oldp+199,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a),32);
        bufp->chgIData(oldp+200,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b),32);
        bufp->chgBit(oldp+201,(((0x20U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                                 ? ((0x10U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                                     ? ((8U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                                         ? (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                            >= vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)
                                         : (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                            < vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd))
                                     : ((8U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                                         ? VL_GTES_III(32, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)
                                         : VL_LTS_III(32, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)))
                                 : ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                              >> 4U))) 
                                    && ((8U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                                         ? (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                            != vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)
                                         : (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                            == vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd))))));
        bufp->chgCData(oldp+202,((0xfU & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                          >> 8U))),4);
        bufp->chgCData(oldp+203,((0x7fU & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)),7);
        bufp->chgBit(oldp+204,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read));
        bufp->chgBit(oldp+205,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write));
        bufp->chgBit(oldp+206,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write));
        bufp->chgBit(oldp+207,(vlSelf->tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__id_uses_rs2));
        bufp->chgCData(oldp+208,((7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                        >> 0xcU))),3);
        bufp->chgCData(oldp+209,((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                  >> 0x19U)),7);
        bufp->chgIData(oldp+210,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i),32);
        bufp->chgIData(oldp+211,((((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0x1fU))) 
                                   << 0xcU) | ((0xfe0U 
                                                & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                   >> 0x14U)) 
                                               | (0x1fU 
                                                  & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                     >> 7U))))),32);
        bufp->chgIData(oldp+212,((((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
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
                                                           >> 7U))))))),32);
        bufp->chgIData(oldp+213,((0xfffff000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)),32);
        bufp->chgIData(oldp+214,((((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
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
                                                            >> 0x14U))))))),32);
        bufp->chgBit(oldp+215,(((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall) 
                                | (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if))));
        bufp->chgIData(oldp+216,(((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex)
                                   ? vlSelf->tb_core__DOT__dut__DOT__redirect_target_ex
                                   : ((IData)(vlSelf->tb_core__DOT__dut__DOT__bp_pred_taken)
                                       ? vlSelf->tb_core__DOT__dut__DOT__bp_pred_target
                                       : ((IData)(4U) 
                                          + vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q)))),32);
        bufp->chgBit(oldp+217,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__is_mem_op));
        bufp->chgBit(oldp+218,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit));
        bufp->chgBit(oldp+219,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_refill_en));
        bufp->chgBit(oldp+220,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__access_done));
        bufp->chgIData(oldp+221,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr),32);
        bufp->chgBit(oldp+222,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_resp_ready));
        bufp->chgBit(oldp+223,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req_valid));
        bufp->chgBit(oldp+224,((1U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                      >> 0x13U))));
        bufp->chgBit(oldp+225,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_resp_ready));
        bufp->chgIData(oldp+226,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__addr_unused),32);
        bufp->chgCData(oldp+227,((3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                        >> 0x11U))),2);
        bufp->chgCData(oldp+228,((0xfU & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                                          >> 2U))),4);
        bufp->chgIData(oldp+229,((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                                  >> 6U)),26);
        bufp->chgBit(oldp+230,(((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req_valid) 
                                & ((vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                    >> 0x13U) & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_resp_ready)))));
        bufp->chgCData(oldp+231,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__dmem_inst__size),2);
        bufp->chgSData(oldp+232,((0x3fffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__addr_unused)),14);
        bufp->chgSData(oldp+233,((0x3fffU & ((IData)(1U) 
                                             + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__addr_unused))),14);
        bufp->chgSData(oldp+234,((0x3fffU & ((IData)(2U) 
                                             + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__addr_unused))),14);
        bufp->chgSData(oldp+235,((0x3fffU & ((IData)(3U) 
                                             + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__addr_unused))),14);
        bufp->chgIData(oldp+236,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__hit_ppn),24);
        bufp->chgBit(oldp+237,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__walker_inst__start));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[5U])) {
        bufp->chgIData(oldp+238,(vlSelf->tb_core__DOT__dut__DOT__mem_rdata),32);
        bufp->chgIData(oldp+239,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata),32);
        bufp->chgCData(oldp+240,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__b),8);
        bufp->chgIData(oldp+241,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word),32);
    }
    bufp->chgBit(oldp+242,(vlSelf->tb_core__DOT__clk));
    bufp->chgBit(oldp+243,(vlSelf->tb_core__DOT__rst_n));
    bufp->chgIData(oldp+244,(vlSelf->tb_core__DOT__trace_fd),32);
    bufp->chgIData(oldp+245,(vlSelf->tb_core__DOT__max_cycles),32);
    bufp->chgIData(oldp+246,(vlSelf->tb_core__DOT__cycle_count),32);
    bufp->chgIData(oldp+247,(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem
                             [(0xfffU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                         >> 2U))]),32);
    bufp->chgIData(oldp+248,(((0U == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0xfU)))
                               ? 0U : (((IData)(vlSelf->tb_core__DOT__dut__DOT__wb_rd_we) 
                                        & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                                           == (0x1fU 
                                               & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0xfU))))
                                        ? vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q
                                        : ((0x1eU >= 
                                            (0x1fU 
                                             & ((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                 >> 0xfU) 
                                                - (IData)(1U))))
                                            ? vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs
                                           [(0x1fU 
                                             & ((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                 >> 0xfU) 
                                                - (IData)(1U)))]
                                            : 0U)))),32);
    bufp->chgIData(oldp+249,(((0U == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0x14U)))
                               ? 0U : (((IData)(vlSelf->tb_core__DOT__dut__DOT__wb_rd_we) 
                                        & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                                           == (0x1fU 
                                               & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x14U))))
                                        ? vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q
                                        : ((0x1eU >= 
                                            (0x1fU 
                                             & ((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                 >> 0x14U) 
                                                - (IData)(1U))))
                                            ? vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs
                                           [(0x1fU 
                                             & ((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                 >> 0x14U) 
                                                - (IData)(1U)))]
                                            : 0U)))),32);
    bufp->chgBit(oldp+250,(((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____VdfgTmp_h12ee0639__0)) 
                            & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____VdfgTmp_hfd348085__0))));
    bufp->chgSData(oldp+251,((0xffffU & ((2U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)
                                          ? (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata 
                                             >> 0x10U)
                                          : vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata))),16);
}

void Vtb_core___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_cleanup\n"); );
    // Init
    Vtb_core___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_core___024root*>(voidSelf);
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
}
