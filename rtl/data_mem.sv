`timescale 1ns/1ps

module data_mem(
    input  logic        clk,
    input  logic        mem_read,
    input  logic        mem_write,
    input  logic [2:0]  funct3,
    input  logic [31:0] addr,
    input  logic [31:0] wdata,

    output logic [31:0] rdata,
    output logic        misaligned
);

    logic [31:0] mem [0:255];

    logic [31:0] word_data;
    logic [15:0] half_data;
    logic [7:0]  byte_data;
    logic [4:0]  byte_offset;

    // 小端序，低地址对应低字节
    assign word_data   = mem[addr[9:2]];
    assign byte_offset = {addr[1:0], 3'b000};
    assign byte_data   = word_data[byte_offset +: 8];
    assign half_data   = addr[1] ? word_data[31:16] : word_data[15:0];

    // 半字按 2 字节对齐，字按 4 字节对齐
    assign misaligned = (mem_read || mem_write) &&
                        ((funct3[1:0] == 2'b01 && addr[0]) ||
                         (funct3[1:0] == 2'b10 && addr[1:0] != 2'b00));

    // 组合逻辑读取，按指令进行符号扩展或零扩展
    always_comb begin
        rdata = 32'b0;

        if (mem_read && !misaligned) begin
            case (funct3)
                3'b000: rdata = {{24{byte_data[7]}}, byte_data};   // LB
                3'b001: rdata = {{16{half_data[15]}}, half_data}; // LH
                3'b010: rdata = word_data;                         // LW
                3'b100: rdata = {24'b0, byte_data};               // LBU
                3'b101: rdata = {16'b0, half_data};               // LHU
                default: rdata = 32'b0;
            endcase
        end
    end

    // 上升沿写入，只更新选中的位段
    always_ff @(posedge clk) begin
        if (mem_write && !misaligned) begin
            case (funct3)
                // SB
                3'b000:
                    mem[addr[9:2]][byte_offset +: 8] <= wdata[7:0];

                // SH
                3'b001: begin
                    if (addr[1])
                        mem[addr[9:2]][31:16] <= wdata[15:0];
                    else
                        mem[addr[9:2]][15:0] <= wdata[15:0];
                end

                // SW
                3'b010:
                    mem[addr[9:2]] <= wdata;

                default: begin end
            endcase
        end
    end

endmodule
