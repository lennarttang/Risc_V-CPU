module instruction_memory_tb;

    logic [31:0] read_address, instruction;

    instruction_memory dut (
        .read_address(read_address),
        .instruction(instruction)
    );
    

    initial begin
        $dumpfile("instr_mem.vcd");
        $dumpvars(0, instruction_memory_tb);

        read_address = 0;
        #10;
        $display("PC: %0d | Instruction: %h", read_address, instruction);

        read_address = 4;
        #10;
        $display("PC: %0d | Instruction: %h", read_address, instruction);

        read_address = 8;
        #10;
        $display("PC: %0d | Instruction: %h", read_address, instruction);

        read_address = 12;
        #10;
        $display("PC: %0d | Instruction: %h", read_address, instruction);

        read_address = 16;
        #10;
        $display("PC: %0d | Instruction: %h", read_address, instruction);

        $finish;
    end

endmodule
