// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vtb_tiny__Syms.h"


void Vtb_tiny___024root__trace_chg_0_sub_0(Vtb_tiny___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_tiny___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root__trace_chg_0\n"); );
    // Body
    Vtb_tiny___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_tiny___024root*>(voidSelf);
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vtb_tiny___024root__trace_chg_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

void Vtb_tiny___024root__trace_chg_dtype____0(Vtb_tiny___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const ::VlUnpacked<::IData/*31:0*/, 32>& __VdtypeVar);

void Vtb_tiny___024root__trace_chg_0_sub_0(Vtb_tiny___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root__trace_chg_0_sub_0\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY((vlSelfRef.__VtraceActivity[1U]))) {
        bufp->chgIData(oldp+0,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc),32);
        bufp->chgIData(oldp+1,(((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__jalr)
                                 ? (0xfffffffeU & vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__result)
                                 : (((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__jump) 
                                     | ((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__branch) 
                                        & ((::IData)(vlSelfRef.__Vdfg_Regularize_1158)
                                            ? ((::IData)(vlSelfRef.__Vdfg_Regularize_1149)
                                                ? ((::IData)(vlSelfRef.__Vdfg_Regularize_1146)
                                                    ? 
                                                   (vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs1_data 
                                                    >= vlSelfRef.tb_tiny__DOT__dut__DOT__u_data_mem__DOT__wdata)
                                                    : 
                                                   (vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs1_data 
                                                    < vlSelfRef.tb_tiny__DOT__dut__DOT__u_data_mem__DOT__wdata))
                                                : ((::IData)(vlSelfRef.__Vdfg_Regularize_1146)
                                                    ? 
                                                   VL_GTES_III(32, vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs1_data, vlSelfRef.tb_tiny__DOT__dut__DOT__u_data_mem__DOT__wdata)
                                                    : 
                                                   VL_LTS_III(32, vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs1_data, vlSelfRef.tb_tiny__DOT__dut__DOT__u_data_mem__DOT__wdata)))
                                            : ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_1149)) 
                                               & ((::IData)(vlSelfRef.__Vdfg_Regularize_1146)
                                                   ? 
                                                  (vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs1_data 
                                                   != vlSelfRef.tb_tiny__DOT__dut__DOT__u_data_mem__DOT__wdata)
                                                   : 
                                                  (vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs1_data 
                                                   == vlSelfRef.tb_tiny__DOT__dut__DOT__u_data_mem__DOT__wdata))))))
                                     ? vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__result
                                     : ((::IData)(4U) 
                                        + vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc)))),32);
        bufp->chgIData(oldp+2,(((::IData)(4U) + vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc)),32);
        bufp->chgCData(oldp+3,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__alu_op),4);
        bufp->chgBit(oldp+4,(((::IData)(vlSelfRef.__Vdfg_Regularize_1157)
                               ? ((::IData)(vlSelfRef.__Vdfg_Regularize_1147) 
                                  & ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_1148)) 
                                     & ((::IData)(vlSelfRef.__Vdfg_Regularize_1156)
                                         ? (::IData)(vlSelfRef.__Vdfg_Regularize_1163)
                                         : ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_1155)) 
                                            & (::IData)(vlSelfRef.__Vdfg_Regularize_1169)))))
                               : ((::IData)(vlSelfRef.__Vdfg_Regularize_1148) 
                                  & ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_1156)) 
                                     & ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_1147)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1163)))))));
        bufp->chgBit(oldp+5,(((::IData)(vlSelfRef.__Vdfg_Regularize_1157)
                               ? ((::IData)(vlSelfRef.__Vdfg_Regularize_1147) 
                                  & ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_1148)) 
                                     & ((::IData)(vlSelfRef.__Vdfg_Regularize_1156)
                                         ? (::IData)(vlSelfRef.__Vdfg_Regularize_1163)
                                         : ((::IData)(vlSelfRef.__Vdfg_Regularize_1155)
                                             ? ((0U 
                                                 == (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct3)) 
                                                & (::IData)(vlSelfRef.__Vdfg_Regularize_1154))
                                             : (::IData)(vlSelfRef.__Vdfg_Regularize_1169)))))
                               : ((::IData)(vlSelfRef.__Vdfg_Regularize_1147)
                                   ? (::IData)(vlSelfRef.__Vdfg_Regularize_1170)
                                   : ((::IData)(vlSelfRef.__Vdfg_Regularize_1148)
                                       ? (::IData)(vlSelfRef.__Vdfg_Regularize_1168)
                                       : (::IData)(vlSelfRef.__Vdfg_Regularize_1174))))));
        bufp->chgBit(oldp+6,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__reg_write));
        bufp->chgBit(oldp+7,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__mem_read));
        bufp->chgBit(oldp+8,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__mem_write));
        bufp->chgCData(oldp+9,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__wb_sel),2);
        bufp->chgBit(oldp+10,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__branch));
        bufp->chgBit(oldp+11,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__jump));
        bufp->chgBit(oldp+12,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__jalr));
        bufp->chgBit(oldp+13,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal));
        bufp->chgCData(oldp+14,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs1),5);
        bufp->chgCData(oldp+15,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs2),5);
        bufp->chgCData(oldp+16,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rd),5);
        bufp->chgIData(oldp+17,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs1_data),32);
        bufp->chgIData(oldp+18,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_data_mem__DOT__wdata),32);
        bufp->chgIData(oldp+19,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_imm__DOT__imm),32);
        bufp->chgIData(oldp+20,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a),32);
        bufp->chgIData(oldp+21,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b),32);
        bufp->chgIData(oldp+22,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__result),32);
        bufp->chgBit(oldp+23,((1U & (::IData)((1ULL 
                                               & (((::QData)((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a)) 
                                                   + 
                                                   ((::QData)((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__sub)) 
                                                    + (::QData)((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b_xor)))) 
                                                  >> 0x00000020U))))));
        bufp->chgBit(oldp+24,((((vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a 
                                 >> 0x0000001fU) == 
                                (vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b_xor 
                                 >> 0x0000001fU)) & 
                               ((vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a 
                                 >> 0x0000001fU) != 
                                (vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__arithmetic_result 
                                 >> 0x0000001fU)))));
        bufp->chgIData(oldp+25,(((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__mem_read)
                                  ? vlSelfRef.tb_tiny__DOT__dut__DOT__u_data_mem__DOT__mem
                                 [(0x000000ffU & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__result 
                                                  >> 2U))]
                                  : 0U)),32);
        bufp->chgIData(oldp+26,(((2U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__wb_sel))
                                  ? ((1U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__wb_sel))
                                      ? vlSelfRef.tb_tiny__DOT__dut__DOT__u_imm__DOT__imm
                                      : ((::IData)(4U) 
                                         + vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc))
                                  : ((1U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__wb_sel))
                                      ? ((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__mem_read)
                                          ? vlSelfRef.tb_tiny__DOT__dut__DOT__u_data_mem__DOT__mem
                                         [(0x000000ffU 
                                           & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__result 
                                              >> 2U))]
                                          : 0U) : vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__result))),32);
        bufp->chgBit(oldp+27,(((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__branch) 
                               & ((::IData)(vlSelfRef.__Vdfg_Regularize_1158)
                                   ? ((::IData)(vlSelfRef.__Vdfg_Regularize_1149)
                                       ? ((::IData)(vlSelfRef.__Vdfg_Regularize_1146)
                                           ? (vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs1_data 
                                              >= vlSelfRef.tb_tiny__DOT__dut__DOT__u_data_mem__DOT__wdata)
                                           : (vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs1_data 
                                              < vlSelfRef.tb_tiny__DOT__dut__DOT__u_data_mem__DOT__wdata))
                                       : ((::IData)(vlSelfRef.__Vdfg_Regularize_1146)
                                           ? VL_GTES_III(32, vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs1_data, vlSelfRef.tb_tiny__DOT__dut__DOT__u_data_mem__DOT__wdata)
                                           : VL_LTS_III(32, vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs1_data, vlSelfRef.tb_tiny__DOT__dut__DOT__u_data_mem__DOT__wdata)))
                                   : ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_1149)) 
                                      & ((::IData)(vlSelfRef.__Vdfg_Regularize_1146)
                                          ? (vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs1_data 
                                             != vlSelfRef.tb_tiny__DOT__dut__DOT__u_data_mem__DOT__wdata)
                                          : (vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs1_data 
                                             == vlSelfRef.tb_tiny__DOT__dut__DOT__u_data_mem__DOT__wdata)))))));
        bufp->chgBit(oldp+28,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__sub));
        bufp->chgIData(oldp+29,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b_xor),32);
        bufp->chgIData(oldp+30,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__arithmetic_result),32);
        bufp->chgBit(oldp+31,((1U & ((vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__arithmetic_result 
                                      >> 0x0000001fU) 
                                     ^ (((vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a 
                                          >> 0x0000001fU) 
                                         == (vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b_xor 
                                             >> 0x0000001fU)) 
                                        & ((vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a 
                                            >> 0x0000001fU) 
                                           != (vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__arithmetic_result 
                                               >> 0x0000001fU)))))));
        bufp->chgBit(oldp+32,((1U & (~ (::IData)((1ULL 
                                                  & (((::QData)((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a)) 
                                                      + 
                                                      ((::QData)((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__sub)) 
                                                       + (::QData)((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b_xor)))) 
                                                     >> 0x00000020U)))))));
        bufp->chgIData(oldp+33,((vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a 
                                 & vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b)),32);
        bufp->chgIData(oldp+34,((vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a 
                                 | vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b)),32);
        bufp->chgIData(oldp+35,((vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a 
                                 ^ vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b)),32);
        bufp->chgIData(oldp+36,((vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a 
                                 << (0x0000001fU & vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b))),32);
        bufp->chgIData(oldp+37,((vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a 
                                 >> (0x0000001fU & vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b))),32);
        bufp->chgIData(oldp+38,(VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a, 
                                               (0x0000001fU 
                                                & vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b))),32);
        bufp->chgCData(oldp+39,((0x0000001fU & vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b)),5);
        bufp->chgCData(oldp+40,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode),7);
        bufp->chgCData(oldp+41,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct3),3);
        bufp->chgCData(oldp+42,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct7),7);
        Vtb_tiny___024root__trace_chg_dtype____0(vlSelf, bufp, 43, vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs);
    }
    bufp->chgBit(oldp+75,(vlSelfRef.tb_tiny__DOT__clk));
    bufp->chgBit(oldp+76,(vlSelfRef.tb_tiny__DOT__reset));
    bufp->chgIData(oldp+77,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_im__DOT__mem
                            [(0x000000ffU & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc 
                                             >> 2U))]),32);
    bufp->chgBit(oldp+78,(((~ (::IData)(vlSelfRef.tb_tiny__DOT__reset)) 
                           & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__mem_write))));
    bufp->chgBit(oldp+79,(((~ (::IData)(vlSelfRef.tb_tiny__DOT__reset)) 
                           & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__reg_write))));
}

void Vtb_tiny___024root__trace_chg_dtype____0(Vtb_tiny___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const ::VlUnpacked<::IData/*31:0*/, 32>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root__trace_chg_dtype____0\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgIData(oldp+0,(__VdtypeVar[31]),32);
    bufp->chgIData(oldp+1,(__VdtypeVar[30]),32);
    bufp->chgIData(oldp+2,(__VdtypeVar[29]),32);
    bufp->chgIData(oldp+3,(__VdtypeVar[28]),32);
    bufp->chgIData(oldp+4,(__VdtypeVar[27]),32);
    bufp->chgIData(oldp+5,(__VdtypeVar[26]),32);
    bufp->chgIData(oldp+6,(__VdtypeVar[25]),32);
    bufp->chgIData(oldp+7,(__VdtypeVar[24]),32);
    bufp->chgIData(oldp+8,(__VdtypeVar[23]),32);
    bufp->chgIData(oldp+9,(__VdtypeVar[22]),32);
    bufp->chgIData(oldp+10,(__VdtypeVar[21]),32);
    bufp->chgIData(oldp+11,(__VdtypeVar[20]),32);
    bufp->chgIData(oldp+12,(__VdtypeVar[19]),32);
    bufp->chgIData(oldp+13,(__VdtypeVar[18]),32);
    bufp->chgIData(oldp+14,(__VdtypeVar[17]),32);
    bufp->chgIData(oldp+15,(__VdtypeVar[16]),32);
    bufp->chgIData(oldp+16,(__VdtypeVar[15]),32);
    bufp->chgIData(oldp+17,(__VdtypeVar[14]),32);
    bufp->chgIData(oldp+18,(__VdtypeVar[13]),32);
    bufp->chgIData(oldp+19,(__VdtypeVar[12]),32);
    bufp->chgIData(oldp+20,(__VdtypeVar[11]),32);
    bufp->chgIData(oldp+21,(__VdtypeVar[10]),32);
    bufp->chgIData(oldp+22,(__VdtypeVar[9]),32);
    bufp->chgIData(oldp+23,(__VdtypeVar[8]),32);
    bufp->chgIData(oldp+24,(__VdtypeVar[7]),32);
    bufp->chgIData(oldp+25,(__VdtypeVar[6]),32);
    bufp->chgIData(oldp+26,(__VdtypeVar[5]),32);
    bufp->chgIData(oldp+27,(__VdtypeVar[4]),32);
    bufp->chgIData(oldp+28,(__VdtypeVar[3]),32);
    bufp->chgIData(oldp+29,(__VdtypeVar[2]),32);
    bufp->chgIData(oldp+30,(__VdtypeVar[1]),32);
    bufp->chgIData(oldp+31,(__VdtypeVar[0]),32);
}

void Vtb_tiny___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root__trace_cleanup\n"); );
    // Body
    Vtb_tiny___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_tiny___024root*>(voidSelf);
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->vlInst.TOP.__VtraceActivity[0U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[1U] = 0U;
}
