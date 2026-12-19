# RV32I full-instruction test + Hello World
#
# Memory map (data memory, 1 KiB):
#   0x000 - 0x0FF  signature: test N stores its result at 4*N; tb/top_tb.sv checks them
#   0x100 - 0x1FF  scratch for load/store tests
#   0x200 - 0x2FF  string buffer for Hello World
#   0x3FC          console: a byte stored here is printed by the testbench
#
# The program ends with ECALL, which raises Halt.

# ---------------- constants ----------------
    li   x1, 5
    li   x2, -3
    li   x3, 0x12345678
    li   x4, 0x80000000
    li   x5, 0x0000ABCD          # bit 11 set: lui + negative addi

# ---------------- R-type -------------------
    add  x10, x1, x2             # 0
    sw   x10, 0(x0)
    sub  x10, x1, x2             # 1
    sw   x10, 4(x0)
    and  x10, x3, x5             # 2
    sw   x10, 8(x0)
    or   x10, x3, x5             # 3
    sw   x10, 12(x0)
    xor  x10, x3, x5             # 4
    sw   x10, 16(x0)
    sll  x10, x3, x1             # 5
    sw   x10, 20(x0)
    srl  x10, x4, x1             # 6
    sw   x10, 24(x0)
    sra  x10, x4, x1             # 7
    sw   x10, 28(x0)
    slt  x10, x2, x1             # 8   -3 < 5
    sw   x10, 32(x0)
    slt  x10, x1, x2             # 9
    sw   x10, 36(x0)
    sltu x10, x1, x2             # 10  5 < 0xFFFFFFFD
    sw   x10, 40(x0)
    sltu x10, x2, x1             # 11
    sw   x10, 44(x0)

# ---------------- I-type ALU ---------------
    addi  x10, x1, -10           # 12
    sw    x10, 48(x0)
    andi  x10, x3, 0x0F0         # 13
    sw    x10, 52(x0)
    ori   x10, x3, 0x700         # 14
    sw    x10, 56(x0)
    xori  x10, x3, -1            # 15  (NOT)
    sw    x10, 60(x0)
    slli  x10, x1, 31            # 16
    sw    x10, 64(x0)
    srli  x10, x4, 31            # 17
    sw    x10, 68(x0)
    srai  x10, x4, 31            # 18
    sw    x10, 72(x0)
    slti  x10, x2, -2            # 19  -3 < -2
    sw    x10, 76(x0)
    sltiu x10, x1, -1            # 20  5 < 0xFFFFFFFF
    sw    x10, 80(x0)

# ---------------- U-type -------------------
    lui   x10, 0xABCDE           # 21
    sw    x10, 84(x0)
    auipc x10, 1                 # 22  (pc+0x1000) - (pc+4) = 0xFFC
    auipc x11, 0
    sub   x10, x10, x11
    sw    x10, 88(x0)

# ---------------- jumps --------------------
    li    x14, 0                 # sentinel: set to 0x7AD only if a jump fails
    jal   x12, jal_target        # 23  link = pc+4
    addi  x14, x0, 0x7AD         #     must be skipped
jal_target:
    auipc x13, 0
    sub   x10, x13, x12          #     target - link = 4
    sw    x10, 92(x0)
    auipc x15, 0                 # 24  p
    jalr  x16, 13(x15)           #     target (p+13) & ~1 = p+12, link p+8
    addi  x14, x0, 0x7AD         #     must be skipped
    sub   x10, x16, x15          #     link - p = 8
    sw    x10, 96(x0)
    sw    x14, 100(x0)           # 25  sentinel still 0

# ---------------- branches -----------------
# Taken cases jump over an "error" OR into x21; not-taken cases fall into an "ok" OR into x20.
    li    x20, 0
    li    x21, 0
    beq   x1, x1, bt0
    ori   x21, x21, 0x01
bt0:
    bne   x1, x2, bt1
    ori   x21, x21, 0x02
bt1:
    blt   x2, x1, bt2
    ori   x21, x21, 0x04
bt2:
    bge   x1, x2, bt3
    ori   x21, x21, 0x08
bt3:
    bltu  x1, x2, bt4
    ori   x21, x21, 0x10
bt4:
    bgeu  x2, x1, bt5
    ori   x21, x21, 0x20
bt5:
    bge   x1, x1, bt6            # equal operands: bge must be taken
    ori   x21, x21, 0x40
bt6:
    beq   x1, x2, bn0
    ori   x20, x20, 0x01
bn0:
    bne   x1, x1, bn1
    ori   x20, x20, 0x02
bn1:
    blt   x1, x2, bn2
    ori   x20, x20, 0x04
bn2:
    bge   x2, x1, bn3
    ori   x20, x20, 0x08
bn3:
    bltu  x2, x1, bn4
    ori   x20, x20, 0x10
bn4:
    bgeu  x1, x2, bn5
    ori   x20, x20, 0x20
bn5:
    sw    x21, 104(x0)           # 26  taken errors   (expect 0)
    sw    x20, 108(x0)           # 27  not-taken ok   (expect 0x3F)

    li    x22, 0                 # 28  backward-branch loop: 1+2+...+10 = 55
    li    x23, 10
sum_loop:
    add   x22, x22, x23
    addi  x23, x23, -1
    bne   x23, x0, sum_loop
    sw    x22, 112(x0)

# ---------------- loads / stores -----------
    li    x24, 0x100
    sw    x3, 0(x24)
    lw    x10, 0(x24)            # 29
    sw    x10, 116(x0)
    li    x6, 0x80FF7F01         # bytes: [4]=01 [5]=7F [6]=FF [7]=80
    sw    x6, 4(x24)
    lb    x10, 4(x24)            # 30
    sw    x10, 120(x0)
    lb    x10, 5(x24)            # 31
    sw    x10, 124(x0)
    lb    x10, 6(x24)            # 32
    sw    x10, 128(x0)
    lb    x10, 7(x24)            # 33
    sw    x10, 132(x0)
    lbu   x10, 6(x24)            # 34
    sw    x10, 136(x0)
    lbu   x10, 7(x24)            # 35
    sw    x10, 140(x0)
    lh    x10, 4(x24)            # 36
    sw    x10, 144(x0)
    lh    x10, 6(x24)            # 37
    sw    x10, 148(x0)
    lhu   x10, 6(x24)            # 38
    sw    x10, 152(x0)
    li    x7, 0xAA
    sb    x7, 9(x24)             # 39  byte lane 1 of a zeroed word
    li    x7, 0x11
    sb    x7, 11(x24)            #     byte lane 3
    lw    x10, 8(x24)
    sw    x10, 156(x0)
    li    x7, 0xCAFE
    sh    x7, 12(x24)            # 40  lower half
    li    x7, 0xBEEF
    sh    x7, 14(x24)            #     upper half
    lw    x10, 12(x24)
    sw    x10, 160(x0)

# ---------------- misc ---------------------
    addi  x0, x0, 5              # 41  writes to x0 are ignored
    sw    x0, 164(x0)
    fence                        # 42  FENCE acts as a NOP
    li    x10, 42
    sw    x10, 168(x0)

# ---------------- Hello, World! ------------
    li    x24, 0x200
    li    x6, 0x6C6C6548         # "Hell"
    sw    x6, 0(x24)
    li    x6, 0x57202C6F         # "o, W"
    sw    x6, 4(x24)
    li    x6, 0x646C726F         # "orld"
    sw    x6, 8(x24)
    li    x6, 0x00000A21         # "!\n"
    sw    x6, 12(x24)

    li    x25, 0x3FC             # console address
print_loop:
    lbu   x26, 0(x24)
    beq   x26, x0, done
    sb    x26, 0(x25)
    addi  x24, x24, 1
    j     print_loop

done:
    ecall                        # Halt
