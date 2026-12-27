`timescale 1ns/1ps

module tiny_pipeline(
    input  logic        clk,
    input  logic        reset,
    output logic [31:0] if_pc,
    output logic [31:0] if_instr
);

    // IF


    // ID
    logic        id_valid;
    logic [31:0] id_pc;
    logic [31:0] id_instr;
    logic  [4:0] id_rs1;
    logic  [4:0] id_rs2;
    logic [31:0] id_rs1_data;
    logic [31:0] id_rs2_data;
    logic [31:0] id_imm;
    logic  [3:0] id_alu_op;
    logic        id_is_m;
    logic        id_alu_src_a;
    logic        id_alu_src_b;
    logic        id_branch;
    logic        id_jump;
    logic        id_jalr;
    logic        id_illegal;
    logic  [2:0] id_funct3;
    logic        id_mem_read;
    logic        id_mem_write;
    logic  [4:0] id_rd;
    logic        id_reg_write;
    logic  [1:0] id_wb_sel;

    // EX
    logic        ex_valid;
    logic [31:0] ex_pc;
    logic [31:0] ex_instr;
    logic  [4:0] ex_rs1;
    logic  [4:0] ex_rs2;
    logic [31:0] ex_rs1_data;
    logic [31:0] ex_rs2_data;
    logic [31:0] ex_imm;
    logic  [3:0] ex_alu_op;
    logic        ex_is_m;
    logic        ex_alu_src_a;
    logic        ex_alu_src_b;
    logic        ex_branch;
    logic        ex_jump;
    logic        ex_jalr;
    logic        ex_illegal;
    logic  [2:0] ex_funct3;
    logic        ex_mem_read;
    logic        ex_mem_write;
    logic  [4:0] ex_rd;
    logic        ex_reg_write;
    logic  [1:0] ex_wb_sel;
    logic [31:0] ex_alu_result;
    logic [31:0] ex_base_result;
    logic [31:0] ex_m_result;
    logic [31:0] ex_store_data;
    logic [31:0] ex_pc_plus4;

    // MEM
    logic        mem_valid;
    logic [31:0] mem_pc;
    logic [31:0] mem_instr;
    logic [31:0] mem_alu_result;
    logic [31:0] mem_store_data;
    logic [31:0] mem_imm;
    logic [31:0] mem_pc_plus4;
    logic  [2:0] mem_funct3;
    logic        mem_mem_read;
    logic        mem_mem_write;
    logic  [4:0] mem_rd;
    logic        mem_reg_write;
    logic  [1:0] mem_wb_sel;
    logic [31:0] mem_wb_data;

    // WB
    logic        wb_valid;
    logic [31:0] wb_pc;
    logic [31:0] wb_instr;
    logic [31:0] wb_wb_data;
    logic  [4:0] wb_rd;
    logic        wb_reg_write;

    logic [31:0] id_rs1_value;
    logic [31:0] id_rs2_value;
    logic        wb_write_rd;
    logic        load_use_stall;

    logic  [1:0] forward_rs1;
    logic  [1:0] forward_rs2;
    logic [31:0] ex_rs1_fwd;
    logic [31:0] ex_rs2_fwd;
    logic [31:0] ex_alu_a;
    logic [31:0] ex_alu_b;
    logic        ex_carry_out;
    logic        ex_overflow;
    logic [31:0] mem_rdata;
    logic        mem_misaligned;

// IF 顺序取指
pc_reg u_pc (
    .clk(clk),
    .reset(reset),
    .next_pc(load_use_stall ? if_pc : if_pc + 32'd4),
    .pc(if_pc)
);

instr_mem u_im (
    .addr(if_pc),
    .instr(if_instr)
);

if_id u_if_id (
    .clk(clk),
    .reset(reset),
    .stall(load_use_stall),
    .flush(1'b0),
    .if_valid(1'b1),
    .if_pc(if_pc),
    .if_instr(if_instr),
    .id_valid(id_valid),
    .id_pc(id_pc),
    .id_instr(id_instr)
);

// ID 译码和读取源寄存器
assign id_rs1    = id_instr[19:15];
assign id_rs2    = id_instr[24:20];
assign id_rd     = id_instr[11:7];
assign id_funct3 = id_instr[14:12];

control_unit u_control (
    .instr(id_instr),
    .alu_op(id_alu_op),
    .is_m(id_is_m),
    .alu_src_a(id_alu_src_a),
    .alu_src_b(id_alu_src_b),
    .reg_write(id_reg_write),
    .mem_read(id_mem_read),
    .mem_write(id_mem_write),
    .wb_sel(id_wb_sel),
    .branch(id_branch),
    .jump(id_jump),
    .jalr(id_jalr),
    .illegal(id_illegal)
);

imm_gen u_imm (
    .instr(id_instr),
    .imm(id_imm)
);

regfile u_regfile (
    .clk(clk),
    .reset(reset),
    .rs1(id_rs1),
    .rs2(id_rs2),
    .rd(wb_rd),
    .wen(wb_write_rd),
    .wdata(wb_wb_data),
    .rs1_data(id_rs1_data),
    .rs2_data(id_rs2_data)
);

// WB 与 ID 同拍访问同一寄存器时，ID 取写回值
assign wb_write_rd = wb_valid && wb_reg_write && !reset && wb_rd != 5'd0;
assign id_rs1_value = (id_valid && wb_write_rd && wb_rd == id_rs1)
                      ? wb_wb_data : id_rs1_data;
assign id_rs2_value = (id_valid && wb_write_rd && wb_rd == id_rs2)
                      ? wb_wb_data : id_rs2_data;

// 暂停取指和译码，EX 插入气泡，LOAD 继续进入 MEM
hazard_unit u_hazard (
    .ex_load(ex_valid && !ex_illegal && ex_mem_read),
    .ex_rd(ex_rd),
    .id_valid(id_valid && !id_illegal && !reset),
    .id_opcode(id_instr[6:0]),
    .id_rs1(id_rs1),
    .id_rs2(id_rs2),
    .load_use_stall(load_use_stall)
);

id_ex u_id_ex (
    .clk(clk),
    .reset(reset),
    .stall(1'b0),
    .flush(load_use_stall),
    .id_valid(id_valid),
    .id_pc(id_pc),
    .id_instr(id_instr),
    .id_rs1(id_rs1),
    .id_rs2(id_rs2),
    .id_rs1_data(id_rs1_value),
    .id_rs2_data(id_rs2_value),
    .id_imm(id_imm),
    .id_alu_op(id_alu_op),
    .id_is_m(id_is_m),
    .id_alu_src_a(id_alu_src_a),
    .id_alu_src_b(id_alu_src_b),
    .id_branch(id_branch),
    .id_jump(id_jump),
    .id_jalr(id_jalr),
    .id_illegal(id_illegal),
    .id_funct3(id_funct3),
    .id_mem_read(id_mem_read),
    .id_mem_write(id_mem_write),
    .id_rd(id_rd),
    .id_reg_write(id_reg_write),
    .id_wb_sel(id_wb_sel),
    .ex_valid(ex_valid),
    .ex_pc(ex_pc),
    .ex_instr(ex_instr),
    .ex_rs1(ex_rs1),
    .ex_rs2(ex_rs2),
    .ex_rs1_data(ex_rs1_data),
    .ex_rs2_data(ex_rs2_data),
    .ex_imm(ex_imm),
    .ex_alu_op(ex_alu_op),
    .ex_is_m(ex_is_m),
    .ex_alu_src_a(ex_alu_src_a),
    .ex_alu_src_b(ex_alu_src_b),
    .ex_branch(ex_branch),
    .ex_jump(ex_jump),
    .ex_jalr(ex_jalr),
    .ex_illegal(ex_illegal),
    .ex_funct3(ex_funct3),
    .ex_mem_read(ex_mem_read),
    .ex_mem_write(ex_mem_write),
    .ex_rd(ex_rd),
    .ex_reg_write(ex_reg_write),
    .ex_wb_sel(ex_wb_sel)
);

// EX 数据前递
forwarding_unit u_forwarding (
    .ex_valid(ex_valid && !ex_illegal),
    .ex_rs1(ex_rs1),
    .ex_rs2(ex_rs2),
    .mem_write_rd(mem_valid && mem_reg_write && !mem_misaligned),
    .mem_is_load(mem_mem_read),
    .mem_rd(mem_rd),
    .wb_write_rd(wb_write_rd),
    .wb_rd(wb_rd),
    .forward_rs1(forward_rs1),
    .forward_rs2(forward_rs2)
);

always_comb begin
    case (forward_rs1)
        2'd1: ex_rs1_fwd = mem_wb_data;
        2'd2: ex_rs1_fwd = wb_wb_data;
        default: ex_rs1_fwd = ex_rs1_data;
    endcase

    case (forward_rs2)
        2'd1: ex_rs2_fwd = mem_wb_data;
        2'd2: ex_rs2_fwd = wb_wb_data;
        default: ex_rs2_fwd = ex_rs2_data;
    endcase
end

// EX 选择操作数并计算结果
assign ex_alu_a    = ex_alu_src_a ? ex_pc : ex_rs1_fwd;
assign ex_alu_b    = ex_alu_src_b ? ex_imm : ex_rs2_fwd;
assign ex_store_data = ex_rs2_fwd;
assign ex_pc_plus4 = ex_pc + 32'd4;

alu u_alu (
    .a(ex_alu_a),
    .b(ex_alu_b),
    .alu_op(ex_alu_op),
    .result(ex_base_result),
    .carry_out(ex_carry_out),
    .overflow(ex_overflow)
);

m_unit u_m (
    .a(ex_alu_a),
    .b(ex_alu_b),
    .funct3(ex_funct3),
    .result(ex_m_result)
);

assign ex_alu_result = ex_is_m ? ex_m_result : ex_base_result;

ex_mem u_ex_mem (
    .clk(clk),
    .reset(reset),
    .stall(1'b0),
    .flush(1'b0),
    .ex_valid(ex_valid && !ex_illegal),
    .ex_pc(ex_pc),
    .ex_instr(ex_instr),
    .ex_alu_result(ex_alu_result),
    .ex_store_data(ex_store_data),
    .ex_imm(ex_imm),
    .ex_pc_plus4(ex_pc_plus4),
    .ex_funct3(ex_funct3),
    .ex_mem_read(ex_mem_read),
    .ex_mem_write(ex_mem_write),
    .ex_rd(ex_rd),
    .ex_reg_write(ex_reg_write),
    .ex_wb_sel(ex_wb_sel),
    .mem_valid(mem_valid),
    .mem_pc(mem_pc),
    .mem_instr(mem_instr),
    .mem_alu_result(mem_alu_result),
    .mem_store_data(mem_store_data),
    .mem_imm(mem_imm),
    .mem_pc_plus4(mem_pc_plus4),
    .mem_funct3(mem_funct3),
    .mem_mem_read(mem_mem_read),
    .mem_mem_write(mem_mem_write),
    .mem_rd(mem_rd),
    .mem_reg_write(mem_reg_write),
    .mem_wb_sel(mem_wb_sel)
);

// MEM 访存并选择写回数据
data_mem u_data_mem (
    .clk(clk),
    .mem_read(mem_valid && mem_mem_read && !reset),
    .mem_write(mem_valid && mem_mem_write && !reset),
    .funct3(mem_funct3),
    .addr(mem_alu_result),
    .wdata(mem_store_data),
    .rdata(mem_rdata),
    .misaligned(mem_misaligned)
);

always_comb begin
    case (mem_wb_sel)
        2'b00: mem_wb_data = mem_alu_result;
        2'b01: mem_wb_data = mem_rdata;
        2'b10: mem_wb_data = mem_pc_plus4;
        2'b11: mem_wb_data = mem_imm;
        default: mem_wb_data = 32'b0;
    endcase
end

// WB 写回寄存器堆
mem_wb u_mem_wb (
    .clk(clk),
    .reset(reset),
    .stall(1'b0),
    .flush(1'b0),
    .mem_valid(mem_valid),
    .mem_pc(mem_pc),
    .mem_instr(mem_instr),
    .mem_wb_data(mem_wb_data),
    .mem_rd(mem_rd),
    .mem_reg_write(mem_reg_write && !mem_misaligned),
    .wb_valid(wb_valid),
    .wb_pc(wb_pc),
    .wb_instr(wb_instr),
    .wb_wb_data(wb_wb_data),
    .wb_rd(wb_rd),
    .wb_reg_write(wb_reg_write)
);

endmodule
