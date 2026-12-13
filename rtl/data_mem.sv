`timescale 1ns/1ps

module data_mem(
    input  logic        clk,
    input  logic        mem_read,
    input  logic        mem_write,
    input  logic [31:0] addr,
    input  logic [31:0] wdata,

    output logic [31:0] rdata
);

    logic [31:0] mem [0:255];

    // 组合逻辑读取
    assign rdata = mem_read ? mem[addr[9:2]] : 32'b0;

    // 时序逻辑写入
    always_ff @(posedge clk) begin
        if (mem_write)
            mem[addr[9:2]] <= wdata;
    end

endmodule