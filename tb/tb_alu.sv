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


task test_alu(
    input logic [31:0] test_a,
    input logic [31:0] test_b,
    input logic [3:0] test_op,
    input logic [31:0] expected
);

    begin
        a = test_a;
        b = test_b;
        alu_op = test_op;

        #10;

        if (result !== expected)
            $fatal(1, "op=%h result=%h expected=%h",
                   test_op, result, expected);
        else
            $display("alu_op = %h PASS", test_op);
    end

endtask

    initial begin

        // Test 1: ADD
        a = 32'd5;
        b = 32'd3;
        alu_op = 4'h0;
        #10;

        if (result !== 32'd8)
            $fatal(1, "ADD test failed");
        else
            $display("ADD PASS");


        // Test 2: SUB
        a = 32'd5;
        b = 32'd3;
        alu_op = 4'h1;
        #10;

        if (result !== 32'd2)
            $fatal(1, "SUB test failed");
        else
            $display("SUB PASS");


        // Test 3: AND
        a = 32'd5;
        b = 32'd3;
        alu_op = 4'h2;
        #10;

        if (result !== 32'd1)
            $fatal(1, "AND test failed");
        else
            $display("AND PASS");


        // Test 4: OR
        a = 32'd5;
        b = 32'd3;
        alu_op = 4'h3;
        #10;

        if (result !== 32'd7)
            $fatal(1, "OR test failed");
        else
            $display("OR PASS");


        // Test 5: XOR
        a = 32'd5;
        b = 32'd3;
        alu_op = 4'h4;
        #10;

        if (result !== 32'd6)
            $fatal(1, "XOR test failed");
        else
            $display("XOR PASS");

        $display("All tests passed");
        $finish;

            // SLL: 0x00000005 << 2 = 0x00000014
    test_alu(32'h00000005, 32'h00000002, 4'h5, 32'h00000014);

    // SRL: 0xFFFFFFFC >> 1 = 0x7FFFFFFE
    test_alu(32'hFFFFFFFC, 32'h00000001, 4'h6, 32'h7FFFFFFE);

    // SRA: 0xFFFFFFFC 算术右移 1 位 = 0xFFFFFFFE
    test_alu(32'hFFFFFFFC, 32'h00000001, 4'h7, 32'hFFFFFFFE);

    // SLT: 有符号比较 -1 < 1，结果为真，即 1
    test_alu(32'hFFFFFFFF, 32'h00000001, 4'h8, 32'h00000001);

    // SLTU: 无符号比较 0xFFFFFFFF < 1，结果为假，即 0
    test_alu(32'hFFFFFFFF, 32'h00000001, 4'h9, 32'h00000000);
end

initial begin
    $dumpfile("wave.vcd");
    $dumpvars(0, tb_alu);

endmodule
