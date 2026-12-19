module program_counter_tb;

    logic clk = 0;
    logic rst;
    logic [31:0] pc,pcIn;

    program_counter dut (
        .pc  (pc),
        .pcIn(pcIn),
        .rst (rst),
        .clk (clk)
    );

    always #5 clk = ~clk;

    assign pcIn = pc + 32'd4;

    initial begin
        rst = 0;
        
        $dumpfile("prog_count.vcd");
        $dumpvars(0, program_counter_tb);

        #10;
        $display("PC: %0d", pc);

        #10;
        $display("PC: %0d", pc);

        #10;
        $display("PC: %0d", pc);

        #10;
        $display("PC: %0d", pc);

        #10;
        $display("PC: %0d", pc);

        $finish;
    end


endmodule
