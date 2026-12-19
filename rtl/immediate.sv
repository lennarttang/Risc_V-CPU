module immediate(
    input logic[2:0] ImmSrc,
    input logic[31:0] instruction,
    output logic[31:0] ImmExt
);
localparam IMM_I = 3'b000;
localparam IMM_S = 3'b001;
localparam IMM_B = 3'b010;
localparam IMM_U = 3'b011;
localparam IMM_J = 3'b100;
    always_comb begin
        case (ImmSrc)
            IMM_I: ImmExt = {{20{instruction[31]}}, instruction[31:20]};                   
            IMM_S: ImmExt = {{20{instruction[31]}}, instruction[31:25],instruction[11:7]};  
            IMM_B: ImmExt = {{20{instruction[31]}},instruction[7], instruction[30:25] ,instruction[11:8], 1'b0}; 
            IMM_U: ImmExt = {instruction[31:12], 12'b0};
            IMM_J: ImmExt = {{12{instruction[31]}}, instruction[19:12], instruction[20], instruction[30:21], 1'b0};
            default: ImmExt = 0;
        endcase
    end
endmodule
