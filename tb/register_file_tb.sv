
module register_file_tb;

    logic [31:0] read_data1, read_data2, write_data;
    logic [4:0] rs1, rs2, rd;
    logic rst, clk, reg_write;

    register_file dut (
        .rs1(rs1),
        .rs2(rs2),
        .rd(rd),
        .read_data1(read_data1),
        .read_data2(read_data2),
        .clk(clk),
        .rst(rst),
        .reg_write(reg_write),
        .write_data(write_data)
    );

    always #5 clk = ~clk;

    initial begin
        $dumpfile("register_file_tb.vcd");
        $dumpvars(0, register_file_tb);
        clk = 0;
        rst = 0;
        reg_write = 0;
        write_data = 0;
        rs1 = 0;
        rs2 = 0;
        rd = 0;

        $display("\n==================================");
        $display("       REGISTER FILE TESTS");
        $display("==================================");

        // TEST 1: Basic write and read
        $display("\n[TEST 1] Write x1 = 1, x2 = 2");

        @(negedge clk);
        rd = 1; write_data = 1; reg_write = 1;
        @(negedge clk);
        rd = 2; write_data = 2;
        @(negedge clk);
        reg_write = 0;

        rs1 = 1;
        rs2 = 2;
        #1;

        $display("  x1 = %0d (expected 1)", read_data1);
        $display("  x2 = %0d (expected 2)", read_data2);
        assert(read_data1 == 1 && read_data2 == 2)
            else $fatal(1, "TEST 1 FAILED");
        $display("  PASS");

        // TEST 2: Read same register on both ports
        $display("\n[TEST 2] Read x1 on both ports");

        rs1 = 1;
        rs2 = 1;
        #1;

        $display("  Port 1 = %0d, Port 2 = %0d", read_data1, read_data2);
        assert(read_data1 == 1 && read_data2 == 1)
            else $fatal(1, "TEST 2 FAILED");
        $display("  PASS");

        // TEST 3: Overwrite existing register
        $display("\n[TEST 3] Overwrite x1 = 5");

        @(negedge clk);
        rd = 1; write_data = 5; reg_write = 1;
        @(negedge clk);
        reg_write = 0;

        #1;
        $display("  x1 = %0d (expected 5)", read_data1);
        assert(read_data1 == 5)
            else $fatal(1, "TEST 3 FAILED");
        $display("  PASS");

        // TEST 4: Write zero to a register
        $display("\n[TEST 4] Write x1 = 0");

        @(negedge clk);
        rd = 1; write_data = 0; reg_write = 1;
        @(negedge clk);
        reg_write = 0;

        #1;
        $display("  x1 = %0d (expected 0)", read_data1);
        assert(read_data1 == 0)
            else $fatal(1, "TEST 4 FAILED");
        $display("  PASS");

        // TEST 5: Attempt to write to x0
        $display("\n[TEST 5] Attempt to write x0 = 123");

        @(negedge clk);
        rd = 0; write_data = 123; reg_write = 1;
        @(negedge clk);
        reg_write = 0;

        rs1 = 0;
        #1;
        $display("  x0 = %0d (expected 0)", read_data1);
        assert(read_data1 == 0)
            else $fatal(1, "TEST 5 FAILED");
        $display("  PASS");

        // TEST 6: Disable register writes
        $display("\n[TEST 6] reg_write = 0");

        @(negedge clk);
        rd = 3; write_data = 99; reg_write = 0;
        @(negedge clk);

        rs1 = 3;
        #1;
        $display("  x3 = %0d (expected 0)", read_data1);
        assert(read_data1 == 0)
            else $fatal(1, "TEST 6 FAILED");
        $display("  PASS");

        // TEST 7: Read an unwritten register
        $display("\n[TEST 7] Read unwritten x10");

        rs1 = 10;
        #1;
        $display("  x10 = %0d (expected 0)", read_data1);
        assert(read_data1 == 0)
            else $fatal(1, "TEST 7 FAILED");
        $display("  PASS");

        // TEST 8: Write and read highest register
        $display("\n[TEST 8] Write x31 = 456");

        @(negedge clk);
        rd = 31; write_data = 456; reg_write = 1;
        @(negedge clk);
        reg_write = 0;

        rs1 = 31;
        #1;
        $display("  x31 = %0d (expected 456)", read_data1);
        assert(read_data1 == 456)
            else $fatal(1, "TEST 8 FAILED");
        $display("  PASS");

        // TEST 9: Reset register file
        $display("\n[TEST 9] Reset register file");

        @(negedge clk);
        rst = 1;
        @(negedge clk);
        rst = 0;

        rs1 = 1;
        rs2 = 31;
        #1;

        $display("  x1  = %0d (expected 0)", read_data1);
        $display("  x31 = %0d (expected 0)", read_data2);
        assert(read_data1 == 0 && read_data2 == 0)
            else $fatal(1, "TEST 9 FAILED");
        $display("  PASS");

        $display("\n==================================");
        $display("       ALL 9 TESTS PASSED");
        $display("==================================\n");

        $finish;
    end

endmodule
