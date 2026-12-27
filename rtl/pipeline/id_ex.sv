`timescale 1ns/1ps

module id_ex(
    input  logic        clk,
    input  logic        reset,
    input  logic        stall,
    input  logic        flush,

    input  logic        id_valid,
    input  logic [31:0] id_pc,
    input  logic [31:0] id_instr,
    input  logic  [4:0] id_rs1,
    input  logic  [4:0] id_rs2,
    input  logic [31:0] id_rs1_data,
    input  logic [31:0] id_rs2_data,
    input  logic [31:0] id_imm,
    input  logic  [3:0] id_alu_op,
    input  logic        id_is_m,
    input  logic        id_alu_src_a,
    input  logic        id_alu_src_b,
    input  logic        id_branch,
    input  logic        id_jump,
    input  logic        id_jalr,
    input  logic        id_illegal,
    input  logic  [2:0] id_funct3,
    input  logic        id_mem_read,
    input  logic        id_mem_write,
    input  logic  [4:0] id_rd,
    input  logic        id_reg_write,
    input  logic  [1:0] id_wb_sel,

    output logic        ex_valid,
    output logic [31:0] ex_pc,
    output logic [31:0] ex_instr,
    output logic  [4:0] ex_rs1,
    output logic  [4:0] ex_rs2,
    output logic [31:0] ex_rs1_data,
    output logic [31:0] ex_rs2_data,
    output logic [31:0] ex_imm,
    output logic  [3:0] ex_alu_op,
    output logic        ex_is_m,
    output logic        ex_alu_src_a,
    output logic        ex_alu_src_b,
    output logic        ex_branch,
    output logic        ex_jump,
    output logic        ex_jalr,
    output logic        ex_illegal,
    output logic  [2:0] ex_funct3,
    output logic        ex_mem_read,
    output logic        ex_mem_write,
    output logic  [4:0] ex_rd,
    output logic        ex_reg_write,
    output logic  [1:0] ex_wb_sel
);

    always_ff @(posedge clk) begin
        // 复位和冲刷优先于暂停
        if (reset || flush) begin
            ex_valid <= '0;
            ex_pc <= '0;
            ex_instr <= '0;
            ex_rs1 <= '0;
            ex_rs2 <= '0;
            ex_rs1_data <= '0;
            ex_rs2_data <= '0;
            ex_imm <= '0;
            ex_alu_op <= '0;
            ex_is_m   <= 1'b0;
            ex_alu_src_a <= '0;
            ex_alu_src_b <= '0;
            ex_branch <= '0;
            ex_jump <= '0;
            ex_jalr <= '0;
            ex_illegal <= '0;
            ex_funct3 <= '0;
            ex_mem_read <= '0;
            ex_mem_write <= '0;
            ex_rd <= '0;
            ex_reg_write <= '0;
            ex_wb_sel <= '0;
        end
        else if (!stall) begin
            ex_valid <= id_valid;
            ex_pc <= id_pc;
            ex_instr <= id_instr;
            ex_rs1 <= id_rs1;
            ex_rs2 <= id_rs2;
            ex_rs1_data <= id_rs1_data;
            ex_rs2_data <= id_rs2_data;
            ex_imm <= id_imm;
            ex_alu_op <= id_alu_op;
            ex_is_m   <= id_is_m;
            ex_alu_src_a <= id_alu_src_a;
            ex_alu_src_b <= id_alu_src_b;
            ex_branch <= id_branch;
            ex_jump <= id_jump;
            ex_jalr <= id_jalr;
            ex_illegal <= id_illegal;
            ex_funct3 <= id_funct3;
            ex_mem_read <= id_mem_read;
            ex_mem_write <= id_mem_write;
            ex_rd <= id_rd;
            ex_reg_write <= id_reg_write;
            ex_wb_sel <= id_wb_sel;
        end
    end

endmodule
