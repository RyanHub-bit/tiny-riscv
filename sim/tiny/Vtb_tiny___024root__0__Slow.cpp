// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_tiny.h for the primary calling header

#include "Vtb_tiny__pch.h"

void Vtb_tiny___024root___timing_ready(Vtb_tiny___024root* vlSelf);

VL_ATTR_COLD void Vtb_tiny___024root___eval_static(Vtb_tiny___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___eval_static\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__tb_tiny__DOT__clk__0 
        = vlSelfRef.tb_tiny__DOT__clk;
    Vtb_tiny___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((::IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_tiny___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_tiny___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
VL_ATTR_COLD void Vtb_tiny___024root___stl_comb__TOP__0(Vtb_tiny___024root* vlSelf);

VL_ATTR_COLD bool Vtb_tiny___024root___eval_stl(Vtb_tiny___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___eval_stl\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VstlExecute;
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_tiny___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vtb_tiny___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_body__stl
            if ((((1ULL & vlSelfRef.__VstlTriggered[0U])) != 0ULL)) {
                Vtb_tiny___024root___stl_comb__TOP__0(vlSelf);
                {
                    // Inlined CFunc: __VtraceActivitySetAll
                    vlSelfRef.__VtraceActivity[0U] = 1U;
                    vlSelfRef.__VtraceActivity[1U] = 1U;
                }
            }
        }
    }
    return (__VstlExecute);
}

VL_ATTR_COLD void Vtb_tiny___024root___eval_dump_triggers__stl(Vtb_tiny___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___eval_dump_triggers__stl\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_tiny___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_tiny___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_tiny___024root___eval_dump_triggers__ico(Vtb_tiny___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___eval_dump_triggers__ico\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_tiny___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_tiny___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_tiny___024root___eval_dump_triggers__act(Vtb_tiny___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___eval_dump_triggers__act\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_tiny___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vtb_tiny___024root___eval_dump_triggers__nba(Vtb_tiny___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___eval_dump_triggers__nba\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_tiny___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vtb_tiny___024root___eval_dump_triggers__obs(Vtb_tiny___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___eval_dump_triggers__obs\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_tiny___024root___eval_dump_triggers__react(Vtb_tiny___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___eval_dump_triggers__react\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_tiny___024root___eval_final(Vtb_tiny___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___eval_final\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_tiny___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_tiny___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtb_tiny___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___trigger_anySet__stl\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

VL_ATTR_COLD void Vtb_tiny___024root___stl_comb__TOP__0(Vtb_tiny___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___stl_comb__TOP__0\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __Vdfg_Regularize_1152;
    __Vdfg_Regularize_1152 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1159;
    __Vdfg_Regularize_1159 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1160;
    __Vdfg_Regularize_1160 = 0;
    ::IData/*31:0*/ __Vdfg_Regularize_1161;
    __Vdfg_Regularize_1161 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1162;
    __Vdfg_Regularize_1162 = 0;
    ::CData/*3:0*/ __Vdfg_Regularize_1166;
    __Vdfg_Regularize_1166 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1167;
    __Vdfg_Regularize_1167 = 0;
    ::IData/*31:0*/ __Vdfg_Regularize_1172;
    __Vdfg_Regularize_1172 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_1173;
    __Vdfg_Regularize_1173 = 0;
    // Body
    vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode 
        = (0x0000007fU & vlSelfRef.tb_tiny__DOT__dut__DOT__u_im__DOT__mem
           [(0x000000ffU & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc 
                            >> 2U))]);
    vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs1 
        = (0x0000001fU & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_im__DOT__mem
                          [(0x000000ffU & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc 
                                           >> 2U))] 
                          >> 0x0000000fU));
    vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs2 
        = (0x0000001fU & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_im__DOT__mem
                          [(0x000000ffU & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc 
                                           >> 2U))] 
                          >> 0x00000014U));
    vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rd 
        = (0x0000001fU & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_im__DOT__mem
                          [(0x000000ffU & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc 
                                           >> 2U))] 
                          >> 7U));
    __Vdfg_Regularize_1167 = (7U == (7U & vlSelfRef.tb_tiny__DOT__dut__DOT__u_im__DOT__mem
                                     [(0x000000ffU 
                                       & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc 
                                          >> 2U))]));
    vlSelfRef.__Vdfg_Regularize_1146 = (1U & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_im__DOT__mem
                                              [(0x000000ffU 
                                                & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc 
                                                   >> 2U))] 
                                              >> 0x0000000cU));
    __Vdfg_Regularize_1159 = (3U == (3U & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_im__DOT__mem
                                           [(0x000000ffU 
                                             & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc 
                                                >> 2U))] 
                                           >> 1U)));
    __Vdfg_Regularize_1152 = (vlSelfRef.tb_tiny__DOT__dut__DOT__u_im__DOT__mem
                              [(0x000000ffU & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc 
                                               >> 2U))] 
                              >> 0x0000001fU);
    __Vdfg_Regularize_1173 = (1U & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_im__DOT__mem
                                    [(0x000000ffU & 
                                      (vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc 
                                       >> 2U))] >> 1U));
    vlSelfRef.__Vdfg_Regularize_1149 = (1U & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_im__DOT__mem
                                              [(0x000000ffU 
                                                & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc 
                                                   >> 2U))] 
                                              >> 0x0000000dU));
    vlSelfRef.__Vdfg_Regularize_1158 = (1U & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_im__DOT__mem
                                              [(0x000000ffU 
                                                & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc 
                                                   >> 2U))] 
                                              >> 0x0000000eU));
    vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct3 
        = (7U & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_im__DOT__mem
                 [(0x000000ffU & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc 
                                  >> 2U))] >> 0x0000000cU));
    vlSelfRef.__Vdfg_Regularize_1147 = (1U & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_im__DOT__mem
                                              [(0x000000ffU 
                                                & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc 
                                                   >> 2U))] 
                                              >> 5U));
    vlSelfRef.__Vdfg_Regularize_1157 = (1U & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_im__DOT__mem
                                              [(0x000000ffU 
                                                & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc 
                                                   >> 2U))] 
                                              >> 6U));
    __Vdfg_Regularize_1162 = (1U & vlSelfRef.tb_tiny__DOT__dut__DOT__u_im__DOT__mem
                              [(0x000000ffU & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc 
                                               >> 2U))]);
    vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct7 
        = (vlSelfRef.tb_tiny__DOT__dut__DOT__u_im__DOT__mem
           [(0x000000ffU & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc 
                            >> 2U))] >> 0x00000019U);
    vlSelfRef.__Vdfg_Regularize_1148 = (1U & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_im__DOT__mem
                                              [(0x000000ffU 
                                                & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc 
                                                   >> 2U))] 
                                              >> 4U));
    vlSelfRef.__Vdfg_Regularize_1155 = (1U & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_im__DOT__mem
                                              [(0x000000ffU 
                                                & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc 
                                                   >> 2U))] 
                                              >> 2U));
    vlSelfRef.__Vdfg_Regularize_1156 = (1U & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_im__DOT__mem
                                              [(0x000000ffU 
                                                & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc 
                                                   >> 2U))] 
                                              >> 3U));
    vlSelfRef.__Vdfg_Regularize_1154 = (3U == (3U & vlSelfRef.tb_tiny__DOT__dut__DOT__u_im__DOT__mem
                                               [(0x000000ffU 
                                                 & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc 
                                                    >> 2U))]));
    vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs1_data 
        = ((0U == (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs1))
            ? 0U : vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs
           [vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs1]);
    vlSelfRef.tb_tiny__DOT__dut__DOT__u_data_mem__DOT__wdata 
        = ((0U == (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs2))
            ? 0U : vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs
           [vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs2]);
    vlSelfRef.__Vdfg_Regularize_1163 = ((::IData)(__Vdfg_Regularize_1159) 
                                        & (::IData)(__Vdfg_Regularize_1162));
    vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__reg_write = 0U;
    vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__mem_read = 0U;
    vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__mem_write = 0U;
    vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__branch = 0U;
    vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__jump = 0U;
    vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__jalr = 0U;
    vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 0U;
    if ((0x00000040U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
        if ((0x00000020U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
            if ((0x00000010U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
                vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
            } else if ((8U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
                if ((4U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
                    if ((2U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
                        if ((1U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
                            vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__reg_write = 1U;
                            vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__jump = 1U;
                            vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__jalr = 0U;
                        } else {
                            vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
                        }
                    } else {
                        vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
                    }
                } else {
                    vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
                }
            } else if ((4U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
                if ((2U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
                    if ((1U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
                        if ((0U == (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct3))) {
                            vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__reg_write = 1U;
                            vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__jump = 1U;
                            vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__jalr = 1U;
                        } else {
                            vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
                        }
                    } else {
                        vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
                    }
                } else {
                    vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
                }
            } else if ((2U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
                if ((1U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
                    if ((4U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct3))) {
                        vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__branch = 1U;
                    } else if ((2U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct3))) {
                        vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
                    } else {
                        vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__branch = 1U;
                    }
                } else {
                    vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
                }
            } else {
                vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
            }
        } else {
            vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
        }
    } else if ((0x00000020U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
        if ((0x00000010U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
            if ((8U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
                vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
            } else if ((4U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
                if ((2U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
                    if ((1U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
                        vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__reg_write = 1U;
                        vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__jump = 0U;
                        vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__jalr = 0U;
                    } else {
                        vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
                    }
                } else {
                    vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
                }
            } else if ((2U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
                if ((1U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
                    vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__reg_write = 1U;
                    if ((4U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct3))) {
                        if ((2U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct3))) {
                            if ((0U != (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct7))) {
                                vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
                            }
                        } else if ((1U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct3))) {
                            if ((0U != (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct7))) {
                                if ((0x20U != (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct7))) {
                                    vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
                                }
                            }
                        } else if ((0U != (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct7))) {
                            vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
                        }
                    } else if ((2U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct3))) {
                        if ((0U != (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct7))) {
                            vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
                        }
                    } else if ((1U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct3))) {
                        if ((0U != (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct7))) {
                            vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
                        }
                    } else if ((0U != (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct7))) {
                        if ((0x20U != (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct7))) {
                            vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
                        }
                    }
                } else {
                    vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
                }
            } else {
                vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
            }
        } else if ((8U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
            vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
        } else if ((4U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
            vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
        } else if ((2U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
            if ((1U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
                if ((2U == (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct3))) {
                    vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__mem_write = 1U;
                } else {
                    vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
                }
            } else {
                vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
            }
        } else {
            vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
        }
    } else if ((0x00000010U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
        if ((8U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
            vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
        } else if ((4U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
            if ((2U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
                if ((1U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
                    vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__reg_write = 1U;
                    vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__jump = 0U;
                    vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__jalr = 0U;
                } else {
                    vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
                }
            } else {
                vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
            }
        } else if ((2U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
            if ((1U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
                vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__reg_write = 1U;
                if ((4U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct3))) {
                    if ((1U & (~ ((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct3) 
                                  >> 1U)))) {
                        if ((1U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct3))) {
                            if ((0U != (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct7))) {
                                if ((0x20U != (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct7))) {
                                    vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
                                }
                            }
                        }
                    }
                } else if ((1U & (~ ((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct3) 
                                     >> 1U)))) {
                    if ((1U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct3))) {
                        if ((0U != (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct7))) {
                            vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
                        }
                    }
                }
            } else {
                vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
            }
        } else {
            vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
        }
    } else if ((8U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
    } else if ((4U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
    } else if ((2U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
        if ((1U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode))) {
            if ((2U == (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct3))) {
                vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__reg_write = 1U;
                vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__mem_read = 1U;
            } else {
                vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
            }
        } else {
            vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
        }
    } else {
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = 1U;
    }
    if (vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal) {
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__reg_write = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__mem_write = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__mem_read = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__branch = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__jump = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__jalr = 0U;
    }
    __Vdfg_Regularize_1166 = ((0U == (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct7))
                               ? 6U : (7U & (- (::IData)(
                                                         (0x20U 
                                                          == (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct7))))));
    __Vdfg_Regularize_1160 = ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_1156)) 
                              & (::IData)(__Vdfg_Regularize_1162));
    __Vdfg_Regularize_1172 = (0xfffff000U & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_im__DOT__mem
                                             [(0x000000ffU 
                                               & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc 
                                                  >> 2U))] 
                                             & (- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_1154)))));
    __Vdfg_Regularize_1161 = ((((- (::IData)((::IData)(__Vdfg_Regularize_1152))) 
                                << 0x0000000cU) | (vlSelfRef.tb_tiny__DOT__dut__DOT__u_im__DOT__mem
                                                   [
                                                   (0x000000ffU 
                                                    & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc 
                                                       >> 2U))] 
                                                   >> 0x00000014U)) 
                              & (- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_1154))));
    vlSelfRef.__Vdfg_Regularize_1169 = ((::IData)(vlSelfRef.__Vdfg_Regularize_1154) 
                                        & ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_1149)) 
                                           | (::IData)(vlSelfRef.__Vdfg_Regularize_1158)));
    vlSelfRef.__Vdfg_Regularize_1168 = ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_1156)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1154));
    vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__alu_op 
        = (((::IData)(vlSelfRef.__Vdfg_Regularize_1147)
             ? ((- (::IData)((1U & (~ (::IData)(vlSelfRef.__Vdfg_Regularize_1156))))) 
                & ((- (::IData)((1U & (~ (::IData)(vlSelfRef.__Vdfg_Regularize_1155))))) 
                   & (((::IData)(vlSelfRef.__Vdfg_Regularize_1158)
                        ? ((::IData)(vlSelfRef.__Vdfg_Regularize_1149)
                            ? ((::IData)(vlSelfRef.__Vdfg_Regularize_1146)
                                ? (2U & (- (::IData)(
                                                     (0U 
                                                      == (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct7)))))
                                : (3U & (- (::IData)(
                                                     (0U 
                                                      == (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct7))))))
                            : ((::IData)(vlSelfRef.__Vdfg_Regularize_1146)
                                ? (::IData)(__Vdfg_Regularize_1166)
                                : (4U & (- (::IData)(
                                                     (0U 
                                                      == (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct7)))))))
                        : ((::IData)(vlSelfRef.__Vdfg_Regularize_1149)
                            ? ((::IData)(vlSelfRef.__Vdfg_Regularize_1146)
                                ? (9U & (- (::IData)(
                                                     (0U 
                                                      == (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct7)))))
                                : (8U & (- (::IData)(
                                                     (0U 
                                                      == (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct7))))))
                            : ((::IData)(vlSelfRef.__Vdfg_Regularize_1146)
                                ? (5U & (- (::IData)(
                                                     (0U 
                                                      == (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct7)))))
                                : (1U & (- (::IData)(
                                                     ((0U 
                                                       != (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct7)) 
                                                      & (0x20U 
                                                         == (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct7))))))))) 
                      & ((- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_1148))) 
                         & (- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_1154)))))))
             : (((::IData)(vlSelfRef.__Vdfg_Regularize_1158)
                  ? ((::IData)(vlSelfRef.__Vdfg_Regularize_1149)
                      ? ((::IData)(vlSelfRef.__Vdfg_Regularize_1146)
                          ? 2U : 3U) : ((::IData)(vlSelfRef.__Vdfg_Regularize_1146)
                                         ? (::IData)(__Vdfg_Regularize_1166)
                                         : 4U)) : ((::IData)(vlSelfRef.__Vdfg_Regularize_1149)
                                                    ? 
                                                   ((::IData)(vlSelfRef.__Vdfg_Regularize_1146)
                                                     ? 9U
                                                     : 8U)
                                                    : 
                                                   (5U 
                                                    & ((- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_1146))) 
                                                       & (- (::IData)(
                                                                      (0U 
                                                                       == (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct7)))))))) 
                & (- (::IData)(((::IData)(__Vdfg_Regularize_1160) 
                                & ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_1155)) 
                                   & ((::IData)(__Vdfg_Regularize_1173) 
                                      & (::IData)(vlSelfRef.__Vdfg_Regularize_1148)))))))) 
           & (- (::IData)((1U & (~ (::IData)(vlSelfRef.__Vdfg_Regularize_1157))))));
    vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a 
        = (((::IData)(vlSelfRef.__Vdfg_Regularize_1157)
             ? ((::IData)(vlSelfRef.__Vdfg_Regularize_1147) 
                & ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_1148)) 
                   & ((::IData)(vlSelfRef.__Vdfg_Regularize_1156)
                       ? (::IData)(vlSelfRef.__Vdfg_Regularize_1163)
                       : ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_1155)) 
                          & (::IData)(vlSelfRef.__Vdfg_Regularize_1169)))))
             : ((::IData)(vlSelfRef.__Vdfg_Regularize_1148) 
                & ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_1156)) 
                   & ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_1147)) 
                      & (::IData)(vlSelfRef.__Vdfg_Regularize_1163)))))
            ? vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc
            : vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs1_data);
    vlSelfRef.__Vdfg_Regularize_1174 = ((::IData)(vlSelfRef.__Vdfg_Regularize_1168) 
                                        & ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_1155)) 
                                           & (2U == (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct3))));
    vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__sub 
        = ((1U == (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__alu_op)) 
           | ((8U == (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__alu_op)) 
              | (9U == (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__alu_op))));
    vlSelfRef.__Vdfg_Regularize_1170 = ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_1148)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_1174));
    if (vlSelfRef.__Vdfg_Regularize_1157) {
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_imm__DOT__imm 
            = ((- (::IData)((1U & (~ (::IData)(vlSelfRef.__Vdfg_Regularize_1148))))) 
               & (((::IData)(vlSelfRef.__Vdfg_Regularize_1156)
                    ? ((((- (::IData)((::IData)(__Vdfg_Regularize_1152))) 
                         << 0x00000014U) | ((((0x000001feU 
                                               & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_im__DOT__mem
                                                  [
                                                  (0x000000ffU 
                                                   & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc 
                                                      >> 2U))] 
                                                  >> 0x0000000bU)) 
                                              | (1U 
                                                 & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_im__DOT__mem
                                                    [
                                                    (0x000000ffU 
                                                     & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc 
                                                        >> 2U))] 
                                                    >> 0x00000014U))) 
                                             << 0x0000000bU) 
                                            | (0x000007feU 
                                               & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_im__DOT__mem
                                                  [
                                                  (0x000000ffU 
                                                   & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc 
                                                      >> 2U))] 
                                                  >> 0x00000014U)))) 
                       & (- (::IData)((::IData)(__Vdfg_Regularize_1167))))
                    : ((::IData)(vlSelfRef.__Vdfg_Regularize_1155)
                        ? __Vdfg_Regularize_1161 : 
                       ((((- (::IData)((::IData)(__Vdfg_Regularize_1152))) 
                          << 0x0000000dU) | ((((::IData)(__Vdfg_Regularize_1152) 
                                               << 0x0000000cU) 
                                              | (0x00000800U 
                                                 & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_im__DOT__mem
                                                    [
                                                    (0x000000ffU 
                                                     & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc 
                                                        >> 2U))] 
                                                    << 4U))) 
                                             | ((0x000007e0U 
                                                 & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_im__DOT__mem
                                                    [
                                                    (0x000000ffU 
                                                     & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc 
                                                        >> 2U))] 
                                                    >> 0x00000014U)) 
                                                | (0x0000001eU 
                                                   & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_im__DOT__mem
                                                      [
                                                      (0x000000ffU 
                                                       & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc 
                                                          >> 2U))] 
                                                      >> 7U))))) 
                        & (- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_1154)))))) 
                  & (- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_1147)))));
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__wb_sel 
            = (3U & ((- (::IData)((1U & (~ (::IData)(vlSelfRef.__Vdfg_Regularize_1148))))) 
                     & (((::IData)(vlSelfRef.__Vdfg_Regularize_1156)
                          ? (2U & (- (::IData)((::IData)(__Vdfg_Regularize_1167))))
                          : (2U & (- (::IData)(((::IData)(__Vdfg_Regularize_1162) 
                                                & ((0U 
                                                    == (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct3)) 
                                                   & (::IData)(__Vdfg_Regularize_1159))))))) 
                        & (- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_1147))))));
    } else if (vlSelfRef.__Vdfg_Regularize_1147) {
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_imm__DOT__imm 
            = ((::IData)(vlSelfRef.__Vdfg_Regularize_1148)
                ? ((- (::IData)(((~ (::IData)(vlSelfRef.__Vdfg_Regularize_1156)) 
                                 & (::IData)(vlSelfRef.__Vdfg_Regularize_1155)))) 
                   & __Vdfg_Regularize_1172) : ((((- (::IData)((::IData)(__Vdfg_Regularize_1152))) 
                                                  << 0x0000000cU) 
                                                 | (((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct7) 
                                                     << 5U) 
                                                    | (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rd))) 
                                                & (- (::IData)(
                                                               ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_1155)) 
                                                                & ((::IData)(__Vdfg_Regularize_1173) 
                                                                   & (::IData)(__Vdfg_Regularize_1160)))))));
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__wb_sel 
            = (3U & (- (::IData)(((::IData)(vlSelfRef.__Vdfg_Regularize_1148) 
                                  & ((::IData)(__Vdfg_Regularize_1159) 
                                     & (::IData)(__Vdfg_Regularize_1160))))));
    } else {
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_imm__DOT__imm 
            = ((::IData)(vlSelfRef.__Vdfg_Regularize_1148)
                ? (((::IData)(vlSelfRef.__Vdfg_Regularize_1155)
                     ? __Vdfg_Regularize_1172 : __Vdfg_Regularize_1161) 
                   & (- (::IData)((1U & (~ (::IData)(vlSelfRef.__Vdfg_Regularize_1156))))))
                : (__Vdfg_Regularize_1161 & ((- (::IData)(
                                                          (1U 
                                                           & (~ (::IData)(vlSelfRef.__Vdfg_Regularize_1156))))) 
                                             & (- (::IData)(
                                                            (1U 
                                                             & (~ (::IData)(vlSelfRef.__Vdfg_Regularize_1155))))))));
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__wb_sel 
            = (3U & (1U & (- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_1170)))));
    }
    vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b 
        = (((::IData)(vlSelfRef.__Vdfg_Regularize_1157)
             ? ((::IData)(vlSelfRef.__Vdfg_Regularize_1147) 
                & ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_1148)) 
                   & ((::IData)(vlSelfRef.__Vdfg_Regularize_1156)
                       ? (::IData)(vlSelfRef.__Vdfg_Regularize_1163)
                       : ((::IData)(vlSelfRef.__Vdfg_Regularize_1155)
                           ? ((0U == (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct3)) 
                              & (::IData)(vlSelfRef.__Vdfg_Regularize_1154))
                           : (::IData)(vlSelfRef.__Vdfg_Regularize_1169)))))
             : ((::IData)(vlSelfRef.__Vdfg_Regularize_1147)
                 ? (::IData)(vlSelfRef.__Vdfg_Regularize_1170)
                 : ((::IData)(vlSelfRef.__Vdfg_Regularize_1148)
                     ? (::IData)(vlSelfRef.__Vdfg_Regularize_1168)
                     : (::IData)(vlSelfRef.__Vdfg_Regularize_1174))))
            ? vlSelfRef.tb_tiny__DOT__dut__DOT__u_imm__DOT__imm
            : vlSelfRef.tb_tiny__DOT__dut__DOT__u_data_mem__DOT__wdata);
    vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b_xor 
        = (vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b 
           ^ (- (::IData)((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__sub))));
    vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__arithmetic_result 
        = (vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a 
           + (vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b_xor 
              + (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__sub)));
    vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__result 
        = ((8U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__alu_op))
            ? (1U & ((- (::IData)((1U & (~ ((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__alu_op) 
                                            >> 1U))))) 
                     & ((- (::IData)((1U & (~ ((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__alu_op) 
                                               >> 2U))))) 
                        & ((1U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__alu_op))
                            ? (~ (::IData)((1ULL & 
                                            (((::QData)((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a)) 
                                              + ((::QData)((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__sub)) 
                                                 + (::QData)((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b_xor)))) 
                                             >> 0x00000020U))))
                            : ((vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__arithmetic_result 
                                >> 0x0000001fU) ^ (
                                                   ((vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a 
                                                     >> 0x0000001fU) 
                                                    == 
                                                    (vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b_xor 
                                                     >> 0x0000001fU)) 
                                                   & ((vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a 
                                                       >> 0x0000001fU) 
                                                      != 
                                                      (vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__arithmetic_result 
                                                       >> 0x0000001fU))))))))
            : ((4U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__alu_op))
                ? ((2U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__alu_op))
                    ? ((1U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__alu_op))
                        ? VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a, 
                                         (0x0000001fU 
                                          & vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b))
                        : (vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a 
                           >> (0x0000001fU & vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b)))
                    : ((1U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__alu_op))
                        ? (vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a 
                           << (0x0000001fU & vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b))
                        : (vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a 
                           ^ vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b)))
                : ((2U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__alu_op))
                    ? ((1U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__alu_op))
                        ? (vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a 
                           | vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b)
                        : (vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a 
                           & vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b))
                    : vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__arithmetic_result)));
    vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__next_pc 
        = ((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__jalr)
            ? (0xfffffffeU & vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__result)
            : (((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__jump) 
                | ((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__branch) 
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
                                 == vlSelfRef.tb_tiny__DOT__dut__DOT__u_data_mem__DOT__wdata))))))
                ? vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__result
                : ((::IData)(4U) + vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc)));
}

bool Vtb_tiny___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_tiny___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_tiny___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vtb_tiny___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_tiny___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_tiny___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge tb_tiny.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(negedge tb_tiny.clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_tiny___024root___ctor_var_reset(Vtb_tiny___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___ctor_var_reset\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->tb_tiny__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8595532608205387785ull);
    vlSelf->tb_tiny__DOT__reset = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8058409237693355046ull);
    vlSelf->tb_tiny__DOT__dut__DOT__u_data_mem__DOT__wdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16333687001494575028ull);
    vlSelf->tb_tiny__DOT__dut__DOT__u_data_mem__DOT__mem[0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5811182269177286451ull);
    VL_UNPACKED_FILL(vlSelf->tb_tiny__DOT__dut__DOT__u_data_mem__DOT__mem.data(), sizeof(vlSelf->tb_tiny__DOT__dut__DOT__u_data_mem__DOT__mem[0]), 256);
    vlSelf->tb_tiny__DOT__dut__DOT__u_alu__DOT__a = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8407646640033903358ull);
    vlSelf->tb_tiny__DOT__dut__DOT__u_alu__DOT__b = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2933199026655226944ull);
    vlSelf->tb_tiny__DOT__dut__DOT__u_alu__DOT__alu_op = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 3403921392818589112ull);
    vlSelf->tb_tiny__DOT__dut__DOT__u_alu__DOT__result = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8524975329658181191ull);
    vlSelf->tb_tiny__DOT__dut__DOT__u_alu__DOT__sub = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7563349517242459285ull);
    vlSelf->tb_tiny__DOT__dut__DOT__u_alu__DOT__b_xor = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14206468339660127381ull);
    vlSelf->tb_tiny__DOT__dut__DOT__u_alu__DOT__arithmetic_result = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12322032318193553374ull);
    vlSelf->tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 18337871542849309251ull);
    vlSelf->tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 14430951096506160524ull);
    vlSelf->tb_tiny__DOT__dut__DOT__u_regfile__DOT__rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 7411805631337320813ull);
    vlSelf->tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs1_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11336131235638525978ull);
    vlSelf->tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17097966919857170590ull);
    VL_UNPACKED_FILL(vlSelf->tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs.data(), sizeof(vlSelf->tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[0]), 32);
    vlSelf->tb_tiny__DOT__dut__DOT__u_imm__DOT__imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14760852737075214053ull);
    vlSelf->tb_tiny__DOT__dut__DOT__u_control__DOT__reg_write = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5538666362640306131ull);
    vlSelf->tb_tiny__DOT__dut__DOT__u_control__DOT__mem_read = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16328560463624260222ull);
    vlSelf->tb_tiny__DOT__dut__DOT__u_control__DOT__mem_write = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16093531474182144388ull);
    vlSelf->tb_tiny__DOT__dut__DOT__u_control__DOT__wb_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 17455090789513663756ull);
    vlSelf->tb_tiny__DOT__dut__DOT__u_control__DOT__branch = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12217740360328178514ull);
    vlSelf->tb_tiny__DOT__dut__DOT__u_control__DOT__jump = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11187073093032755404ull);
    vlSelf->tb_tiny__DOT__dut__DOT__u_control__DOT__jalr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1321018842697319886ull);
    vlSelf->tb_tiny__DOT__dut__DOT__u_control__DOT__illegal = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5534357528414202092ull);
    vlSelf->tb_tiny__DOT__dut__DOT__u_control__DOT__opcode = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 9927316377260348765ull);
    vlSelf->tb_tiny__DOT__dut__DOT__u_control__DOT__funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 2418889919070722687ull);
    vlSelf->tb_tiny__DOT__dut__DOT__u_control__DOT__funct7 = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 16566188653742367158ull);
    vlSelf->tb_tiny__DOT__dut__DOT__u_im__DOT__mem[0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 238939288037189764ull);
    VL_UNPACKED_FILL(vlSelf->tb_tiny__DOT__dut__DOT__u_im__DOT__mem.data(), sizeof(vlSelf->tb_tiny__DOT__dut__DOT__u_im__DOT__mem[0]), 256);
    vlSelf->tb_tiny__DOT__dut__DOT__u_pc__DOT__next_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4803114410729239219ull);
    vlSelf->tb_tiny__DOT__dut__DOT__u_pc__DOT__pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15852310065038322552ull);
    vlSelf->__Vdfg_Regularize_1146 = 0;
    vlSelf->__Vdfg_Regularize_1147 = 0;
    vlSelf->__Vdfg_Regularize_1148 = 0;
    vlSelf->__Vdfg_Regularize_1149 = 0;
    vlSelf->__Vdfg_Regularize_1154 = 0;
    vlSelf->__Vdfg_Regularize_1155 = 0;
    vlSelf->__Vdfg_Regularize_1156 = 0;
    vlSelf->__Vdfg_Regularize_1157 = 0;
    vlSelf->__Vdfg_Regularize_1158 = 0;
    vlSelf->__Vdfg_Regularize_1163 = 0;
    vlSelf->__Vdfg_Regularize_1168 = 0;
    vlSelf->__Vdfg_Regularize_1169 = 0;
    vlSelf->__Vdfg_Regularize_1170 = 0;
    vlSelf->__Vdfg_Regularize_1174 = 0;
    vlSelf->__VstlTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VstlTriggered.data(), sizeof(vlSelf->__VstlTriggered[0]), 1);
    vlSelf->__VicoTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VicoTriggered.data(), sizeof(vlSelf->__VicoTriggered[0]), 1);
    vlSelf->__VactTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggered.data(), sizeof(vlSelf->__VactTriggered[0]), 1);
    vlSelf->__VactTriggeredAcc[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggeredAcc.data(), sizeof(vlSelf->__VactTriggeredAcc[0]), 1);
    vlSelf->__Vtrigprevexpr___TOP__tb_tiny__DOT__clk__0 = 0;
    vlSelf->__VnbaTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VnbaTriggered.data(), sizeof(vlSelf->__VnbaTriggered[0]), 1);
    vlSelf->__Vi = 0;
    vlSelf->__VtraceActivity[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VtraceActivity.data(), sizeof(vlSelf->__VtraceActivity[0]), 2);
}
