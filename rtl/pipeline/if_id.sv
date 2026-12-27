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
        // 复位和冲刷优先于暂停
        if (reset || flush) begin
            id_valid <= '0;
            id_pc <= '0;
            id_instr <= '0;
        end
        else if (!stall) begin
            id_valid <= if_valid;
            id_pc <= if_pc;
            id_instr <= if_instr;
        end
    end

endmodule
