`timescale 1ns/1ps

module tiny(
    input  logic clk,
    input  logic reset,

    output logic [31:0] pc,
    output logic [31:0] instr
);

    // PC
    logic [31:0] next_pc;
    logic [31:0] pc_plus4;

    // Control Unit
    logic [3:0] alu_op;
    logic       alu_src_a;
    logic       alu_src_b;
    logic       reg_write;
    logic       mem_read;
    logic       mem_write;
    logic [1:0] wb_sel;
    logic       branch;
    logic       jump;
    logic       jalr;
    logic       illegal;

    // Register File
    logic [4:0]  rs1;
    logic [4:0]  rs2;
    logic [4:0]  rd;
    logic [31:0] rs1_data;
    logic [31:0] rs2_data;

    // Immediate Generator
    logic [31:0] imm;

    // ALU
    logic [31:0] alu_a;
    logic [31:0] alu_b;
    logic [31:0] alu_result;
    logic        carry_out;
    logic        overflow;

    // Data Memory
    logic [31:0] mem_rdata;

    // Write Back
    logic [31:0] wb_data;

    // Branch
    logic branch_taken;


pc_reg u_pc(
    .clk(clk),
    .reset(reset),
    .next_pc(next_pc),
    .pc(pc)
);

instr_mem u_im(
    .addr(pc),
    .instr(instr)
);

assign rs1 = instr[19:15];
assign rs2 = instr[24:20];
assign rd  = instr[11:7];

control_unit u_control(
    .instr(instr),
    .alu_op(alu_op),
    .alu_src_a(alu_src_a),
    .alu_src_b(alu_src_b),
    .reg_write(reg_write),
    .mem_read(mem_read),
    .mem_write(mem_write),
    .wb_sel(wb_sel),
    .branch(branch),
    .jump(jump),
    .jalr(jalr),
    .illegal(illegal)
);

imm_gen u_imm(
    .instr(instr),
    .imm(imm)
);

regfile u_regfile (
    .clk      (clk),
    .reset    (reset),
    .wen      (reg_write && !reset),   
    .rs1      (rs1),
    .rs2      (rs2),
    .rd       (rd),
    .wdata    (wb_data),
    .rs1_data (rs1_data),
    .rs2_data (rs2_data)
);

alu u_alu (
    .a         (alu_a),
    .b         (alu_b),
    .alu_op    (alu_op),
    .result    (alu_result),
    .carry_out (carry_out),
    .overflow  (overflow)
);

data_mem u_data_mem (
    .clk       (clk),
    .mem_read  (mem_read),
    .mem_write (mem_write && !reset),  
    .addr      (alu_result),
    .wdata     (rs2_data),
    .rdata     (mem_rdata)
);

assign alu_a = alu_src_a ? pc : rs1_data;
assign alu_b = alu_src_b ? imm : rs2_data;

assign pc_plus4 = pc + 32'd4;

always_comb begin
    case (wb_sel)
        2'b00: wb_data = alu_result;
        2'b01: wb_data = mem_rdata;
        2'b10: wb_data = pc_plus4;
        2'b11: wb_data = imm;
        default: wb_data = 32'b0;
    endcase
end

always_comb begin
    branch_taken = 1'b0;

    if (branch) begin
        case (instr[14:12])
            // BEQ
            3'b000:
                branch_taken = (rs1_data == rs2_data);

            // BNE
            3'b001:
                branch_taken = (rs1_data != rs2_data);

            // BLT
            3'b100:
                branch_taken = ($signed(rs1_data) < $signed(rs2_data));

            // BGE
            3'b101:
                branch_taken = ($signed(rs1_data) >= $signed(rs2_data));

            // BLTU
            3'b110:
                branch_taken = (rs1_data < rs2_data);

            // BGEU
            3'b111:
                branch_taken = (rs1_data >= rs2_data);

            default:
                branch_taken = 1'b0;
        endcase
    end
end

always_comb begin
    if (jalr)
        next_pc = {alu_result[31:1], 1'b0};
    else if (jump || branch_taken)
        next_pc = alu_result;
    else
        next_pc = pc_plus4;
end
endmodule