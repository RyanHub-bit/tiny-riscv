`timescale 1ns/1ps

module tb_tiny_pipeline;

    logic clk = 0;
    logic reset = 1;
    logic [31:0] if_pc;
    logic [31:0] if_instr;
    logic [31:0] program_words [0:62];
    logic [31:0] m_expected [0:18];

    tiny_pipeline dut (
        .clk(clk),
        .reset(reset),
        .if_pc(if_pc),
        .if_instr(if_instr)
    );

    always #5 clk = ~clk;

    int stall_count = 0;
    logic stalled_last_cycle = 0;
    logic [31:0] held_if_pc;
    logic [31:0] held_id_pc;
    logic [31:0] held_id_instr;

    always @(negedge clk) begin
        if (!reset && stalled_last_cycle) begin
            if (if_pc !== held_if_pc || !dut.id_valid ||
                dut.id_pc !== held_id_pc || dut.id_instr !== held_id_instr ||
                dut.ex_valid || !dut.mem_valid || !dut.mem_mem_read ||
                dut.load_use_stall)
                $fatal(1, "Load-use hold or bubble error");
        end

        stalled_last_cycle = !reset && dut.load_use_stall;
        if (stalled_last_cycle) begin
            if (dut.id_pc != 32'd228 && dut.id_pc != 32'd244)
                $fatal(1, "Unexpected stall at ID PC=%h", dut.id_pc);
            stall_count++;
            held_if_pc = if_pc;
            held_id_pc = dut.id_pc;
            held_id_instr = dut.id_instr;
        end

        if (!reset && dut.id_valid && dut.id_pc == 32'd204) begin
            if (dut.id_rs1_data !== 32'd0 || dut.id_rs1_value !== 32'd5)
                $fatal(1, "WB to ID rs1 bypass error");
        end

        if (!reset && dut.id_valid && dut.id_pc == 32'd220) begin
            if (dut.id_rs2_data !== 32'd0 || dut.id_rs2_value !== 32'd9)
                $fatal(1, "WB to ID rs2 bypass error");
        end
    end

    initial begin
        $dumpfile("build/tiny_pipeline/pipeline.vcd");
        $dumpvars(0, tb_tiny_pipeline);

        @(negedge clk);

        // 用 NOP 间隔相关指令，等写回后再读取
        program_words[0]  = 32'h00500093; // addi x1, x0, 5
        program_words[1]  = 32'hffd00113; // addi x2, x0, -3
        program_words[2]  = 32'h00000013;
        program_words[3]  = 32'h00000013;
        program_words[4]  = 32'h00000013;
        program_words[5]  = 32'h002081b3; // add x3, x1, x2
        program_words[6]  = 32'h002000a3; // sb x2, 1(x0)
        program_words[7]  = 32'h00100203; // lb x4, 1(x0)
        program_words[8]  = 32'h00104283; // lbu x5, 1(x0)
        program_words[9]  = 32'h12345337; // lui x6, 0x12345
        program_words[10] = 32'h00001397; // auipc x7, 1

        program_words[11] = 32'h02208433; // mul x8, x1, x2
        program_words[12] = 32'h021084b3; // mul x9, x1, x1
        program_words[13] = 32'h02100533; // mul x10, x0, x1
        program_words[14] = 32'h026305b3; // mul x11, x6, x6

        program_words[15] = 32'h80000637; // lui x12, 0x80000
        program_words[16] = 32'hfff00693; // addi x13, x0, -1
        program_words[17] = 32'h00000013;
        program_words[18] = 32'h00000013;
        program_words[19] = 32'h00000013;
        program_words[20] = 32'h02111733; // MULH
        program_words[21] = 32'h0220a733; // MULHSU
        program_words[22] = 32'h02112733; // MULHSU
        program_words[23] = 32'h02213733; // MULHU
        program_words[24] = 32'h02114733; // DIV
        program_words[25] = 32'h0220c733; // DIV
        program_words[26] = 32'h02d14733; // DIV
        program_words[27] = 32'h02115733; // DIVU
        program_words[28] = 32'h02116733; // REM
        program_words[29] = 32'h0220e733; // REM
        program_words[30] = 32'h02117733; // REMU
        program_words[31] = 32'h02014733; // DIV
        program_words[32] = 32'h02015733; // DIVU
        program_words[33] = 32'h02016733; // REM
        program_words[34] = 32'h02017733; // REMU
        program_words[35] = 32'h02d64733; // DIV
        program_words[36] = 32'h02d66733; // REM
        program_words[37] = 32'h02164733; // DIV
        program_words[38] = 32'h02166733; // REM

        // 相邻依赖、双命中与 Store 数据前递
        program_words[39] = 32'h00500793; // addi x15, x0, 5
        program_words[40] = 32'h00178813; // addi x16, x15, 1
        program_words[41] = 32'h40f808b3; // sub x17, x16, x15
        program_words[42] = 32'h00900793; // addi x15, x0, 9
        program_words[43] = 32'h00700793; // addi x15, x0, 7
        program_words[44] = 32'h00178913; // addi x18, x15, 1
        program_words[45] = 32'h123459b7; // lui x19, 0x12345
        program_words[46] = 32'h00198a13; // addi x20, x19, 1
        program_words[47] = 32'h01400123; // sb x20, 2(x0)

        // 隔两个 NOP，读寄存器与写回同拍
        program_words[48] = 32'h00500a93; // addi x21, x0, 5
        program_words[49] = 32'h00000013;
        program_words[50] = 32'h00000013;
        program_words[51] = 32'h001a8b13; // addi x22, x21, 1
        program_words[52] = 32'h00900b93; // addi x23, x0, 9
        program_words[53] = 32'h00000013;
        program_words[54] = 32'h00000013;
        program_words[55] = 32'h01700c33; // add x24, x0, x23

        // 相邻 LOAD 依赖和立即数字段误命中检查
        program_words[56] = 32'h00204c83; // lbu x25, 2(x0)
        program_words[57] = 32'h001c8d13; // addi x26, x25, 1
        program_words[58] = 32'h00204d83; // lbu x27, 2(x0)
        program_words[59] = 32'h01b00e13; // addi x28, x0, 27
        program_words[60] = 32'h00204e83; // lbu x29, 2(x0)
        program_words[61] = 32'h01d001a3; // sb x29, 3(x0)
        program_words[62] = 32'h00304f03; // lbu x30, 3(x0)

        m_expected[0] = 32'hffffffff;
        m_expected[1] = 32'h00000004;
        m_expected[2] = 32'hffffffff;
        m_expected[3] = 32'hfffffffa;
        m_expected[4] = 32'h00000000;
        m_expected[5] = 32'hffffffff;
        m_expected[6] = 32'h00000003;
        m_expected[7] = 32'h33333332;
        m_expected[8] = 32'hfffffffd;
        m_expected[9] = 32'h00000002;
        m_expected[10] = 32'h00000003;
        m_expected[11] = 32'hffffffff;
        m_expected[12] = 32'hffffffff;
        m_expected[13] = 32'hfffffffd;
        m_expected[14] = 32'hfffffffd;
        m_expected[15] = 32'h80000000;
        m_expected[16] = 32'h00000000;
        m_expected[17] = 32'he6666667;
        m_expected[18] = 32'hfffffffd;

        for (int i = 0; i < 256; i++)
            dut.u_im.mem[i] = 32'h00000013;
        foreach (program_words[i])
            dut.u_im.mem[i] = program_words[i];
        dut.u_data_mem.mem[0] = 32'h11223344;

        reset = 0;

        // WB 首次有效前，四组寄存器依次填充
        repeat (3) begin
            @(negedge clk);
            if (dut.wb_valid)
                $fatal(1, "WB valid before pipeline fill");
        end

        foreach (program_words[i]) begin
            @(negedge clk);
            if (i == 57 || i == 61) begin
                if (dut.wb_valid)
                    $fatal(1, "Expected WB bubble i=%0d", i);
                @(negedge clk);
            end
            if (!dut.wb_valid || dut.wb_pc !== 32'(i * 4) ||
                dut.wb_instr !== program_words[i])
                $fatal(1, "WB sequence error i=%0d pc=%h instr=%h",
                       i, dut.wb_pc, dut.wb_instr);

            if (i >= 20 && i <= 38) begin
                if (!dut.wb_reg_write || dut.wb_rd !== 5'd14 ||
                    dut.wb_wb_data !== m_expected[i - 20])
                    $fatal(1, "M writeback instr=%h got=%h expected=%h",
                           dut.wb_instr, dut.wb_wb_data, m_expected[i - 20]);
            end
        end

        // 最后一条指令在下一个上升沿写回
        @(negedge clk);
        if (dut.u_regfile.regs[0] !== 32'h00000000 ||
            dut.u_regfile.regs[1] !== 32'h00000005 ||
            dut.u_regfile.regs[2] !== 32'hfffffffd ||
            dut.u_regfile.regs[3] !== 32'h00000002 ||
            dut.u_regfile.regs[4] !== 32'hfffffffd ||
            dut.u_regfile.regs[5] !== 32'h000000fd ||
            dut.u_regfile.regs[6] !== 32'h12345000 ||
            dut.u_regfile.regs[7] !== 32'h00001028 ||
            dut.u_regfile.regs[8] !== 32'hfffffff1 ||
            dut.u_regfile.regs[9] !== 32'h00000019 ||
            dut.u_regfile.regs[10] !== 32'h00000000 ||
            dut.u_regfile.regs[11] !== 32'h99000000 ||
            dut.u_regfile.regs[14] !== m_expected[$high(m_expected)])
            $fatal(1, "Register writeback error");

        if (dut.u_regfile.regs[16] !== 32'd6 ||
            dut.u_regfile.regs[17] !== 32'd1 ||
            dut.u_regfile.regs[18] !== 32'd8 ||
            dut.u_regfile.regs[20] !== 32'h12345001)
            $fatal(1, "Forwarding writeback error");

        if (dut.u_data_mem.mem[0] !== 32'h0101fd44)
            $fatal(1, "Byte store error");

        if (dut.u_regfile.regs[22] !== 32'd6 ||
            dut.u_regfile.regs[24] !== 32'd9)
            $fatal(1, "WB to ID writeback error");

        if (stall_count != 2 || dut.u_regfile.regs[26] !== 32'd2 ||
            dut.u_regfile.regs[28] !== 32'd27 ||
            dut.u_regfile.regs[30] !== 32'd1)
            $fatal(1, "Load-use regression error stalls=%0d", stall_count);

        $display("LOAD-USE PASS stalls=%0d", stall_count);
        $display("PIPELINE PASS");
        $finish;
    end

endmodule
