`timescale 1ns/1ps

module hazard_unit(
    input  logic        ex_load,
    input  logic  [4:0] ex_rd,
    input  logic        id_valid,
    input  logic  [6:0] id_opcode,
    input  logic  [4:0] id_rs1,
    input  logic  [4:0] id_rs2,

    output logic        load_use_stall
);

    logic uses_rs1;
    logic uses_rs2;

    // 只比较指令实际读取的寄存器
    assign uses_rs2 = (id_opcode == 7'h33) || // OP，包括 M 扩展
                      (id_opcode == 7'h23) || // STORE
                      (id_opcode == 7'h63);   // BRANCH
    assign uses_rs1 = uses_rs2 ||
                      (id_opcode == 7'h13) || // OP-IMM
                      (id_opcode == 7'h03) || // LOAD
                      (id_opcode == 7'h67);   // JALR

    assign load_use_stall = ex_load && ex_rd != 5'd0 && id_valid &&
                            ((uses_rs1 && ex_rd == id_rs1) ||
                             (uses_rs2 && ex_rd == id_rs2));

endmodule
