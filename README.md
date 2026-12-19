# RV32I Single-Cycle CPU

A small 32-bit RISC-V CPU written in SystemVerilog. The core uses a single-cycle datapath.

## Features

- 32-bit integer registers.
- ALU operations: add, subtract, AND, OR, XOR, signed and unsigned comparisons, and logical and arithmetic shifts.
- R-type and I-type arithmetic, loads and stores, conditional branches, `LUI`, `AUIPC`, `JAL`, and `JALR`.
- Byte and halfword loads and stores, including signed and unsigned loads.
- SystemVerilog testbenches for the CPU and some modules.

Simple `ECALL` and `EBREAK` implementation.

## Repository layout

| Path | Description |
| --- | --- |
| `rtl/top.sv` | CPU datapath and top-level control wiring |
| `rtl/control_unit.sv` | Instruction decode and control signals |
| `rtl/alu.sv`, `rtl/alu_ctrl.sv` | ALU and operation decoding |
| `rtl/immediate.sv` | I, S, B, U, and J immediate generation |
| `rtl/register_file.sv` | 32 × 32-bit integer register file |
| `rtl/program_counter.sv` | Clocked program counter with reset |
| `rtl/instruction_memory.sv` | 256-word instruction memory |
| `rtl/data_memory.sv` | 256-word data memory with byte and halfword access |
| `programs/top_test.s` | Example CPU test and console-output program |
| `programs/top_test.mem` | Assembled example program |
| `tb/` | Module and top-level testbenches |

## Memory and simulation details

- Both instruction and data memories contain 256 32-bit words (1 KiB each).
- Instruction fetch uses `pc[9:2]`; instructions are word-indexed and the PC advances by four bytes.
- Data memory uses `ALUResult[9:2]` to select a word and the low address bits to select byte or halfword lanes.
- Reset is synchronous and active high.

## Testbenches

The repository includes testbenches for the ALU, ALU control, instruction memory, program counter, register file, and full CPU. The top-level command above builds and runs `tb/top_tb.sv`. 

## ISA


![ISA taken from Digital Design and Computer Architecture by Sarah L Harris, David Money Harris](image.png)

## Architecture

The CPU uses a single-cycle datapath based on the diagram below. Its overall structure follows the reference design, with changes to control signals and the logic for branches and jumps.

![CPU datapath](image-1.png)

## Results

The top-level testbench checks arithmetic, branches, jumps, loads, and stores. It also prints the example program’s console output.

**Simulation:** 43/43 checks passed.

 ![Hello World](image-2.png)

 **Simulation:** Succesfully reading and storing 'Hello, World!'

## Work in Progress

- Complete the remaining testbenches as exercise.
- Prepare the CPU for FPGA and run programs on hardware.
- Develop a pipelined version of the CPU and add hazard detection.
