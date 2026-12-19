module alu_ctrl (
    input  logic [1:0] ALUOp,
    input  logic [6:0] opcode,
    input  logic [2:0] funct3,
    input  logic [6:0] funct7,
    output logic [3:0] ALUControl
);

localparam logic [6:0] OPCODE_OP     = 7'b0110011;
localparam logic [6:0] OPCODE_OP_IMM = 7'b0010011;

localparam logic [6:0] FUNCT7_BASE = 7'b0000000;
localparam logic [6:0] FUNCT7_SUB  = 7'b0100000;

localparam logic [1:0] ALUOP_LOAD_STORE = 2'b00;
localparam logic [1:0] ALUOP_BRANCH     = 2'b01;
localparam logic [1:0] ALUOP_DECODE     = 2'b10;

localparam logic [3:0] ALU_ADD     = 4'b0000;
localparam logic [3:0] ALU_SUB     = 4'b0001;
localparam logic [3:0] ALU_AND     = 4'b0010;
localparam logic [3:0] ALU_OR      = 4'b0011;
localparam logic [3:0] ALU_SLT     = 4'b0100;
localparam logic [3:0] ALU_SLL     = 4'b0101;
localparam logic [3:0] ALU_XOR     = 4'b0110;
localparam logic [3:0] ALU_SLTU    = 4'b0111;
localparam logic [3:0] ALU_SRL     = 4'b1000;
localparam logic [3:0] ALU_SRA     = 4'b1001;
localparam logic [3:0] ALU_INVALID = 4'b1111;

always_comb begin
    ALUControl = ALU_INVALID;

    case (ALUOp)
        ALUOP_LOAD_STORE: ALUControl = ALU_ADD;
        ALUOP_BRANCH:     ALUControl = ALU_SUB;

        ALUOP_DECODE: begin
            case (opcode)
                OPCODE_OP: begin
                    case (funct3)
                        3'b000: begin
                            case (funct7)
                                FUNCT7_BASE: ALUControl = ALU_ADD;
                                FUNCT7_SUB:  ALUControl = ALU_SUB;
                                default:     ALUControl = ALU_INVALID;
                            endcase
                        end
                        3'b001: ALUControl = (funct7 == FUNCT7_BASE) ? ALU_SLL : ALU_INVALID;
                        3'b010: ALUControl = (funct7 == FUNCT7_BASE) ? ALU_SLT : ALU_INVALID;
                        3'b100: ALUControl = (funct7 == FUNCT7_BASE) ? ALU_XOR : ALU_INVALID;
                        3'b101: begin
                            case (funct7)
                                FUNCT7_BASE: ALUControl = ALU_SRL;
                                FUNCT7_SUB:  ALUControl = ALU_SRA;
                                default:     ALUControl = ALU_INVALID;
                            endcase
                        end
                        3'b011: ALUControl = (funct7 == FUNCT7_BASE) ? ALU_SLTU : ALU_INVALID;
                        3'b110: ALUControl = (funct7 == FUNCT7_BASE) ? ALU_OR  : ALU_INVALID;
                        3'b111: ALUControl = (funct7 == FUNCT7_BASE) ? ALU_AND : ALU_INVALID;
                        default: ALUControl = ALU_INVALID;
                    endcase
                end

                OPCODE_OP_IMM: begin
                    case (funct3)
                        3'b000: ALUControl = ALU_ADD; // ADDI
                        3'b001: ALUControl = (funct7 == FUNCT7_BASE) ? ALU_SLL : ALU_INVALID; // SLLI
                        3'b010: ALUControl = ALU_SLT; // SLTI
                        3'b100: ALUControl = ALU_XOR; // XORI
                        3'b101: begin
                            case(funct7)
                                FUNCT7_BASE: ALUControl = ALU_SRL; // SRLI
                                FUNCT7_SUB:  ALUControl = ALU_SRA; // SRAI
                                default:     ALUControl = ALU_INVALID;
                            endcase
                        end
                        3'b011: ALUControl = ALU_SLTU;
                        3'b110: ALUControl = ALU_OR;  // ORI
                        3'b111: ALUControl = ALU_AND; // ANDI
                        default: ALUControl = ALU_INVALID;
                    endcase
                end

                default: ALUControl = ALU_INVALID;
            endcase
        end

        default: ALUControl = ALU_INVALID;
    endcase
end

endmodule
