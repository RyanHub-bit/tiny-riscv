`timescale 1ns/1ps

module ex_mem(
    input  logic        clk,
    input  logic        reset,
    input  logic        stall,
    input  logic        flush,

    input  logic        ex_valid,
    input  logic [31:0] ex_pc,
    input  logic [31:0] ex_instr,
    input  logic [31:0] ex_alu_result,
    input  logic [31:0] ex_store_data,
    input  logic [31:0] ex_imm,
    input  logic [31:0] ex_pc_plus4,
    input  logic  [2:0] ex_funct3,
    input  logic        ex_mem_read,
    input  logic        ex_mem_write,
    input  logic  [4:0] ex_rd,
    input  logic        ex_reg_write,
    input  logic  [1:0] ex_wb_sel,

    output logic        mem_valid,
    output logic [31:0] mem_pc,
    output logic [31:0] mem_instr,
    output logic [31:0] mem_alu_result,
    output logic [31:0] mem_store_data,
    output logic [31:0] mem_imm,
    output logic [31:0] mem_pc_plus4,
    output logic  [2:0] mem_funct3,
    output logic        mem_mem_read,
    output logic        mem_mem_write,
    output logic  [4:0] mem_rd,
    output logic        mem_reg_write,
    output logic  [1:0] mem_wb_sel
);

    always_ff @(posedge clk) begin
        // 复位和冲刷优先于暂停
        if (reset || flush) begin
            mem_valid <= '0;
            mem_pc <= '0;
            mem_instr <= '0;
            mem_alu_result <= '0;
            mem_store_data <= '0;
            mem_imm <= '0;
            mem_pc_plus4 <= '0;
            mem_funct3 <= '0;
            mem_mem_read <= '0;
            mem_mem_write <= '0;
            mem_rd <= '0;
            mem_reg_write <= '0;
            mem_wb_sel <= '0;
        end
        else if (!stall) begin
            mem_valid <= ex_valid;
            mem_pc <= ex_pc;
            mem_instr <= ex_instr;
            mem_alu_result <= ex_alu_result;
            mem_store_data <= ex_store_data;
            mem_imm <= ex_imm;
            mem_pc_plus4 <= ex_pc_plus4;
            mem_funct3 <= ex_funct3;
            mem_mem_read <= ex_mem_read;
            mem_mem_write <= ex_mem_write;
            mem_rd <= ex_rd;
            mem_reg_write <= ex_reg_write;
            mem_wb_sel <= ex_wb_sel;
        end
    end

endmodule
