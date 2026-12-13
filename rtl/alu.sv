`timescale 1ns/1ps

module alu(
    input  logic [31:0] a,
    input  logic [31:0] b,
    input  logic [3:0]  alu_op,

    output logic [31:0] result,
    output logic        carry_out,
    output logic        overflow
);

    // 内部控制信号
    logic sub;
    logic [31:0] b_xor;
    logic [31:0] arithmetic_result;

    // 比较运算结果
    logic slt;
    logic sltu;

    // 逻辑运算结果
    logic [31:0] and_result;
    logic [31:0] or_result;
    logic [31:0] xor_result;

    // 移位运算结果
    logic [31:0] sll_result;
    logic [31:0] srl_result;
    logic [31:0] sra_result;
    logic [4:0] shamt;


    // 1. 生成减法控制信号 sub
    always_comb begin
        if ((alu_op == 4'h1) ||
            (alu_op == 4'h8) ||
            (alu_op == 4'h9))
            sub = 1'b1;
        else
            sub = 1'b0;
    end


    // 2. 生成 b_xor
    assign b_xor = b ^ {32{sub}};


    // 3. 统一加减法
    assign {carry_out, arithmetic_result} =
           {1'b0, a} + {1'b0, b_xor} + {32'b0, sub};


    // 4. 有符号溢出检测
    assign overflow = (a[31] == b_xor[31])
                   && (arithmetic_result[31] != a[31]);


    // 5. 有符号和无符号比较
    assign slt  = arithmetic_result[31] ^ overflow;
    assign sltu = ~carry_out;


    // 6. 逻辑运算
    assign and_result = a & b;
    assign or_result  = a | b;
    assign xor_result = a ^ b;


    // 7. 移位运算
    assign shamt = b[4:0];

    assign sll_result = a << shamt;
    assign srl_result = a >> shamt;
    assign sra_result = $signed(a) >>> shamt;


    // 8. 最终结果选择
    always_comb begin
        case (alu_op)
            4'h0: result = arithmetic_result;  // ADD
            4'h1: result = arithmetic_result;  // SUB

            4'h2: result = and_result;         // AND
            4'h3: result = or_result;          // OR
            4'h4: result = xor_result;         // XOR

            4'h5: result = sll_result;         // SLL
            4'h6: result = srl_result;         // SRL
            4'h7: result = sra_result;         // SRA

            4'h8: result = {31'b0, slt};       // SLT
            4'h9: result = {31'b0, sltu};      // SLTU

            default: result = 32'b0;
        endcase
    end

endmodule
