module control_unit (
    input logic [6:0] opcode,
    input  logic [2:0]  funct3,
    input  logic [11:0] funct12,   // instr[31:20]
    output logic RegWrite,
    output logic [2:0] ImmSrc,
    output logic ALUSrc,
    output logic MemWrite,
    output logic Branch,
    output logic [1:0] ALUOp,
    output logic JumpR,
    output logic [1:0] resultSrc,
    output logic Jump,
    output logic pcSel,
    output logic Halt
);

localparam logic [6:0] OPCODE_LOAD   = 7'b0000011;
localparam logic [6:0] OPCODE_STORE  = 7'b0100011;
localparam logic [6:0] OPCODE_OP_IMM = 7'b0010011;
localparam logic [6:0] OPCODE_OP     = 7'b0110011;
localparam logic [6:0] OPCODE_BRANCH = 7'b1100011;
localparam logic [6:0] OPCODE_JAL    = 7'b1101111;
localparam logic [6:0] OPCODE_JALR   = 7'b1100111;
localparam logic [6:0] OPCODE_LUI    = 7'b0110111;  
localparam logic [6:0] OPCODE_AUIPC  = 7'b0010111;
localparam logic [6:0] FENCE         = 7'b0001111;
localparam logic [6:0] ECALL         = 7'b1110011;

localparam logic [2:0] IMM_I = 3'b000;
localparam logic [2:0] IMM_S = 3'b001;
localparam logic [2:0] IMM_B = 3'b010;
localparam logic [2:0] IMM_U = 3'b011;
localparam logic [2:0] IMM_J = 3'b100;

localparam logic [1:0] RESULT_ALU = 2'b00;
localparam logic [1:0] RESULT_MEM = 2'b01;  
localparam logic [1:0] RESULT_PC4  = 2'b10;

always_comb begin
    RegWrite  = 1'b0;
    ImmSrc    = IMM_I;
    ALUSrc    = 1'b0;
    MemWrite  = 1'b0;
    resultSrc = RESULT_ALU;
    Branch    = 1'b0;
    ALUOp     = 2'b11;
    Jump      = 1'b0;
    JumpR     = 1'b0;
    pcSel     = 1'b0;
    Halt      = 1'b0;
    case (opcode)
        FENCE: begin
            
        end
        ECALL: begin
            if(funct3 == 3'b000 && funct12 == 12'h000) Halt = 1'b1; //Ecall
            if(funct3 == 3'b000 && funct12 == 12'h001) Halt = 1'b1; //EBREAK    
        end
        OPCODE_LOAD: begin  //load 
            RegWrite  = 1'b1;
            ALUSrc    = 1'b1;
            resultSrc = RESULT_MEM;
            ALUOp     = 2'b00;
        end

        OPCODE_STORE: begin //store
            ImmSrc   = IMM_S;
            ALUSrc   = 1'b1;
            ALUOp    = 2'b00;
            MemWrite = 1'b1;
        end

        OPCODE_OP: begin //R type
            RegWrite  = 1'b1;
            ALUOp     = 2'b10;
        end
        OPCODE_BRANCH: begin
            ImmSrc    = IMM_B;
            Branch    = 1'b1;
            ALUOp     = 2'b01;            
        end
        OPCODE_OP_IMM: begin
            RegWrite  = 1'b1;
            ALUSrc    = 1'b1;
            ALUOp     = 2'b10;
        end
        OPCODE_JAL: begin
            ImmSrc = IMM_J;
            resultSrc = RESULT_PC4;
            RegWrite = 1'b1;
            Jump = 1;
        end
        OPCODE_JALR: begin
            RegWrite = 1'b1;
            resultSrc = RESULT_PC4;
            JumpR = 1;
            ImmSrc = IMM_I;
        end
        OPCODE_LUI: begin
            ImmSrc = IMM_U;     
            RegWrite = 1'b1;
            resultSrc = 2'b11;

        end
        OPCODE_AUIPC: begin
            ImmSrc = IMM_U;
            RegWrite = 1'b1;
            ALUOp = 2'b00;
            ALUSrc = 1'b1;
            pcSel = 1'b1;
        end
        default: ;

    endcase
end

endmodule
