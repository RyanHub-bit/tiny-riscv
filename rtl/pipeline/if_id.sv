`timescale 1ns/1ps

module if_id(
    input  logic        clk,
    input  logic        reset,
    input  logic        stall,
    input  logic        flush,

    input  logic        if_valid,
    input  logic [31:0] if_pc,
    input  logic [31:0] if_instr,

    output logic        id_valid,
    output logic [31:0] id_pc,
    output logic [31:0] id_instr
);

    always_ff @(posedge clk) begin
        if (reset || flush) begin

            // 清空流水线寄存器

        end
        else if (!stall) begin

            // 保存取指阶段的数据

        end
    end

endmodule