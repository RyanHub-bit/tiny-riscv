// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_tiny.h for the primary calling header

#include "Vtb_tiny__pch.h"

VlCoroutine Vtb_tiny___024root___eval_initial__TOP__Vtiming__0(Vtb_tiny___024root* vlSelf);
VlCoroutine Vtb_tiny___024root___eval_initial__TOP__Vtiming__1(Vtb_tiny___024root* vlSelf);

void Vtb_tiny___024root___eval_initial(Vtb_tiny___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___eval_initial\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        vlSymsp->_vm_contextp__->dumpfile("cpu_wave.vcd"s);
        vlSymsp->_traceDumpOpen();
        VL_READMEM_N(true, 32, 256, 0, "program/test.hex"s
                     ,  &(vlSelfRef.tb_tiny__DOT__dut__DOT__u_im__DOT__mem)
                     , 0, ~0ULL);
    }
    Vtb_tiny___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_tiny___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vtb_tiny___024root___eval_sample(Vtb_tiny___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___eval_sample\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_tiny___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vtb_tiny___024root___eval_ico(Vtb_tiny___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___eval_ico\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_tiny___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vtb_tiny___024root___timing_ready(Vtb_tiny___024root* vlSelf);
void Vtb_tiny___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_tiny___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vtb_tiny___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
void Vtb_tiny___024root___timing_resume(Vtb_tiny___024root* vlSelf);

bool Vtb_tiny___024root___eval_act(Vtb_tiny___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___eval_act\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(
                                                            ((((~ (::IData)(vlSelfRef.tb_tiny__DOT__clk)) 
                                                               & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_tiny__DOT__clk__0)) 
                                                              << 2U) 
                                                             | ((vlSelfRef.__Vnontrivs.__VdlySched.awaitingCurrentTime() 
                                                                 << 1U) 
                                                                | ((::IData)(vlSelfRef.tb_tiny__DOT__clk) 
                                                                   & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_tiny__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__tb_tiny__DOT__clk__0 
            = vlSelfRef.tb_tiny__DOT__clk;
    }
    Vtb_tiny___024root___timing_ready(vlSelf);
    Vtb_tiny___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_tiny___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtb_tiny___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtb_tiny___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vtb_tiny___024root___timing_resume(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_tiny___024root___eval_inact(Vtb_tiny___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___eval_inact\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("tb/tb_tiny.sv", 3, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtb_tiny___024root___nba_sequent__TOP__0(Vtb_tiny___024root* vlSelf);
void Vtb_tiny___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vtb_tiny___024root___eval_nba(Vtb_tiny___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___eval_nba\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtb_tiny___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vtb_tiny___024root___nba_sequent__TOP__0(vlSelf);
                vlSelfRef.__VtraceActivity[1U] = 1U;
            }
        }
        Vtb_tiny___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vtb_tiny___024root___eval_obs(Vtb_tiny___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___eval_obs\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtb_tiny___024root___eval_react(Vtb_tiny___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___eval_react\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtb_tiny___024root___eval_postponed(Vtb_tiny___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___eval_postponed\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vtb_tiny___024root___eval_initial__TOP__Vtiming__0(Vtb_tiny___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_tiny__DOT__clk = 0U;
    while (true) {
        co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000001388ULL, 
                                                         nullptr, 
                                                         "tb/tb_tiny.sv", 
                                                         19);
        vlSelfRef.tb_tiny__DOT__clk = (1U & (~ (::IData)(vlSelfRef.tb_tiny__DOT__clk)));
    }
    co_return;
}

void Vtb_tiny___024root____VbeforeTrig_hdce78ab4__0(Vtb_tiny___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vtb_tiny___024root___eval_initial__TOP__Vtiming__1(Vtb_tiny___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ tb_tiny__DOT__unnamedblk1_1__DOT____Vrepeat0;
    tb_tiny__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    ::IData/*31:0*/ tb_tiny__DOT__unnamedblk1_2__DOT____Vrepeat1;
    tb_tiny__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0;
    // Body
    vlSelfRef.tb_tiny__DOT__reset = 1U;
    tb_tiny__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    while (VL_LTS_III(32, 0U, tb_tiny__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vtb_tiny___024root____VbeforeTrig_hdce78ab4__0(vlSelf, 
                                                       "@(negedge tb_tiny.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hdce78ab4__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_tiny.clk)", 
                                                                         "tb/tb_tiny.sv", 
                                                                         25);
        tb_tiny__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (tb_tiny__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (::IData)(1U));
    }
    vlSelfRef.tb_tiny__DOT__reset = 0U;
    tb_tiny__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0x0000000fU;
    while (VL_LTS_III(32, 0U, tb_tiny__DOT__unnamedblk1_2__DOT____Vrepeat1)) {
        Vtb_tiny___024root____VbeforeTrig_hdce78ab4__0(vlSelf, 
                                                       "@(negedge tb_tiny.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hdce78ab4__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_tiny.clk)", 
                                                                         "tb/tb_tiny.sv", 
                                                                         30);
        VL_WRITEF_NX("PC=%h instr=%h reg_write=%b rd=%d wb_data=%h\n",5
                     , '#',32,vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc
                     , '#',32,vlSelfRef.tb_tiny__DOT__dut__DOT__u_im__DOT__mem
                     [(0x000000ffU & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc 
                                      >> 2U))], '#',1,vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__reg_write
                     , '#',5,(::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rd)
                     , '#',32,((2U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__wb_sel))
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
                                        : 0U) : vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__result)));
        if (VL_UNLIKELY((vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_tiny.sv:38: Assertion failed in %m: Illegal instruction at PC=%h\n",4, 'M',vlSymsp->__Vm_topNames[1].c_str(),"unnamedblk1_2", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '#',32,vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc);
            VL_STOP_MT("tb/tb_tiny.sv", 38, "", false);
        }
        tb_tiny__DOT__unnamedblk1_2__DOT____Vrepeat1 
            = (tb_tiny__DOT__unnamedblk1_2__DOT____Vrepeat1 
               - (::IData)(1U));
    }
    if (VL_UNLIKELY(((5U != vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[1U])))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_tiny.sv:42: Assertion failed in %m: x1 ERROR\n",3, 'M',vlSymsp->__Vm_topNames[1].c_str(),"", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("tb/tb_tiny.sv", 42, "", false);
    }
    if (VL_UNLIKELY(((3U != vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[2U])))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_tiny.sv:45: Assertion failed in %m: x2 ERROR\n",3, 'M',vlSymsp->__Vm_topNames[1].c_str(),"", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("tb/tb_tiny.sv", 45, "", false);
    }
    if (VL_UNLIKELY(((8U != vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[3U])))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_tiny.sv:48: Assertion failed in %m: x3 ERROR\n",3, 'M',vlSymsp->__Vm_topNames[1].c_str(),"", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("tb/tb_tiny.sv", 48, "", false);
    }
    if (VL_UNLIKELY(((2U != vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[4U])))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_tiny.sv:51: Assertion failed in %m: x4 ERROR\n",3, 'M',vlSymsp->__Vm_topNames[1].c_str(),"", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("tb/tb_tiny.sv", 51, "", false);
    }
    if (VL_UNLIKELY(((1U != vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[5U])))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_tiny.sv:54: Assertion failed in %m: x5 ERROR\n",3, 'M',vlSymsp->__Vm_topNames[1].c_str(),"", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("tb/tb_tiny.sv", 54, "", false);
    }
    if (VL_UNLIKELY(((7U != vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[6U])))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_tiny.sv:57: Assertion failed in %m: x6 ERROR\n",3, 'M',vlSymsp->__Vm_topNames[1].c_str(),"", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("tb/tb_tiny.sv", 57, "", false);
    }
    if (VL_UNLIKELY(((6U != vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[7U])))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_tiny.sv:60: Assertion failed in %m: x7 ERROR\n",3, 'M',vlSymsp->__Vm_topNames[1].c_str(),"", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("tb/tb_tiny.sv", 60, "", false);
    }
    if (VL_UNLIKELY(((8U != vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[8U])))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_tiny.sv:63: Assertion failed in %m: x8 ERROR\n",3, 'M',vlSymsp->__Vm_topNames[1].c_str(),"", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("tb/tb_tiny.sv", 63, "", false);
    }
    if (VL_UNLIKELY(((0U != vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[0U])))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_tiny.sv:66: Assertion failed in %m: x0 ERROR\n",3, 'M',vlSymsp->__Vm_topNames[1].c_str(),"", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("tb/tb_tiny.sv", 66, "", false);
    }
    if (VL_UNLIKELY(((8U != vlSelfRef.tb_tiny__DOT__dut__DOT__u_data_mem__DOT__mem[0U])))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_tiny.sv:69: Assertion failed in %m: Memory ERROR\n",3, 'M',vlSymsp->__Vm_topNames[1].c_str(),"", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("tb/tb_tiny.sv", 69, "", false);
    }
    if (VL_UNLIKELY(((0x00000028U != vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_tiny.sv:72: Assertion failed in %m: JAL ERROR\n",3, 'M',vlSymsp->__Vm_topNames[1].c_str(),"", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("tb/tb_tiny.sv", 72, "", false);
    }
    VL_WRITEF_NX("============================\n SINGLE CYCLE CPU PASS\n============================\n",0);
    VL_FINISH_MT("tb/tb_tiny.sv", 78, "");
    co_return;
}

bool Vtb_tiny___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___trigger_anySet__ico\n"); );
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

bool Vtb_tiny___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___trigger_anySet__act\n"); );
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

void Vtb_tiny___024root___nba_sequent__TOP__0(Vtb_tiny___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___nba_sequent__TOP__0\n"); );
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
    ::IData/*31:0*/ __Vdly_Val__tb_tiny__DOT__dut__DOT__u_data_mem__DOT__mem_1;
    __Vdly_Val__tb_tiny__DOT__dut__DOT__u_data_mem__DOT__mem_1 = 0;
    ::CData/*7:0*/ __Vdly_Dim0__tb_tiny__DOT__dut__DOT__u_data_mem__DOT__mem_2;
    __Vdly_Dim0__tb_tiny__DOT__dut__DOT__u_data_mem__DOT__mem_2 = 0;
    ::CData/*0:0*/ __Vdly_Set__tb_tiny__DOT__dut__DOT__u_data_mem__DOT__mem_3;
    __Vdly_Set__tb_tiny__DOT__dut__DOT__u_data_mem__DOT__mem_3 = 0;
    ::CData/*0:0*/ __Vdly_Set__tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs_4;
    __Vdly_Set__tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs_4 = 0;
    ::IData/*31:0*/ __Vdly_Val__tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs_5;
    __Vdly_Val__tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs_5 = 0;
    ::CData/*4:0*/ __Vdly_Dim0__tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs_6;
    __Vdly_Dim0__tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs_6 = 0;
    ::CData/*0:0*/ __Vdly_Set__tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs_7;
    __Vdly_Set__tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs_7 = 0;
    // Body
    __Vdly_Set__tb_tiny__DOT__dut__DOT__u_data_mem__DOT__mem_3 = 0U;
    __Vdly_Set__tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs_4 = 0U;
    __Vdly_Set__tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs_7 = 0U;
    if (((~ (::IData)(vlSelfRef.tb_tiny__DOT__reset)) 
         & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__mem_write))) {
        __Vdly_Val__tb_tiny__DOT__dut__DOT__u_data_mem__DOT__mem_1 
            = vlSelfRef.tb_tiny__DOT__dut__DOT__u_data_mem__DOT__wdata;
        __Vdly_Dim0__tb_tiny__DOT__dut__DOT__u_data_mem__DOT__mem_2 
            = (0x000000ffU & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__result 
                              >> 2U));
        __Vdly_Set__tb_tiny__DOT__dut__DOT__u_data_mem__DOT__mem_3 = 1U;
    }
    if (vlSelfRef.tb_tiny__DOT__reset) {
        __Vdly_Set__tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs_4 = 1U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc = 0U;
    } else {
        if ((((~ (::IData)(vlSelfRef.tb_tiny__DOT__reset)) 
              & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__reg_write)) 
             & (0U != (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rd)))) {
            __Vdly_Val__tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs_5 
                = ((2U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__wb_sel))
                    ? ((1U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__wb_sel))
                        ? vlSelfRef.tb_tiny__DOT__dut__DOT__u_imm__DOT__imm
                        : ((::IData)(4U) + vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc))
                    : ((1U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__wb_sel))
                        ? ((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__mem_read)
                            ? vlSelfRef.tb_tiny__DOT__dut__DOT__u_data_mem__DOT__mem
                           [(0x000000ffU & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__result 
                                            >> 2U))]
                            : 0U) : vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__result));
            __Vdly_Dim0__tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs_6 
                = vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rd;
            __Vdly_Set__tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs_7 = 1U;
        }
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc 
            = vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__next_pc;
    }
    if (__Vdly_Set__tb_tiny__DOT__dut__DOT__u_data_mem__DOT__mem_3) {
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_data_mem__DOT__mem[__Vdly_Dim0__tb_tiny__DOT__dut__DOT__u_data_mem__DOT__mem_2] 
            = __Vdly_Val__tb_tiny__DOT__dut__DOT__u_data_mem__DOT__mem_1;
    }
    if (__Vdly_Set__tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs_4) {
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[0U] = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[1U] = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[2U] = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[3U] = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[4U] = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[5U] = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[6U] = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[7U] = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[8U] = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[9U] = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[10U] = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[11U] = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[12U] = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[13U] = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[14U] = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[15U] = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[16U] = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[17U] = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[18U] = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[19U] = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[20U] = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[21U] = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[22U] = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[23U] = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[24U] = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[25U] = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[26U] = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[27U] = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[28U] = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[29U] = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[30U] = 0U;
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[31U] = 0U;
    }
    if (__Vdly_Set__tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs_7) {
        vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs[__Vdly_Dim0__tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs_6] 
            = __Vdly_Val__tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs_5;
    }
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

void Vtb_tiny___024root___timing_ready(Vtb_tiny___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___timing_ready\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((((4ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VtrigSched_hdce78ab4__0.ready(
                                                              "@(negedge tb_tiny.clk)");
    }
}

void Vtb_tiny___024root___timing_resume(Vtb_tiny___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___timing_resume\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vnontrivs.__VtrigSched_hdce78ab4__0.moveToResumeQueue(
                                                                      "@(negedge tb_tiny.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_hdce78ab4__0.resume(
                                                           "@(negedge tb_tiny.clk)");
    if ((((2ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VdlySched.resume();
    }
}

void Vtb_tiny___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vtb_tiny___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((1U > n));
}

void Vtb_tiny___024root____VbeforeTrig_hdce78ab4__0(Vtb_tiny___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root____VbeforeTrig_hdce78ab4__0\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (::QData)((::IData)((((~ (::IData)(vlSelfRef.tb_tiny__DOT__clk)) 
                                       & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_tiny__DOT__clk__0)) 
                                      << 2U)));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_tiny__DOT__clk__0 
        = vlSelfRef.tb_tiny__DOT__clk;
    if ((4ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_hdce78ab4__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vtb_tiny___024root___eval_debug_assertions(Vtb_tiny___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root___eval_debug_assertions\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
