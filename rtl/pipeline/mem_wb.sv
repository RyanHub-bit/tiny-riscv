`timescale 1ns/1ps

module mem_wb(
    input  logic        clk,
    input  logic        reset,
    input  logic        stall,
    input  logic        flush,

    input  logic        mem_valid,
    input  logic [31:0] mem_pc,
    input  logic [31:0] mem_instr,
    input  logic [31:0] mem_wb_data,
    input  logic  [4:0] mem_rd,
    input  logic        mem_reg_write,

    output logic        wb_valid,
    output logic [31:0] wb_pc,
    output logic [31:0] wb_instr,
    output logic [31:0] wb_wb_data,
    output logic  [4:0] wb_rd,
    output logic        wb_reg_write
);

    always_ff @(posedge clk) begin
        // 复位和冲刷优先于暂停
        if (reset || flush) begin
            wb_valid <= '0;
            wb_pc <= '0;
            wb_instr <= '0;
            wb_wb_data <= '0;
            wb_rd <= '0;
            wb_reg_write <= '0;
        end
        else if (!stall) begin
            wb_valid <= mem_valid;
            wb_pc <= mem_pc;
            wb_instr <= mem_instr;
            wb_wb_data <= mem_wb_data;
            wb_rd <= mem_rd;
            wb_reg_write <= mem_reg_write;
        end
    end

endmodule
