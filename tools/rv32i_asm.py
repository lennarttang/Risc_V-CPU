#!/usr/bin/env python3
"""Minimal RV32I assembler -> $readmemh hex file (one 32-bit word per line).

Usage:  python3 tools/rv32i_asm.py prog.s -o prog.mem [-l]   (-l prints a listing)

Supports every RV32I instruction, labels, '#' comments, x0-x31 and ABI register
names, decimal/hex/char ('A') immediates, and the pseudo-ops:
    li rd, imm   nop   mv rd, rs   j label   ret
"""
import argparse
import re
import sys

ABI = ["zero", "ra", "sp", "gp", "tp", "t0", "t1", "t2", "s0", "s1",
       "a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7",
       "s2", "s3", "s4", "s5", "s6", "s7", "s8", "s9", "s10", "s11",
       "t3", "t4", "t5", "t6"]
REGS = {f"x{i}": i for i in range(32)}
REGS.update({n: i for i, n in enumerate(ABI)})
REGS["fp"] = 8

R_TYPE = {  # name: (funct7, funct3)
    "add": (0x00, 0), "sub": (0x20, 0), "sll": (0x00, 1), "slt": (0x00, 2),
    "sltu": (0x00, 3), "xor": (0x00, 4), "srl": (0x00, 5), "sra": (0x20, 5),
    "or": (0x00, 6), "and": (0x00, 7)}
I_ALU = {"addi": 0, "slti": 2, "sltiu": 3, "xori": 4, "ori": 6, "andi": 7}
SHIFT_I = {"slli": (0x00, 1), "srli": (0x00, 5), "srai": (0x20, 5)}
LOADS = {"lb": 0, "lh": 1, "lw": 2, "lbu": 4, "lhu": 5}
STORES = {"sb": 0, "sh": 1, "sw": 2}
BRANCHES = {"beq": 0, "bne": 1, "blt": 4, "bge": 5, "bltu": 6, "bgeu": 7}


class AsmError(Exception):
    pass


def reg(tok):
    tok = tok.strip().lower()
    if tok not in REGS:
        raise AsmError(f"unknown register '{tok}'")
    return REGS[tok]


def num(tok, labels=None):
    tok = tok.strip()
    m = re.fullmatch(r"'(\\n|\\0|\\t|.)'", tok)
    if m:
        return {"\\n": 10, "\\0": 0, "\\t": 9}.get(m.group(1), ord(m.group(1)[0]))
    if labels is not None and tok in labels:
        return labels[tok]
    try:
        return int(tok, 0)
    except ValueError:
        raise AsmError(f"bad immediate '{tok}'")


def check(val, bits, signed, what):
    lo, hi = (-(1 << (bits - 1)), (1 << (bits - 1)) - 1) if signed else (0, (1 << bits) - 1)
    if not lo <= val <= hi:
        raise AsmError(f"{what} {val} out of range [{lo}, {hi}]")
    return val & ((1 << bits) - 1)


def mem_operand(tok):
    m = re.fullmatch(r"\s*(.*)\((\w+)\)\s*", tok)
    if not m:
        raise AsmError(f"expected imm(reg), got '{tok}'")
    return num(m.group(1) or "0"), reg(m.group(2))


def to_s32(v):
    v &= 0xFFFFFFFF
    return v - (1 << 32) if v & 0x80000000 else v


def li_parts(v):
    """Split a 32-bit constant into (upper20, lower12) for lui+addi."""
    v = to_s32(v)
    if -2048 <= v < 2048:
        return None, v
    hi = ((v + 0x800) >> 12) & 0xFFFFF   # +0x800 compensates for addi sign-extension
    lo = to_s32(v - (hi << 12))
    lo = ((lo + 2048) & 0xFFF) - 2048
    return hi, lo


def expand(mn, ops):
    """Expand pseudo-instructions. Returns list of (mnemonic, operands)."""
    if mn == "nop":
        return [("addi", ["x0", "x0", "0"])]
    if mn == "mv":
        return [("addi", [ops[0], ops[1], "0"])]
    if mn == "j":
        return [("jal", ["x0", ops[0]])]
    if mn == "ret":
        return [("jalr", ["x0", "0(ra)"])]
    if mn == "li":
        hi, lo = li_parts(num(ops[1]))
        if hi is None:
            return [("addi", [ops[0], "x0", str(lo)])]
        out = [("lui", [ops[0], str(hi)])]
        if lo:
            out.append(("addi", [ops[0], ops[0], str(lo)]))
        return out
    return [(mn, ops)]


def encode(mn, ops, pc, labels):
    def target(tok):
        return num(tok, labels) - pc

    if mn in R_TYPE:
        f7, f3 = R_TYPE[mn]
        return (f7 << 25) | (reg(ops[2]) << 20) | (reg(ops[1]) << 15) | (f3 << 12) | (reg(ops[0]) << 7) | 0x33
    if mn in I_ALU:
        imm = check(num(ops[2]), 12, True, "imm")
        return (imm << 20) | (reg(ops[1]) << 15) | (I_ALU[mn] << 12) | (reg(ops[0]) << 7) | 0x13
    if mn in SHIFT_I:
        f7, f3 = SHIFT_I[mn]
        sh = check(num(ops[2]), 5, False, "shamt")
        return (f7 << 25) | (sh << 20) | (reg(ops[1]) << 15) | (f3 << 12) | (reg(ops[0]) << 7) | 0x13
    if mn in LOADS:
        off, rs1 = mem_operand(ops[1])
        imm = check(off, 12, True, "offset")
        return (imm << 20) | (rs1 << 15) | (LOADS[mn] << 12) | (reg(ops[0]) << 7) | 0x03
    if mn in STORES:
        off, rs1 = mem_operand(ops[1])
        imm = check(off, 12, True, "offset")
        return ((imm >> 5) << 25) | (reg(ops[0]) << 20) | (rs1 << 15) | (STORES[mn] << 12) | ((imm & 0x1F) << 7) | 0x23
    if mn in BRANCHES:
        off = target(ops[2])
        if off & 1:
            raise AsmError("branch target not 2-byte aligned")
        imm = check(off, 13, True, "branch offset")
        return (((imm >> 12) & 1) << 31) | (((imm >> 5) & 0x3F) << 25) | (reg(ops[1]) << 20) | \
               (reg(ops[0]) << 15) | (BRANCHES[mn] << 12) | (((imm >> 1) & 0xF) << 8) | \
               (((imm >> 11) & 1) << 7) | 0x63
    if mn == "jal":
        if len(ops) == 1:
            ops = ["ra"] + ops
        imm = check(target(ops[1]), 21, True, "jump offset")
        return (((imm >> 20) & 1) << 31) | (((imm >> 1) & 0x3FF) << 21) | (((imm >> 11) & 1) << 20) | \
               (((imm >> 12) & 0xFF) << 12) | (reg(ops[0]) << 7) | 0x6F
    if mn == "jalr":
        off, rs1 = mem_operand(ops[1])
        imm = check(off, 12, True, "offset")
        return (imm << 20) | (rs1 << 15) | (reg(ops[0]) << 7) | 0x67
    if mn in ("lui", "auipc"):
        imm = check(num(ops[1]), 20, False, "upper imm")
        return (imm << 12) | (reg(ops[0]) << 7) | (0x37 if mn == "lui" else 0x17)
    if mn == "fence":
        return 0x0FF0000F
    if mn == "ecall":
        return 0x00000073
    if mn == "ebreak":
        return 0x00100073
    raise AsmError(f"unknown instruction '{mn}'")


def parse(lines):
    """Pass 1: strip comments, collect labels, expand pseudo-ops."""
    labels, insts, pc = {}, [], 0
    for lineno, raw in enumerate(lines, 1):
        line = raw.split("#", 1)[0].strip()
        while True:
            m = re.match(r"^([A-Za-z_.][\w.]*)\s*:\s*(.*)$", line)
            if not m:
                break
            if m.group(1) in labels:
                raise AsmError(f"line {lineno}: duplicate label '{m.group(1)}'")
            labels[m.group(1)] = pc
            line = m.group(2)
        if not line:
            continue
        parts = line.split(None, 1)
        mn = parts[0].lower()
        ops = [o.strip() for o in parts[1].split(",")] if len(parts) > 1 else []
        try:
            for emn, eops in expand(mn, ops):
                insts.append((pc, emn, eops, lineno, raw.rstrip()))
                pc += 4
        except AsmError as e:
            raise AsmError(f"line {lineno}: {e}")
    return labels, insts


def assemble(text):
    labels, insts = parse(text.splitlines())
    words = []
    for pc, mn, ops, lineno, src in insts:
        try:
            words.append((pc, encode(mn, ops, pc, labels), src))
        except (AsmError, IndexError) as e:
            raise AsmError(f"line {lineno}: {e} :: {src.strip()}")
    return words


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("src")
    ap.add_argument("-o", "--out", required=True)
    ap.add_argument("-l", "--listing", action="store_true")
    a = ap.parse_args()
    try:
        words = assemble(open(a.src).read())
    except AsmError as e:
        sys.exit(f"{a.src}: {e}")
    with open(a.out, "w") as f:
        for _, w, _ in words:
            f.write(f"{w:08x}\n")
    if a.listing:
        for pc, w, src in words:
            print(f"{pc:04x}: {w:08x}   {src}")
    print(f"{a.out}: {len(words)} words", file=sys.stderr)


if __name__ == "__main__":
    main()
