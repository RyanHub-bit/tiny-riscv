// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_tiny.h for the primary calling header

#ifndef VERILATED_VTB_TINY___024ROOT_H_
#define VERILATED_VTB_TINY___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_tiny__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_tiny___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    ::CData/*0:0*/ tb_tiny__DOT__clk;
    ::CData/*0:0*/ tb_tiny__DOT__reset;
    ::CData/*3:0*/ tb_tiny__DOT__dut__DOT__u_alu__DOT__alu_op;
    ::CData/*0:0*/ tb_tiny__DOT__dut__DOT__u_alu__DOT__sub;
    ::CData/*4:0*/ tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs1;
    ::CData/*4:0*/ tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs2;
    ::CData/*4:0*/ tb_tiny__DOT__dut__DOT__u_regfile__DOT__rd;
    ::CData/*0:0*/ tb_tiny__DOT__dut__DOT__u_control__DOT__reg_write;
    ::CData/*0:0*/ tb_tiny__DOT__dut__DOT__u_control__DOT__mem_read;
    ::CData/*0:0*/ tb_tiny__DOT__dut__DOT__u_control__DOT__mem_write;
    ::CData/*1:0*/ tb_tiny__DOT__dut__DOT__u_control__DOT__wb_sel;
    ::CData/*0:0*/ tb_tiny__DOT__dut__DOT__u_control__DOT__branch;
    ::CData/*0:0*/ tb_tiny__DOT__dut__DOT__u_control__DOT__jump;
    ::CData/*0:0*/ tb_tiny__DOT__dut__DOT__u_control__DOT__jalr;
    ::CData/*0:0*/ tb_tiny__DOT__dut__DOT__u_control__DOT__illegal;
    ::CData/*6:0*/ tb_tiny__DOT__dut__DOT__u_control__DOT__opcode;
    ::CData/*2:0*/ tb_tiny__DOT__dut__DOT__u_control__DOT__funct3;
    ::CData/*6:0*/ tb_tiny__DOT__dut__DOT__u_control__DOT__funct7;
    ::CData/*0:0*/ __Vdfg_Regularize_1146;
    ::CData/*0:0*/ __Vdfg_Regularize_1147;
    ::CData/*0:0*/ __Vdfg_Regularize_1148;
    ::CData/*0:0*/ __Vdfg_Regularize_1149;
    ::CData/*0:0*/ __Vdfg_Regularize_1154;
    ::CData/*0:0*/ __Vdfg_Regularize_1155;
    ::CData/*0:0*/ __Vdfg_Regularize_1156;
    ::CData/*0:0*/ __Vdfg_Regularize_1157;
    ::CData/*0:0*/ __Vdfg_Regularize_1158;
    ::CData/*0:0*/ __Vdfg_Regularize_1163;
    ::CData/*0:0*/ __Vdfg_Regularize_1168;
    ::CData/*0:0*/ __Vdfg_Regularize_1169;
    ::CData/*0:0*/ __Vdfg_Regularize_1170;
    ::CData/*0:0*/ __Vdfg_Regularize_1174;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__tb_tiny__DOT__clk__0;
    ::IData/*31:0*/ tb_tiny__DOT__dut__DOT__u_data_mem__DOT__wdata;
    ::IData/*31:0*/ tb_tiny__DOT__dut__DOT__u_alu__DOT__a;
    ::IData/*31:0*/ tb_tiny__DOT__dut__DOT__u_alu__DOT__b;
    ::IData/*31:0*/ tb_tiny__DOT__dut__DOT__u_alu__DOT__result;
    ::IData/*31:0*/ tb_tiny__DOT__dut__DOT__u_alu__DOT__b_xor;
    ::IData/*31:0*/ tb_tiny__DOT__dut__DOT__u_alu__DOT__arithmetic_result;
    ::IData/*31:0*/ tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs1_data;
    ::IData/*31:0*/ tb_tiny__DOT__dut__DOT__u_imm__DOT__imm;
    ::IData/*31:0*/ tb_tiny__DOT__dut__DOT__u_pc__DOT__next_pc;
    ::IData/*31:0*/ tb_tiny__DOT__dut__DOT__u_pc__DOT__pc;
    ::IData/*31:0*/ __Vi;
    ::VlUnpacked<::IData/*31:0*/, 256> tb_tiny__DOT__dut__DOT__u_data_mem__DOT__mem;
    ::VlUnpacked<::IData/*31:0*/, 32> tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs;
    ::VlUnpacked<::IData/*31:0*/, 256> tb_tiny__DOT__dut__DOT__u_im__DOT__mem;
    ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggeredAcc;
    ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;
    ::VlUnpacked<::CData/*0:0*/, 2> __VtraceActivity;

    // NOT TRIVIALLY CONSTRUCTIBLE STATE
    union {
        struct {
            ::VlDelayScheduler __VdlySched;
            ::VlTriggerScheduler __VtrigSched_hdce78ab4__0;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vtb_tiny__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtb_tiny___024root(Vtb_tiny__Syms* symsp, const char* namep);
    ~Vtb_tiny___024root();
    VL_UNCOPYABLE(Vtb_tiny___024root);
    VL_UNMOVABLE(Vtb_tiny___024root);

    // INTERNAL METHODS
};


#endif  // guard
