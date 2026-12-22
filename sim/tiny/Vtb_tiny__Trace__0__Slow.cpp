// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vtb_tiny__Syms.h"


VL_ATTR_COLD void Vtb_tiny___024root__trace_init_dtype____0(Vtb_tiny___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vtb_tiny___024root__trace_init_sub__TOP__0(Vtb_tiny___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root__trace_init_sub__TOP__0\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_PUSH_PREFIX(tracep, "tb_tiny", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+75,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+76,0,"reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+77,0,"instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_PUSH_PREFIX(tracep, "dut", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+75,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+76,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"pc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+77,0,"instr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1,0,"next_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+2,0,"pc_plus4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"alu_op",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BIT(tracep,c+4,0,"alu_src_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+5,0,"alu_src_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+6,0,"reg_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+7,0,"mem_read",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+8,0,"mem_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+9,0,"wb_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+10,0,"branch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+11,0,"jump",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+12,0,"jalr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+13,0,"illegal",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+14,0,"rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+15,0,"rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+16,0,"rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+17,0,"rs1_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+18,0,"rs2_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+19,0,"imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+20,0,"alu_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+21,0,"alu_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+22,0,"alu_result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+23,0,"carry_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+24,0,"overflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+25,0,"mem_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+26,0,"wb_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+27,0,"branch_taken",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_PUSH_PREFIX(tracep, "u_alu", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+20,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+21,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"alu_op",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+22,0,"result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+23,0,"carry_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+24,0,"overflow",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+28,0,"sub",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+29,0,"b_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+30,0,"arithmetic_result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+31,0,"slt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+32,0,"sltu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+33,0,"and_result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+34,0,"or_result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+35,0,"xor_result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+36,0,"sll_result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+37,0,"srl_result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+38,0,"sra_result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+39,0,"shamt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_control", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+77,0,"instr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"alu_op",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BIT(tracep,c+4,0,"alu_src_a",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+5,0,"alu_src_b",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+6,0,"reg_write",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+7,0,"mem_read",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+8,0,"mem_write",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+9,0,"wb_sel",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+10,0,"branch",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+11,0,"jump",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+12,0,"jalr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+13,0,"illegal",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+40,0,"opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+41,0,"funct3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+42,0,"funct7",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_data_mem", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+75,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+7,0,"mem_read",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+78,0,"mem_write",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+22,0,"addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+18,0,"wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+25,0,"rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_im", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+77,0,"instr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_imm", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+77,0,"instr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+19,0,"imm",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+40,0,"opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_pc", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+75,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+76,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+1,0,"next_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"pc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_regfile", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+75,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+76,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+14,0,"rs1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+15,0,"rs2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+16,0,"rd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BIT(tracep,c+79,0,"wen",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+26,0,"wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+17,0,"rs1_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+18,0,"rs2_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);

    Vtb_tiny___024root__trace_init_dtype____0(vlSelf, tracep, "regs", 0, c+43, VerilatedTraceSigDirection::NONE);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vtb_tiny___024root__trace_init_dtype_sub____0(Vtb_tiny___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vtb_tiny___024root__trace_init_dtype____0(Vtb_tiny___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root__trace_init_dtype____0\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_tiny___024root__trace_init_dtype_sub____0(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vtb_tiny___024root__trace_init_dtype_sub____0(Vtb_tiny___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root__trace_init_dtype_sub____0\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::ARRAY_UNPACKED, 31, 0);
    for (int i = 0; i < 32; ++i) {
        VL_TRACE_DECL_BUS_ARRAY(tracep,c+0+i*1,fidx,"",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (31 - i), 31,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vtb_tiny___024root__trace_init_top(Vtb_tiny___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root__trace_init_top\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_tiny___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_tiny___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_tiny___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_tiny___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_tiny___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_tiny___024root__trace_register(Vtb_tiny___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root__trace_register\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vtb_tiny___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vtb_tiny___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vtb_tiny___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vtb_tiny___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_tiny___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root__trace_const_0\n"); );
    // Body
    Vtb_tiny___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_tiny___024root*>(voidSelf);
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
}

VL_ATTR_COLD void Vtb_tiny___024root__trace_full_0_sub_0(Vtb_tiny___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_tiny___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root__trace_full_0\n"); );
    // Body
    Vtb_tiny___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_tiny___024root*>(voidSelf);
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vtb_tiny___024root__trace_full_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

VL_ATTR_COLD void Vtb_tiny___024root__trace_full_dtype____0(Vtb_tiny___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const ::VlUnpacked<::IData/*31:0*/, 32>& __VdtypeVar);

VL_ATTR_COLD void Vtb_tiny___024root__trace_full_0_sub_0(Vtb_tiny___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root__trace_full_0_sub_0\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullIData(oldp+0,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc),32);
    bufp->fullIData(oldp+1,(((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__jalr)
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
                                                ? (vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs1_data 
                                                   != vlSelfRef.tb_tiny__DOT__dut__DOT__u_data_mem__DOT__wdata)
                                                : (vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs1_data 
                                                   == vlSelfRef.tb_tiny__DOT__dut__DOT__u_data_mem__DOT__wdata))))))
                                  ? vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__result
                                  : ((::IData)(4U) 
                                     + vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc)))),32);
    bufp->fullIData(oldp+2,(((::IData)(4U) + vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc)),32);
    bufp->fullCData(oldp+3,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__alu_op),4);
    bufp->fullBit(oldp+4,(((::IData)(vlSelfRef.__Vdfg_Regularize_1157)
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
    bufp->fullBit(oldp+5,(((::IData)(vlSelfRef.__Vdfg_Regularize_1157)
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
                                    : (::IData)(vlSelfRef.__Vdfg_Regularize_1174))))));
    bufp->fullBit(oldp+6,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__reg_write));
    bufp->fullBit(oldp+7,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__mem_read));
    bufp->fullBit(oldp+8,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__mem_write));
    bufp->fullCData(oldp+9,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__wb_sel),2);
    bufp->fullBit(oldp+10,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__branch));
    bufp->fullBit(oldp+11,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__jump));
    bufp->fullBit(oldp+12,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__jalr));
    bufp->fullBit(oldp+13,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__illegal));
    bufp->fullCData(oldp+14,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs1),5);
    bufp->fullCData(oldp+15,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs2),5);
    bufp->fullCData(oldp+16,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rd),5);
    bufp->fullIData(oldp+17,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__rs1_data),32);
    bufp->fullIData(oldp+18,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_data_mem__DOT__wdata),32);
    bufp->fullIData(oldp+19,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_imm__DOT__imm),32);
    bufp->fullIData(oldp+20,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a),32);
    bufp->fullIData(oldp+21,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b),32);
    bufp->fullIData(oldp+22,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__result),32);
    bufp->fullBit(oldp+23,((1U & (::IData)((1ULL & 
                                            (((::QData)((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a)) 
                                              + ((::QData)((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__sub)) 
                                                 + (::QData)((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b_xor)))) 
                                             >> 0x00000020U))))));
    bufp->fullBit(oldp+24,((((vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a 
                              >> 0x0000001fU) == (vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b_xor 
                                                  >> 0x0000001fU)) 
                            & ((vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a 
                                >> 0x0000001fU) != 
                               (vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__arithmetic_result 
                                >> 0x0000001fU)))));
    bufp->fullIData(oldp+25,(((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__mem_read)
                               ? vlSelfRef.tb_tiny__DOT__dut__DOT__u_data_mem__DOT__mem
                              [(0x000000ffU & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__result 
                                               >> 2U))]
                               : 0U)),32);
    bufp->fullIData(oldp+26,(((2U & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__wb_sel))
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
    bufp->fullBit(oldp+27,(((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__branch) 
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
    bufp->fullBit(oldp+28,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__sub));
    bufp->fullIData(oldp+29,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b_xor),32);
    bufp->fullIData(oldp+30,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__arithmetic_result),32);
    bufp->fullBit(oldp+31,((1U & ((vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__arithmetic_result 
                                   >> 0x0000001fU) 
                                  ^ (((vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a 
                                       >> 0x0000001fU) 
                                      == (vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b_xor 
                                          >> 0x0000001fU)) 
                                     & ((vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a 
                                         >> 0x0000001fU) 
                                        != (vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__arithmetic_result 
                                            >> 0x0000001fU)))))));
    bufp->fullBit(oldp+32,((1U & (~ (::IData)((1ULL 
                                               & (((::QData)((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a)) 
                                                   + 
                                                   ((::QData)((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__sub)) 
                                                    + (::QData)((::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b_xor)))) 
                                                  >> 0x00000020U)))))));
    bufp->fullIData(oldp+33,((vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a 
                              & vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b)),32);
    bufp->fullIData(oldp+34,((vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a 
                              | vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b)),32);
    bufp->fullIData(oldp+35,((vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a 
                              ^ vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b)),32);
    bufp->fullIData(oldp+36,((vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a 
                              << (0x0000001fU & vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b))),32);
    bufp->fullIData(oldp+37,((vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a 
                              >> (0x0000001fU & vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b))),32);
    bufp->fullIData(oldp+38,(VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__a, 
                                            (0x0000001fU 
                                             & vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b))),32);
    bufp->fullCData(oldp+39,((0x0000001fU & vlSelfRef.tb_tiny__DOT__dut__DOT__u_alu__DOT__b)),5);
    bufp->fullCData(oldp+40,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__opcode),7);
    bufp->fullCData(oldp+41,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct3),3);
    bufp->fullCData(oldp+42,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__funct7),7);
    Vtb_tiny___024root__trace_full_dtype____0(vlSelf, bufp, 43, vlSelfRef.tb_tiny__DOT__dut__DOT__u_regfile__DOT__regs);
    bufp->fullBit(oldp+75,(vlSelfRef.tb_tiny__DOT__clk));
    bufp->fullBit(oldp+76,(vlSelfRef.tb_tiny__DOT__reset));
    bufp->fullIData(oldp+77,(vlSelfRef.tb_tiny__DOT__dut__DOT__u_im__DOT__mem
                             [(0x000000ffU & (vlSelfRef.tb_tiny__DOT__dut__DOT__u_pc__DOT__pc 
                                              >> 2U))]),32);
    bufp->fullBit(oldp+78,(((~ (::IData)(vlSelfRef.tb_tiny__DOT__reset)) 
                            & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__mem_write))));
    bufp->fullBit(oldp+79,(((~ (::IData)(vlSelfRef.tb_tiny__DOT__reset)) 
                            & (::IData)(vlSelfRef.tb_tiny__DOT__dut__DOT__u_control__DOT__reg_write))));
}

VL_ATTR_COLD void Vtb_tiny___024root__trace_full_dtype____0(Vtb_tiny___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const ::VlUnpacked<::IData/*31:0*/, 32>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tiny___024root__trace_full_dtype____0\n"); );
    Vtb_tiny__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + offset);
    bufp->fullIData(oldp+0,(__VdtypeVar[31]),32);
    bufp->fullIData(oldp+1,(__VdtypeVar[30]),32);
    bufp->fullIData(oldp+2,(__VdtypeVar[29]),32);
    bufp->fullIData(oldp+3,(__VdtypeVar[28]),32);
    bufp->fullIData(oldp+4,(__VdtypeVar[27]),32);
    bufp->fullIData(oldp+5,(__VdtypeVar[26]),32);
    bufp->fullIData(oldp+6,(__VdtypeVar[25]),32);
    bufp->fullIData(oldp+7,(__VdtypeVar[24]),32);
    bufp->fullIData(oldp+8,(__VdtypeVar[23]),32);
    bufp->fullIData(oldp+9,(__VdtypeVar[22]),32);
    bufp->fullIData(oldp+10,(__VdtypeVar[21]),32);
    bufp->fullIData(oldp+11,(__VdtypeVar[20]),32);
    bufp->fullIData(oldp+12,(__VdtypeVar[19]),32);
    bufp->fullIData(oldp+13,(__VdtypeVar[18]),32);
    bufp->fullIData(oldp+14,(__VdtypeVar[17]),32);
    bufp->fullIData(oldp+15,(__VdtypeVar[16]),32);
    bufp->fullIData(oldp+16,(__VdtypeVar[15]),32);
    bufp->fullIData(oldp+17,(__VdtypeVar[14]),32);
    bufp->fullIData(oldp+18,(__VdtypeVar[13]),32);
    bufp->fullIData(oldp+19,(__VdtypeVar[12]),32);
    bufp->fullIData(oldp+20,(__VdtypeVar[11]),32);
    bufp->fullIData(oldp+21,(__VdtypeVar[10]),32);
    bufp->fullIData(oldp+22,(__VdtypeVar[9]),32);
    bufp->fullIData(oldp+23,(__VdtypeVar[8]),32);
    bufp->fullIData(oldp+24,(__VdtypeVar[7]),32);
    bufp->fullIData(oldp+25,(__VdtypeVar[6]),32);
    bufp->fullIData(oldp+26,(__VdtypeVar[5]),32);
    bufp->fullIData(oldp+27,(__VdtypeVar[4]),32);
    bufp->fullIData(oldp+28,(__VdtypeVar[3]),32);
    bufp->fullIData(oldp+29,(__VdtypeVar[2]),32);
    bufp->fullIData(oldp+30,(__VdtypeVar[1]),32);
    bufp->fullIData(oldp+31,(__VdtypeVar[0]),32);
}
