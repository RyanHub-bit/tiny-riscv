`timescale 1ns/1ps

module tb_fib30;

    localparam int PROGRAM_LEN = 181;

    logic clk = 0;
    logic reset = 1;
    logic [31:0] if_pc;
    logic [31:0] if_instr;
    logic [31:0] program_words [0:PROGRAM_LEN-1];
    logic [31:0] expected;
    logic [31:0] next_expected;
    int retired;

    tiny_pipeline dut (
        .clk(clk),
        .reset(reset),
        .if_pc(if_pc),
        .if_instr(if_instr)
    );

    always #5 clk = ~clk;

    initial begin
        $readmemh("build/fib30/fib30.hex", program_words);
        expected = 1;
        next_expected = 1;

        for (int n = 1; n <= 30; n++) begin
            reset = 1;
            @(posedge clk);
            @(negedge clk);

            // 每次复位后加载同一份程序，只改变输入 x2。
            for (int i = 0; i < 256; i++)
                dut.u_im.mem[i] = 32'h00000013;
            foreach (program_words[i])
                dut.u_im.mem[i] = program_words[i];
            dut.u_regfile.regs[2] = 32'(n);
            retired = 0;
            reset = 0;

            // 每个上升沿检查实际进入写回的程序指令。
            repeat (PROGRAM_LEN + 4) begin
                @(posedge clk);
                if (dut.id_valid && dut.id_illegal)
                    $fatal(1, "N=%0d illegal instruction at PC=%h", n, dut.id_pc);
                if (dut.load_use_stall)
                    $fatal(1, "N=%0d unexpected stall", n);
                if (dut.wb_valid) begin
                    if (retired >= PROGRAM_LEN || dut.wb_pc !== 32'(retired * 4))
                        $fatal(1, "N=%0d writeback PC=%h index=%0d", n, dut.wb_pc, retired);
                    if (dut.wb_instr !== program_words[retired])
                        $fatal(1, "N=%0d writeback instruction mismatch at %h", n, dut.wb_pc);
                    retired++;
                end
            end

            @(negedge clk);
            if (retired != PROGRAM_LEN || dut.u_regfile.regs[2] !== 32'(n) ||
                dut.u_regfile.regs[3] !== expected)
                $fatal(1, "N=%0d x2=%0d x3=%0d expected=%0d retired=%0d",
                       n, dut.u_regfile.regs[2], dut.u_regfile.regs[3], expected, retired);

            $display("N=%0d x3=%0d PASS", n, dut.u_regfile.regs[3]);
            {expected, next_expected} = {next_expected, expected + next_expected};
            // 让下轮复位和本轮结果采样落在不同的时刻。
            #1;
        end

        $display("FIB30 PASS (30 inputs, %0d instructions per run)", PROGRAM_LEN);
        $finish;
    end

endmodule
