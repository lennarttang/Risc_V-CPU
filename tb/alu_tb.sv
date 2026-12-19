
module alu_tb;

    logic [31:0] A, B, result;
    logic [3:0] ALUControl;
    logic zero;

    integer passed = 0;
    integer failed = 0;

    alu dut (
        .A          (A),
        .B          (B),
        .ALUControl (ALUControl),
        .result     (result),
        .zero       (zero)
    );

    localparam logic [3:0] ALU_ADD  = 4'b0000;
    localparam logic [3:0] ALU_SUB  = 4'b0001;
    localparam logic [3:0] ALU_AND  = 4'b0010;
    localparam logic [3:0] ALU_OR   = 4'b0011;
    localparam logic [3:0] ALU_SLT  = 4'b0100;
    localparam logic [3:0] ALU_SLL  = 4'b0101;
    localparam logic [3:0] ALU_XOR  = 4'b0110;
    localparam logic [3:0] ALU_SLTU = 4'b0111;
    localparam logic [3:0] ALU_SRL  = 4'b1000;
    localparam logic [3:0] ALU_SRA  = 4'b1001;
    localparam logic [3:0] ALU_INVALID = 4'b1111;


 
    task automatic check_result(
        input string test_name,
        input logic [31:0] a,
        input logic [31:0] b,
        input logic [3:0] control,
        input logic [31:0] expected
    );
        begin
            A = a;
            B = b;
            ALUControl = control;

            #1;

            if ((result !== expected) ||
                (zero !== (expected == 32'd0))) begin

                $display("FAIL: %s", test_name);
                $display("  A        = %h", A);
                $display("  B        = %h", B);
                $display("  Expected = %h", expected);
                $display("  Actual   = %h", result);
                $display("  Zero     = %b", zero);

                failed = failed + 1;
            end
            else begin
                $display("PASS: %s | Result = %h", test_name, result);
                passed = passed + 1;
            end
        end
    endtask


    initial begin

        $dumpfile("alu_tb.vcd");
        $dumpvars(0, alu_tb);

        // ADD
        check_result("ADD", 32'd1, 32'd2, ALU_ADD, 32'd3);
        check_result("ADD zero", 32'hFFFFFFFF, 32'd1, ALU_ADD, 32'd0);

        // SUB
        check_result("SUB", 32'd5, 32'd2, ALU_SUB, 32'd3);
        check_result("SUB zero", 32'd2, 32'd2, ALU_SUB, 32'd0);
        check_result("SUB negative", 32'd2, 32'd5, ALU_SUB, 32'hFFFFFFFD);

        // AND
        check_result("AND", 32'd12, 32'd10, ALU_AND, 32'd8);

        // OR
        check_result("OR", 32'd5, 32'd10, ALU_OR, 32'd15);

        // XOR
        check_result("XOR", 32'd5, 32'd10, ALU_XOR, 32'd15);

        // SLT (signed comparison)
        check_result("SLT positive", 32'd5, 32'd10, ALU_SLT, 32'd1);
        check_result("SLT negative", 32'hFFFFFFFF, 32'd1, ALU_SLT, 32'd1);
        check_result("SLT false", 32'd1, 32'hFFFFFFFF, ALU_SLT, 32'd0);

        // SLTU (unsigned comparison)
        check_result("SLTU true", 32'd1, 32'hFFFFFFFF, ALU_SLTU, 32'd1);
        check_result("SLTU false", 32'hFFFFFFFF, 32'd1, ALU_SLTU, 32'd0);

        // SLL
        check_result("SLL", 32'd1, 32'd4, ALU_SLL, 32'd16);

        // SRL
        check_result("SRL", 32'h80000000, 32'd1, ALU_SRL, 32'h40000000);

        // SRA
        check_result("SRA positive", 32'd16, 32'd2, ALU_SRA, 32'd4);
        check_result("SRA negative", 32'h80000000, 32'd1, ALU_SRA, 32'hC0000000);
        check_result("SRA negative 2", 32'hFFFFFFF8, 32'd2, ALU_SRA, 32'hFFFFFFFE);

        // INVALID
        check_result("INVALID", 32'd10, 32'd5, ALU_INVALID, 32'd0);


        // Summary
        $display("");
        $display("============================");
        $display("       ALU TEST SUMMARY");
        $display("============================");
        $display("Passed: %0d", passed);
        $display("Failed: %0d", failed);
        $display("Total:  %0d", passed + failed);
        $display("============================");

        if (failed == 0)
            $display("ALL TESTS PASSED!");
        else
            $display("SOME TESTS FAILED!");

        $finish;
    end

endmodule
