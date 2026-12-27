`timescale 1ns/1ps

module forwarding_unit(
    input  logic        ex_valid,
    input  logic  [4:0] ex_rs1,
    input  logic  [4:0] ex_rs2,
    input  logic        mem_write_rd,
    input  logic        mem_is_load,
    input  logic  [4:0] mem_rd,
    input  logic        wb_write_rd,
    input  logic  [4:0] wb_rd,

    output logic  [1:0] forward_rs1,
    output logic  [1:0] forward_rs2
);

    // 0 选原读值，1 选 MEM，2 选 WB
    function automatic logic [1:0] select_source(input logic [4:0] rs);
        select_source = 2'd0;

        if (ex_valid && rs != 5'd0) begin
            // MEM 中的 LOAD 等待暂停逻辑，不能选更早的 WB 值
            if (mem_write_rd && mem_rd == rs) begin
                if (!mem_is_load)
                    select_source = 2'd1;
            end
            else if (wb_write_rd && wb_rd == rs)
                select_source = 2'd2;
        end
    endfunction

    assign forward_rs1 = select_source(ex_rs1);
    assign forward_rs2 = select_source(ex_rs2);

endmodule
