module data_memory(
    input logic MemWrite, clk, rst,
    input logic [31:0] ALUResult,
    input logic [2:0] funct3,
    input logic [31:0] WriteData,
    output logic [31:0] ReadData

);
integer k;
reg [31:0] data_reg [0:255]; // 1 KiB

// Build the full word to store (read-modify-write), then always write all 32 bits.
// Writing byte/half slices of data_reg directly in the same always_ff as the reset
// loop is mis-simulated by Verilator 5.028 (the slice write clobbers the whole word).
logic [31:0] store_word;

always_comb begin
    store_word = data_reg[ALUResult[9:2]];
    case(funct3)
        3'b000: begin // sb
            case(ALUResult[1:0])
                2'b00: store_word[7:0]   = WriteData[7:0];
                2'b01: store_word[15:8]  = WriteData[7:0];
                2'b10: store_word[23:16] = WriteData[7:0];
                2'b11: store_word[31:24] = WriteData[7:0];
                default: ;
            endcase
        end
        3'b001: begin // sh
            case(ALUResult[1])
                1'b0: store_word[15:0]  = WriteData[15:0];
                1'b1: store_word[31:16] = WriteData[15:0];
                default: ;
            endcase
        end
        3'b010: store_word = WriteData; // sw
        default: ;                      // invalid funct3: word unchanged
    endcase
end

always_ff @(posedge clk) begin
    if(rst) begin
        for(k = 0; k < 256; k = k + 1) begin
            data_reg[k] <= 0;
        end
    end else if(MemWrite) begin
        data_reg[ALUResult[9:2]] <= store_word;
    end
end


/// load word

/// write word, split into 4 pieces 

// four lanes
// 0-7, 8-15, 16-23, 24-31

always_comb begin
    ReadData = 32'b0;
    
    case(funct3) 
        default: ReadData = 32'b0;
        3'b000: begin ///lb
            case(ALUResult[1:0])
                2'b00: ReadData = {{24{data_reg[ALUResult[9:2]][7]}}, data_reg[ALUResult[9:2]][7:0]};
                2'b01: ReadData = {{24{data_reg[ALUResult[9:2]][15]}}, data_reg[ALUResult[9:2]][15:8]};
                2'b10: ReadData = {{24{data_reg[ALUResult[9:2]][23]}}, data_reg[ALUResult[9:2]][23:16]};
                2'b11: ReadData = {{24{data_reg[ALUResult[9:2]][31]}}, data_reg[ALUResult[9:2]][31:24]};
                default: ;
            endcase
        end  
        3'b001:  //lh
            case(ALUResult[1])
                1'b0: ReadData = {{16{data_reg[ALUResult[9:2]][15]}}, data_reg[ALUResult[9:2]][15:0]};
                1'b1: ReadData = {{16{data_reg[ALUResult[9:2]][31]}}, data_reg[ALUResult[9:2]][31:16]};
                default: ;
            endcase
        3'b010: ReadData = data_reg[ALUResult[9:2]]; //lw 

        3'b100:   //lbu
            case(ALUResult[1:0])
                2'b00: ReadData = {24'b0, data_reg[ALUResult[9:2]][7:0]};
                2'b01: ReadData = {24'b0, data_reg[ALUResult[9:2]][15:8]};
                2'b10: ReadData = {24'b0, data_reg[ALUResult[9:2]][23:16]};
                2'b11: ReadData = {24'b0, data_reg[ALUResult[9:2]][31:24]};
                default: ;
            endcase
        3'b101:   //lhu
            case(ALUResult[1]) 
                1'b0: ReadData = {16'b0, data_reg[ALUResult[9:2]][15:0]};
                1'b1: ReadData = {16'b0, data_reg[ALUResult[9:2]][31:16]};
                default: ;
            endcase
    endcase
end


endmodule
