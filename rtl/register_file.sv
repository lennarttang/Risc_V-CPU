module register_file(
    input logic [4:0] rs1, rs2, rd,
    input logic clk, rst, reg_write,
    input logic [31:0] write_data,
    output logic [31:0] read_data1,read_data2
);

integer k;
reg [31:0] register [0:31];

always_ff @(posedge clk) begin
    if(rst) begin
        for(k = 0; k<=31; k = k+1) begin
            register[k] <= 0;
        end
    end else begin
        if(reg_write && rd != 0) begin // store 
            register[rd] <= write_data;
        end
        register[0] <= 32'd0;
    end

end

assign read_data1 = (rs1 == 0) ? 32'd0 : register[rs1];
assign read_data2 = (rs2 == 0) ? 32'd0 :register[rs2];

endmodule

