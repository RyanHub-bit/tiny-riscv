`timescale 1ns/1ps

module m_unit(
    input  logic [31:0] a,
    input  logic [31:0] b,
    input  logic [2:0]  funct3,

    output logic [31:0] result
);

    logic signed [32:0] mul_a;
    logic signed [32:0] mul_b;
    logic signed [63:0] product;
    logic signed [32:0] div_a;
    logic signed [32:0] div_b;
    logic signed [32:0] quotient;
    logic signed [32:0] remainder;
    logic               div_overflow;

    // MULHSU 只对第一个操作数做符号扩展
    assign mul_a = $signed({(funct3 == 3'b001 || funct3 == 3'b010) && a[31], a});
    assign mul_b = $signed({(funct3 == 3'b001) && b[31], b});
    assign product = mul_a * mul_b;

    // 第 33 位区分负数与无符号大数
    assign div_a = $signed({!funct3[0] && a[31], a});
    assign div_b = $signed({!funct3[0] && b[31], b});
    assign div_overflow = !funct3[0] && a == 32'h80000000 && b == 32'hffffffff;

    always_comb begin
        if (b == 32'b0) begin
            quotient  = '1;
            remainder = div_a;
        end
        else if (div_overflow) begin
            quotient  = div_a;
            remainder = '0;
        end
        else begin
            quotient  = div_a / div_b;
            remainder = div_a % div_b;
        end
    end

    always_comb begin
        case (funct3)
            3'b000: result = product[31:0];   // MUL
            3'b001, 3'b010, 3'b011:
                    result = product[63:32]; // MULH / MULHSU / MULHU
            3'b100, 3'b101:
                    result = quotient[31:0]; // DIV / DIVU
            3'b110, 3'b111:
                    result = remainder[31:0]; // REM / REMU
            default: result = 32'b0;
        endcase
    end

endmodule
