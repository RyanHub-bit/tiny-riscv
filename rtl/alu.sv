`timescale 1ns/1ps

module alu(
    input  logic [31:0] a,
    input  logic [31:0] b,
    input  logic [3:0]  alu_op,

    output logic [31:0] result,
    output logic        carry_out,
    output logic        overflow
);

    logic sub;
    logic [31:0] b_xor;

//生成减法控制信号 sub
    always_comb begin
        if (alu_op == 4'h1) 
            sub = 1'b1;
        else
            sub = 1'b0;
    end
    //生成 b_xor
    assign b_xor = b ^ {32{sub}};
    //实现统一加减法
    assign {carry_out, result} = a + b_xor + sub;
    //实现有符号溢出检测
    assign overflow = (a[31] == b_xor[31]) && (result[31] != a[31]);

endmodule
