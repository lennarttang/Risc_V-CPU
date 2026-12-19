module program_counter(
    output logic [31:0] pc,
    input logic [31:0] pcIn,
    input logic rst, clk
); 
    always_ff @(posedge clk) begin
        if(rst) begin
            pc <= 32'd0;
        end else begin
            pc <= pcIn;
        end
    end
endmodule
