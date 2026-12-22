`timescale 1ns/1ps

module tb_tiny;

    logic clk;
    logic reset;
    logic [31:0] pc;
    logic [31:0] instr;

    tiny dut(
        .clk(clk),
        .reset(reset),
        .pc(pc),
        .instr(instr)
    );

    initial begin
        clk = 0;
        forever #5 clk = ~clk;
    end

    initial begin
        reset = 1;

        repeat (2) @(negedge clk);

        reset = 0;

        repeat (15) begin
            @(negedge clk);

            $display(
                "PC=%h instr=%h reg_write=%b rd=%d wb_data=%h",
                pc, instr, dut.reg_write, dut.rd, dut.wb_data
            );

            if (dut.illegal)
                $fatal(1, "Illegal instruction at PC=%h", pc);
        end

        if (dut.u_regfile.regs[1] !== 32'd5)
            $fatal(1, "x1 ERROR");

        if (dut.u_regfile.regs[2] !== 32'd3)
            $fatal(1, "x2 ERROR");

        if (dut.u_regfile.regs[3] !== 32'd8)
            $fatal(1, "x3 ERROR");

        if (dut.u_regfile.regs[4] !== 32'd2)
            $fatal(1, "x4 ERROR");

        if (dut.u_regfile.regs[5] !== 32'd1)
            $fatal(1, "x5 ERROR");

        if (dut.u_regfile.regs[6] !== 32'd7)
            $fatal(1, "x6 ERROR");

        if (dut.u_regfile.regs[7] !== 32'd6)
            $fatal(1, "x7 ERROR");

        if (dut.u_regfile.regs[8] !== 32'd8)
            $fatal(1, "x8 ERROR");

        if (dut.u_regfile.regs[0] !== 32'd0)
            $fatal(1, "x0 ERROR");

        if (dut.u_data_mem.mem[0] !== 32'd8)
            $fatal(1, "Memory ERROR");

        if (pc !== 32'h00000028)
            $fatal(1, "JAL ERROR");

        $display("============================");
        $display(" SINGLE CYCLE CPU PASS");
        $display("============================");

        $finish;
    end

initial begin
    $dumpfile("cpu_wave.vcd");
    $dumpvars(0, tb_tiny);
end
endmodule