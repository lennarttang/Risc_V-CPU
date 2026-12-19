module instruction_memory(
    input logic  [31:0]read_address,
    output logic [31:0]instruction
);

reg [31:0] register [0:255]; // 1 KiB

initial begin
    $readmemh("instructions.mem", register);
end

assign instruction = register[read_address[9:2]];

endmodule


