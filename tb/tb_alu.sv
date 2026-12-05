`timescale 1ns/1ps  

module tb_alu;

    logic [31:0] a;
    logic [31:0] b;
    logic [3:0] alu_op;
    logic [31:0] result;
    logic carry_out;
    logic overflow;

    
    alu dut(
        .a(a),
        .b(b),
        .alu_op(alu_op),
        .result(result),
        .carry_out(carry_out),
        .overflow(overflow)
    );

    initial begin
        a = 32'd5;
        b = 32'd3;
        alu_op = 4'h0;

        #10;

        $display("result = %h", result);

        $finish;
    end

endmodule