# RV32I Single-Cycle CPU

A small 32-bit RISC-V CPU written in SystemVerilog. The core uses a single-cycle datapath: instruction fetch, decode, execution, memory access, and register writeback happen within one clock cycle. It is intended for learning and simulation.

## Features

- 32-bit integer registers, with `x0` fixed at zero.
- ALU operations: add, subtract, AND, OR, XOR, signed and unsigned comparisons, and logical and arithmetic shifts.
- R-type and I-type arithmetic, loads and stores, conditional branches, `LUI`, `AUIPC`, `JAL`, and `JALR`.
- Byte and halfword loads and stores, including signed and unsigned loads.
- A minimal Python assembler that emits `$readmemh`-compatible instruction files.
- SystemVerilog testbenches for the CPU and individual modules.

`ECALL` and `EBREAK` halt the top-level CPU. `FENCE` is treated as a no-op. This is a compact educational implementation, not a fully validated or privileged RISC-V implementation.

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
| `tools/rv32i_asm.py` | Assembly-to-hex assembler |
| `programs/top_test.s` | Example CPU test and console-output program |
| `programs/top_test.mem` | Assembled example program |
| `tb/` | Module and top-level testbenches |
| `instructions.mem` | Default image loaded by instruction memory |

## Requirements

- Python 3
- Verilator with SystemVerilog and timing support

Run the commands below from the repository root. The testbench writes its waveform to `vcd/top_tb.vcd`.

## Assemble and simulate

Assemble the example program:

```sh
python3 tools/rv32i_asm.py programs/top_test.s -o programs/top_test.mem -l
```

Build the top-level testbench with Verilator:

```sh
verilator --binary --timing --trace --top-module top_tb \
  --Mdir obj_dir rtl/*.sv tb/top_tb.sv
```

Run it from the project root so `$readmemh` can find the memory image:

```sh
./obj_dir/Vtop_tb
```

The testbench loads `programs/top_test.mem` by default, prints bytes written to its console address, and checks 43 result words. You can select another assembled image with `+PROGRAM=<path>`:

```sh
./obj_dir/Vtop_tb +PROGRAM=programs/top_test.mem
```

The program is loaded into the testbench's instruction memory after initialization; unused instruction slots are filled with `EBREAK` so execution stops if it runs past the image. The testbench stops on `ECALL` or `EBREAK`, or reports a timeout after its cycle limit.

## Assemble your own program

Create an assembly source and assemble it to one 32-bit hexadecimal instruction per line:

```sh
python3 tools/rv32i_asm.py path/to/program.s -o path/to/program.mem
```

Use the resulting image with the top-level testbench:

```sh
./obj_dir/Vtop_tb +PROGRAM=path/to/program.mem
```

The assembler supports labels, `x0`–`x31` and ABI register names, decimal and hexadecimal immediates, character immediates, and the pseudo-instructions `li`, `nop`, `mv`, `j`, and `ret`. It encodes RV32I integer instructions, `FENCE`, `ECALL`, and `EBREAK`. Use `-l` to print an address and machine-code listing.

## Memory and simulation details

- Both instruction and data memories contain 256 32-bit words (1 KiB each).
- Instruction fetch uses `pc[9:2]`; instructions are word-indexed and the PC advances by four bytes.
- Data memory uses `ALUResult[9:2]` to select a word and the low address bits to select byte or halfword lanes. Addresses therefore wrap within the 1 KiB data-memory array.
- The example test program uses data memory at `0x000`–`0x0FF` for result signatures, `0x100`–`0x1FF` for scratch data, `0x200`–`0x2FF` for its string buffer, and `0x3FC` as a testbench console address.
- Reset is synchronous and active high.

The example's result checks and console printing are features of `tb/top_tb.sv`; they are not external I/O ports on the CPU module. The `top` module exposes only `clk` and `rst`.

## Testbenches

The repository includes testbenches for the ALU, ALU control, instruction memory, program counter, register file, and full CPU. The top-level command above builds and runs `tb/top_tb.sv`. A module testbench can be selected as the Verilator top module in the same way, for example:

```sh
verilator --binary --timing --top-module alu_tb --Mdir obj_dir \
  rtl/alu.sv tb/alu_tb.sv
./obj_dir/Valu_tb
```
