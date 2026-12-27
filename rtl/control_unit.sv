`timescale 1ns/1ps

module control_unit(
    input  logic [31:0] instr,

    output logic [3:0] alu_op,
    output logic       is_m,
    output logic       alu_src_a,
    output logic       alu_src_b,

    output logic       reg_write,
    output logic       mem_read,
    output logic       mem_write,

    output logic [1:0] wb_sel,

    output logic       branch,
    output logic       jump,
    output logic       jalr,
    output logic       illegal
);

    logic [6:0] opcode;
    logic [2:0] funct3;
    logic [6:0] funct7;

    assign opcode = instr[6:0];
    assign funct3 = instr[14:12];
    assign funct7 = instr[31:25];

    always_comb begin

        // 默认控制信号
        alu_op    = 4'h0;
        is_m    = 1'b0;
        alu_src_a = 1'b0;
        alu_src_b = 1'b0;

        reg_write = 1'b0;
        mem_read  = 1'b0;
        mem_write = 1'b0;

        wb_sel    = 2'b00;

        branch    = 1'b0;
        jump      = 1'b0;
        jalr      = 1'b0;
        illegal   = 1'b0;

        case (opcode)

            // R-type
            7'b0110011: begin
                reg_write = 1'b1;

                if (funct7 == 7'b0000001)
                    is_m = 1'b1;
                else begin
                    case (funct3)
                        // ADD / SUB
                        3'b000: begin
                            if (funct7 == 7'b0000000)
                                alu_op = 4'h0;
                            else if (funct7 == 7'b0100000)
                                alu_op = 4'h1;
                            else
                                illegal = 1'b1;
                        end
                        // AND
                        3'b111: begin
                            if (funct7 == 7'b0000000)
                                alu_op = 4'h2;
                            else
                                illegal = 1'b1;
                        end
                        // OR
                        3'b110: begin
                            if (funct7 == 7'b0000000)
                                alu_op = 4'h3;
                            else
                                illegal = 1'b1;
                        end
                        // XOR
                        3'b100: begin
                            if (funct7 == 7'b0000000)
                                alu_op = 4'h4;
                            else
                                illegal = 1'b1;
                        end
                        // SLL
                        3'b001: begin
                            if (funct7 == 7'b0000000)
                                alu_op = 4'h5;
                            else
                                illegal = 1'b1;
                        end
                        // SRL / SRA
                        3'b101: begin
                            if (funct7 == 7'b0000000)
                                alu_op = 4'h6;
                            else if (funct7 == 7'b0100000)
                                alu_op = 4'h7;
                            else
                                illegal = 1'b1;
                        end
                        // SLT
                        3'b010: begin
                            if (funct7 == 7'b0000000)
                                alu_op = 4'h8;
                            else
                                illegal = 1'b1;
                        end
                        // SLTU
                        3'b011: begin
                            if (funct7 == 7'b0000000)
                                alu_op = 4'h9;
                            else
                                illegal = 1'b1;
                        end
                        default:
                            illegal = 1'b1;
                    endcase
                end
            end

            // I-type arithmetic
            7'b0010011: begin
                reg_write = 1'b1;
                alu_src_b = 1'b1;

                case (funct3)
                    // ADDI
                    3'b000:
                        alu_op = 4'h0;
                    // ANDI
                    3'b111:
                        alu_op = 4'h2;
                    // ORI
                    3'b110:
                        alu_op = 4'h3;
                    // XORI
                    3'b100:
                        alu_op = 4'h4;
                    // SLLI
                    3'b001: begin
                        if (funct7 == 7'b0000000)
                            alu_op = 4'h5;
                        else
                            illegal = 1'b1;
                    end
                    // SRLI / SRAI
                    3'b101: begin
                        if (funct7 == 7'b0000000)
                            alu_op = 4'h6;
                        else if (funct7 == 7'b0100000)
                            alu_op = 4'h7;
                        else
                            illegal = 1'b1;
                    end
                    // SLTI
                    3'b010:
                        alu_op = 4'h8;
                    // SLTIU
                    3'b011:
                        alu_op = 4'h9;
                    default:
                        illegal = 1'b1;
                endcase
            end

            // LOAD
            7'b0000011: begin
                case (funct3)
                    // LB / LH / LW / LBU / LHU
                    3'b000, 3'b001, 3'b010, 3'b100, 3'b101: begin
                        alu_src_b = 1'b1;
                        reg_write = 1'b1;
                        mem_read  = 1'b1;
                        wb_sel    = 2'b01;
                    end
                    default:
                        illegal = 1'b1;
                endcase
            end

            // STORE
            7'b0100011: begin
                case (funct3)
                    // SB / SH / SW
                    3'b000, 3'b001, 3'b010: begin
                        alu_src_b = 1'b1;
                        mem_write = 1'b1;
                    end
                    default:
                        illegal = 1'b1;
                endcase
            end

            // BRANCH
            7'b1100011: begin
                case (funct3)
                    3'b000, // BEQ
                    3'b001, // BNE
                    3'b100, // BLT
                    3'b101, // BGE
                    3'b110, // BLTU
                    3'b111: begin // BGEU
                        branch    = 1'b1;
                        alu_src_a = 1'b1;
                        alu_src_b = 1'b1;
                    end
                    default:
                        illegal = 1'b1;
                endcase
            end

            // JAL
            7'b1101111: begin
                alu_op    = 4'b0000;
                alu_src_a = 1'b1;
                alu_src_b = 1'b1;
                reg_write = 1'b1;
                wb_sel    = 2'b10;
                jump      = 1'b1;
                jalr      = 1'b0;
            end

            // JALR
            7'b1100111: begin
                if (funct3 == 3'b000) begin
                    alu_src_b = 1'b1;
                    reg_write = 1'b1;
                    wb_sel    = 2'b10;
                    jump      = 1'b1;
                    jalr      = 1'b1;
                end
                else
                    illegal = 1'b1;
            end
            
            // LUI
            7'b0110111: begin
                alu_op    = 4'b0000;
                alu_src_a = 1'b0;
                alu_src_b = 1'b0;
                reg_write = 1'b1;
                wb_sel    = 2'b11;
                jump      = 1'b0;
                jalr      = 1'b0;
            end

            // AUIPC
            7'b0010111: begin
                alu_op    = 4'b0000;
                alu_src_a = 1'b1;
                alu_src_b = 1'b1;
                reg_write = 1'b1;
                wb_sel    = 2'b00;
                jump      = 1'b0;
                jalr      = 1'b0;
            end

            default:
                illegal = 1'b1;

        endcase

        if (illegal) begin
            reg_write = 1'b0;
            mem_write = 1'b0;
            mem_read  = 1'b0;
            branch    = 1'b0;
            jump      = 1'b0;
            jalr      = 1'b0;
        end

    end

endmodule