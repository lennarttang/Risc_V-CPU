module top (
    input logic rst,clk
);

logic [31:0] pc,pcIn;
logic [31:0] instruction;

logic [3:0] ALUControl;
logic [31:0] jal_target;
logic [31:0] jalr_target;

logic [31:0] read_data1, read_data2;
logic reg_write;

logic [1:0] ALUOp;
logic [2:0] ImmSrc;
logic ALUSrc, MemWrite, Branch;
logic [1:0] resultSrc;
logic Jump, JumpR;

logic [31:0] ALUResult;

logic [31:0] ImmExt;
logic [31:0] pcTarget;
logic Halt;

logic [31:0] SrcB;
logic PCSrc;

logic [31:0] ReadData;
logic [31:0] SrcA;

logic [31:0] Result;
logic branchTaken;
logic eq;
logic lt;
logic ltU;
logic pcSel;

program_counter program_counter (
    .pc  (pc),
    .pcIn(pcIn),
    .rst (rst),
    .clk (clk)
);

register_file register_file (
    .rs1       (instruction[19:15]),
    .rs2       (instruction[24:20]),
    .rd        (instruction[11:7]),
    .clk       (clk),
    .rst       (rst),
    .reg_write (reg_write), //Future fix
    .write_data(Result),
    .read_data1(read_data1),
    .read_data2(read_data2)
);

instruction_memory instruction_memory (
    .read_address(pc),
    .instruction(instruction)
);

alu alu (
    .A         (SrcA),
    .B         (SrcB),  // immediate later
    .ALUControl(ALUControl),
    .result    (ALUResult)
);

alu_ctrl alu_ctrl (
    .ALUOp     (ALUOp),
    .opcode    (instruction[6:0]),
    .funct3    (instruction[14:12]),
    .funct7    (instruction[31:25]),
    .ALUControl(ALUControl)
); 

control_unit control_unit (
    .opcode   (instruction[6:0]),
    .funct3   (instruction[14:12]),
    .funct12  (instruction[31:20]),
    .Halt     (Halt),
    .RegWrite (reg_write),
    .ImmSrc   (ImmSrc),
    .ALUSrc   (ALUSrc),
    .MemWrite (MemWrite),
    .resultSrc(resultSrc),
    .Branch   (Branch),
    .ALUOp    (ALUOp),
    .Jump     (Jump),
    .JumpR    (JumpR),
    .pcSel    (pcSel)
);

immediate immediate (
    .ImmSrc     (ImmSrc),
    .instruction(instruction),
    .ImmExt     (ImmExt)
);

data_memory data_memory (
    .MemWrite (MemWrite),
    .clk      (clk),
    .rst      (rst),
    .funct3   (instruction[14:12]),
    .ALUResult(ALUResult),
    .WriteData(read_data2),
    .ReadData (ReadData)
);


assign jal_target = pc + ImmExt;
assign jalr_target = (read_data1 + ImmExt) & 32'hfffffffe;
assign pcTarget = pc + ImmExt;
assign SrcB = ALUSrc ? ImmExt : read_data2;
assign SrcA = pcSel ? pc : read_data1;


///////////////// MUX for PC ////////////////////

always_comb begin
    if(Halt) begin
        pcIn = pc;
    end else if(Jump) begin
        pcIn = jal_target;
    end else if (JumpR) begin
        pcIn = jalr_target;
    end else if(PCSrc) begin ////Take branch
        pcIn = pcTarget;
    end else begin
        pcIn = pc + 32'd4;
    end
end

////////////////////////////////////////////////////

///////////////// BRANCH LOGIC ////////////////////

assign eq = (read_data1 == read_data2);
assign lt = ($signed(read_data1) < $signed(read_data2));
assign ltU = ($unsigned(read_data1) < $unsigned(read_data2));
assign PCSrc = branchTaken & Branch;

always_comb begin
    case(instruction[14:12])
        3'b000: branchTaken = eq;
        3'b001: branchTaken = ~eq;
        3'b100: branchTaken = lt;
        3'b101: branchTaken = ~lt;
        3'b110: branchTaken = ltU;
        3'b111: branchTaken = ~ltU;
        default: branchTaken = 1'b0;
    endcase
end

////////////////////////////////////////////////////

///////////////// WRITEBACK LOGIC ////////////////////

always_comb begin
    case (resultSrc)
        2'b00: Result = ALUResult;
        2'b01: Result = ReadData;
        2'b10: Result = pc + 32'd4;
        2'b11: Result = ImmExt;
        default: Result = 0;
    endcase
end

////////////////////////////////////////////////////
endmodule
