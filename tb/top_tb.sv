// Top-level testbench for the single-cycle RV32I CPU.
//
// - Loads a program (default programs/top_test.mem, override with +PROGRAM=<file>)
// - Prints every byte the CPU stores to CONSOLE_ADDR (that's how "Hello, World!" appears)
// - Runs until the CPU executes ECALL/EBREAK (Halt) or MAX_CYCLES runs out
// - Checks the signature words the test program wrote to data memory
//
// Build & run from the project root:
//   $ python3 tools/rv32i_asm.py programs/top_test.s -o programs/top_test.mem
//   $ verilator --binary --timing --trace --top-module top_tb --Mdir obj_dir rtl/*.sv tb/top_tb.sv
//   $ ./obj_dir/Vtop_tb


module top_tb;

    localparam int          MAX_CYCLES   = 5000;
    localparam logic [31:0] CONSOLE_ADDR = 32'h0000_03FC;
    localparam logic [31:0] EBREAK       = 32'h0010_0073;
    localparam int          NUM_TESTS    = 43;

    logic clk = 1'b0;
    logic rst = 1'b1;

    top dut (
        .rst(rst),
        .clk(clk)
    );

    always #5 clk = ~clk;

    // ------------------------------------------------------------------
    // Console: print bytes stored to CONSOLE_ADDR
    // ------------------------------------------------------------------
    always @(posedge clk) begin
        if (!rst && dut.MemWrite && dut.ALUResult == CONSOLE_ADDR)
            $write("%c", dut.read_data2[7:0]);
    end

    // ------------------------------------------------------------------
    // Expected signature values
    // ------------------------------------------------------------------
    localparam logic [31:0] A = 32'h1234_5678;   // x3
    localparam logic [31:0] C = 32'h0000_ABCD;   // x5

    logic [31:0] expected [NUM_TESTS];
    string       name     [NUM_TESTS];

    initial begin
        expected[0]  = 32'd2;              name[0]  = "add";
        expected[1]  = 32'd8;              name[1]  = "sub";
        expected[2]  = A & C;              name[2]  = "and";
        expected[3]  = A | C;              name[3]  = "or";
        expected[4]  = A ^ C;              name[4]  = "xor";
        expected[5]  = A << 5;             name[5]  = "sll";
        expected[6]  = 32'h0400_0000;      name[6]  = "srl";
        expected[7]  = 32'hFC00_0000;      name[7]  = "sra";
        expected[8]  = 32'd1;              name[8]  = "slt (true)";
        expected[9]  = 32'd0;              name[9]  = "slt (false)";
        expected[10] = 32'd1;              name[10] = "sltu (true)";
        expected[11] = 32'd0;              name[11] = "sltu (false)";
        expected[12] = 32'hFFFF_FFFB;      name[12] = "addi (negative)";
        expected[13] = A & 32'h0F0;        name[13] = "andi";
        expected[14] = A | 32'h700;        name[14] = "ori";
        expected[15] = ~A;                 name[15] = "xori -1";
        expected[16] = 32'h8000_0000;      name[16] = "slli";
        expected[17] = 32'd1;              name[17] = "srli";
        expected[18] = 32'hFFFF_FFFF;      name[18] = "srai";
        expected[19] = 32'd1;              name[19] = "slti";
        expected[20] = 32'd1;              name[20] = "sltiu";
        expected[21] = 32'hABCD_E000;      name[21] = "lui";
        expected[22] = 32'h0000_0FFC;      name[22] = "auipc";
        expected[23] = 32'd4;              name[23] = "jal link";
        expected[24] = 32'd8;              name[24] = "jalr link / LSB clear";
        expected[25] = 32'd0;              name[25] = "jumps skip next instr";
        expected[26] = 32'd0;              name[26] = "branches taken";
        expected[27] = 32'h0000_003F;      name[27] = "branches not taken";
        expected[28] = 32'd55;             name[28] = "backward branch loop";
        expected[29] = A;                  name[29] = "sw / lw";
        expected[30] = 32'h0000_0001;      name[30] = "lb byte 0";
        expected[31] = 32'h0000_007F;      name[31] = "lb byte 1";
        expected[32] = 32'hFFFF_FFFF;      name[32] = "lb byte 2 (sign)";
        expected[33] = 32'hFFFF_FF80;      name[33] = "lb byte 3 (sign)";
        expected[34] = 32'h0000_00FF;      name[34] = "lbu byte 2";
        expected[35] = 32'h0000_0080;      name[35] = "lbu byte 3";
        expected[36] = 32'h0000_7F01;      name[36] = "lh low";
        expected[37] = 32'hFFFF_80FF;      name[37] = "lh high (sign)";
        expected[38] = 32'h0000_80FF;      name[38] = "lhu high";
        expected[39] = 32'h1100_AA00;      name[39] = "sb lanes 1,3";
        expected[40] = 32'hBEEF_CAFE;      name[40] = "sh low/high";
        expected[41] = 32'd0;              name[41] = "x0 stays zero";
        expected[42] = 32'd42;             name[42] = "fence is nop";
    end

    // ------------------------------------------------------------------
    // Main sequence
    // ------------------------------------------------------------------
    string program_file;
    int    cycles;
    int    passed = 0;
    int    failed = 0;
    logic [31:0] got;

    initial begin
        $dumpfile("vcd/top_tb.vcd");
        $dumpvars(0, top_tb);

        if (!$value$plusargs("PROGRAM=%s", program_file))
            program_file = "programs/top_test.mem";

        // Load after time 0 so this overrides instruction_memory's own $readmemh.
        // Unused words are filled with EBREAK so a runaway PC halts.
        #1;
        for (int i = 0; i < 256; i++)
            dut.instruction_memory.register[i] = EBREAK;
        $readmemh(program_file, dut.instruction_memory.register);
        $display("Loaded %s", program_file);

        repeat (2) @(posedge clk);
        @(negedge clk) rst = 1'b0;

        $display("---------------- CPU console ----------------");
        cycles = 0;
        while (!dut.Halt && cycles < MAX_CYCLES) begin
            @(posedge clk);
            cycles++;
        end
        @(negedge clk);
        $display("---------------------------------------------");

        if (!dut.Halt) begin
            $display("TIMEOUT: no ECALL/EBREAK after %0d cycles (pc = 0x%08h)", MAX_CYCLES, dut.pc);
            $fatal(1);
        end
        $display("Halted at pc = 0x%08h after %0d cycles", dut.pc, cycles);

        for (int i = 0; i < NUM_TESTS; i++) begin
            got = dut.data_memory.data_reg[i];
            if (got === expected[i]) begin
                passed++;
            end else begin
                failed++;
                $display("FAIL  test %2d %-24s expected 0x%08h  got 0x%08h", i, name[i], expected[i], got);
            end
        end

        $display("%0d / %0d tests passed", passed, NUM_TESTS);
        if (failed == 0) $display("ALL TESTS PASSED");
        else             $display("%0d TESTS FAILED", failed);

        $finish;
    end

endmodule
