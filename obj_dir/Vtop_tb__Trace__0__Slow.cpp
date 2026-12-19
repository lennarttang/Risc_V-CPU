// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtop_tb__Syms.h"


VL_ATTR_COLD void Vtop_tb___024root__trace_init_sub__TOP__0(Vtop_tb___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root__trace_init_sub__TOP__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("top_tb", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+81,0,"MAX_CYCLES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+82,0,"CONSOLE_ADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+83,0,"EBREAK",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+84,0,"NUM_TESTS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+78,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+85,0,"A",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+86,0,"C",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+2,0,"cycles",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+3,0,"passed",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+4,0,"failed",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+5,0,"got",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+78,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+43,0,"pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+79,0,"pcIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+8,0,"instruction",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+9,0,"ALUControl",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+10,0,"jal_target",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+11,0,"jalr_target",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+12,0,"read_data1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+13,0,"read_data2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+14,0,"reg_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+15,0,"ALUOp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+16,0,"ImmSrc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+17,0,"ALUSrc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+18,0,"MemWrite",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+19,0,"Branch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+20,0,"resultSrc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+21,0,"Jump",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+22,0,"JumpR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+23,0,"ALUResult",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+24,0,"ImmExt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+10,0,"pcTarget",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+25,0,"Halt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+26,0,"SrcB",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+27,0,"PCSrc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+28,0,"ReadData",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+29,0,"SrcA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+80,0,"Result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+30,0,"branchTaken",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+31,0,"eq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+32,0,"lt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+33,0,"ltU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+34,0,"pcSel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("alu", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+29,0,"A",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+26,0,"B",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+9,0,"ALUControl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+23,0,"result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("alu_ctrl", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+15,0,"ALUOp",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+35,0,"opcode",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+36,0,"funct3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+37,0,"funct7",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+9,0,"ALUControl",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+87,0,"OPCODE_OP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+88,0,"OPCODE_OP_IMM",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+89,0,"FUNCT7_BASE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+90,0,"FUNCT7_SUB",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+91,0,"ALUOP_LOAD_STORE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+92,0,"ALUOP_BRANCH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+93,0,"ALUOP_DECODE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+94,0,"ALU_ADD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+95,0,"ALU_SUB",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+96,0,"ALU_AND",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+97,0,"ALU_OR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+98,0,"ALU_SLT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+99,0,"ALU_SLL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+100,0,"ALU_XOR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+101,0,"ALU_SLTU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+102,0,"ALU_SRL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+103,0,"ALU_SRA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+104,0,"ALU_INVALID",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->popPrefix();
    tracep->pushPrefix("control_unit", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+35,0,"opcode",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+36,0,"funct3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+38,0,"funct12",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBit(c+14,0,"RegWrite",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+16,0,"ImmSrc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+17,0,"ALUSrc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+18,0,"MemWrite",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+19,0,"Branch",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+15,0,"ALUOp",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+22,0,"JumpR",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+20,0,"resultSrc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+21,0,"Jump",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+34,0,"pcSel",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+25,0,"Halt",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+105,0,"OPCODE_LOAD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+106,0,"OPCODE_STORE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+88,0,"OPCODE_OP_IMM",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+87,0,"OPCODE_OP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+107,0,"OPCODE_BRANCH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+108,0,"OPCODE_JAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+109,0,"OPCODE_JALR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+110,0,"OPCODE_LUI",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+111,0,"OPCODE_AUIPC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+112,0,"FENCE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+113,0,"ECALL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+114,0,"IMM_I",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+115,0,"IMM_S",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+116,0,"IMM_B",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+117,0,"IMM_U",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+118,0,"IMM_J",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+91,0,"RESULT_ALU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+92,0,"RESULT_MEM",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+93,0,"RESULT_PC4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->popPrefix();
    tracep->pushPrefix("data_memory", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+18,0,"MemWrite",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+78,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+23,0,"ALUResult",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+36,0,"funct3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+13,0,"WriteData",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+28,0,"ReadData",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+44,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+39,0,"store_word",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("immediate", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+16,0,"ImmSrc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+8,0,"instruction",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+24,0,"ImmExt",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+114,0,"IMM_I",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+115,0,"IMM_S",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+116,0,"IMM_B",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+117,0,"IMM_U",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+118,0,"IMM_J",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->popPrefix();
    tracep->pushPrefix("instruction_memory", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+43,0,"read_address",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+8,0,"instruction",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("program_counter", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+43,0,"pc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+79,0,"pcIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+1,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+78,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("register_file", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+40,0,"rs1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+41,0,"rs2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+42,0,"rd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+78,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+14,0,"reg_write",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+80,0,"write_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+12,0,"read_data1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+13,0,"read_data2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+45,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->pushPrefix("register", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+46+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+6,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+7,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtop_tb___024root__trace_init_top(Vtop_tb___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root__trace_init_top\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtop_tb___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtop_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtop_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtop_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtop_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtop_tb___024root__trace_register(Vtop_tb___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root__trace_register\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vtop_tb___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vtop_tb___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vtop_tb___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vtop_tb___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtop_tb___024root__trace_const_0_sub_0(Vtop_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtop_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root__trace_const_0\n"); );
    // Init
    Vtop_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop_tb___024root*>(voidSelf);
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtop_tb___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtop_tb___024root__trace_const_0_sub_0(Vtop_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root__trace_const_0_sub_0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+81,(0x1388U),32);
    bufp->fullIData(oldp+82,(0x3fcU),32);
    bufp->fullIData(oldp+83,(0x100073U),32);
    bufp->fullIData(oldp+84,(0x2bU),32);
    bufp->fullIData(oldp+85,(0x12345678U),32);
    bufp->fullIData(oldp+86,(0xabcdU),32);
    bufp->fullCData(oldp+87,(0x33U),7);
    bufp->fullCData(oldp+88,(0x13U),7);
    bufp->fullCData(oldp+89,(0U),7);
    bufp->fullCData(oldp+90,(0x20U),7);
    bufp->fullCData(oldp+91,(0U),2);
    bufp->fullCData(oldp+92,(1U),2);
    bufp->fullCData(oldp+93,(2U),2);
    bufp->fullCData(oldp+94,(0U),4);
    bufp->fullCData(oldp+95,(1U),4);
    bufp->fullCData(oldp+96,(2U),4);
    bufp->fullCData(oldp+97,(3U),4);
    bufp->fullCData(oldp+98,(4U),4);
    bufp->fullCData(oldp+99,(5U),4);
    bufp->fullCData(oldp+100,(6U),4);
    bufp->fullCData(oldp+101,(7U),4);
    bufp->fullCData(oldp+102,(8U),4);
    bufp->fullCData(oldp+103,(9U),4);
    bufp->fullCData(oldp+104,(0xfU),4);
    bufp->fullCData(oldp+105,(3U),7);
    bufp->fullCData(oldp+106,(0x23U),7);
    bufp->fullCData(oldp+107,(0x63U),7);
    bufp->fullCData(oldp+108,(0x6fU),7);
    bufp->fullCData(oldp+109,(0x67U),7);
    bufp->fullCData(oldp+110,(0x37U),7);
    bufp->fullCData(oldp+111,(0x17U),7);
    bufp->fullCData(oldp+112,(0xfU),7);
    bufp->fullCData(oldp+113,(0x73U),7);
    bufp->fullCData(oldp+114,(0U),3);
    bufp->fullCData(oldp+115,(1U),3);
    bufp->fullCData(oldp+116,(2U),3);
    bufp->fullCData(oldp+117,(3U),3);
    bufp->fullCData(oldp+118,(4U),3);
}

VL_ATTR_COLD void Vtop_tb___024root__trace_full_0_sub_0(Vtop_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtop_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root__trace_full_0\n"); );
    // Init
    Vtop_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop_tb___024root*>(voidSelf);
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtop_tb___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtop_tb___024root__trace_full_0_sub_0(Vtop_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root__trace_full_0_sub_0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+1,(vlSelfRef.top_tb__DOT__rst));
    bufp->fullIData(oldp+2,(vlSelfRef.top_tb__DOT__cycles),32);
    bufp->fullIData(oldp+3,(vlSelfRef.top_tb__DOT__passed),32);
    bufp->fullIData(oldp+4,(vlSelfRef.top_tb__DOT__failed),32);
    bufp->fullIData(oldp+5,(vlSelfRef.top_tb__DOT__got),32);
    bufp->fullIData(oldp+6,(vlSelfRef.top_tb__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+7,(vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i),32);
    bufp->fullIData(oldp+8,(vlSelfRef.top_tb__DOT__dut__DOT__instruction),32);
    bufp->fullCData(oldp+9,(vlSelfRef.top_tb__DOT__dut__DOT__ALUControl),4);
    bufp->fullIData(oldp+10,(vlSelfRef.top_tb__DOT__dut__DOT__jal_target),32);
    bufp->fullIData(oldp+11,((0xfffffffeU & (vlSelfRef.top_tb__DOT__dut__DOT__ImmExt 
                                             + vlSelfRef.top_tb__DOT__dut__DOT__read_data1))),32);
    bufp->fullIData(oldp+12,(vlSelfRef.top_tb__DOT__dut__DOT__read_data1),32);
    bufp->fullIData(oldp+13,(vlSelfRef.top_tb__DOT__dut__DOT__read_data2),32);
    bufp->fullBit(oldp+14,(vlSelfRef.top_tb__DOT__dut__DOT__reg_write));
    bufp->fullCData(oldp+15,(vlSelfRef.top_tb__DOT__dut__DOT__ALUOp),2);
    bufp->fullCData(oldp+16,(vlSelfRef.top_tb__DOT__dut__DOT__ImmSrc),3);
    bufp->fullBit(oldp+17,(vlSelfRef.top_tb__DOT__dut__DOT__ALUSrc));
    bufp->fullBit(oldp+18,(vlSelfRef.top_tb__DOT__dut__DOT__MemWrite));
    bufp->fullBit(oldp+19,(vlSelfRef.top_tb__DOT__dut__DOT__Branch));
    bufp->fullCData(oldp+20,(vlSelfRef.top_tb__DOT__dut__DOT__resultSrc),2);
    bufp->fullBit(oldp+21,(vlSelfRef.top_tb__DOT__dut__DOT__Jump));
    bufp->fullBit(oldp+22,(vlSelfRef.top_tb__DOT__dut__DOT__JumpR));
    bufp->fullIData(oldp+23,(vlSelfRef.top_tb__DOT__dut__DOT__ALUResult),32);
    bufp->fullIData(oldp+24,(vlSelfRef.top_tb__DOT__dut__DOT__ImmExt),32);
    bufp->fullBit(oldp+25,(vlSelfRef.top_tb__DOT__dut__DOT__Halt));
    bufp->fullIData(oldp+26,(vlSelfRef.top_tb__DOT__dut__DOT__SrcB),32);
    bufp->fullBit(oldp+27,(((IData)(vlSelfRef.top_tb__DOT__dut__DOT__Branch) 
                            & ((0x4000U & vlSelfRef.top_tb__DOT__dut__DOT__instruction)
                                ? ((0x2000U & vlSelfRef.top_tb__DOT__dut__DOT__instruction)
                                    ? ((0x1000U & vlSelfRef.top_tb__DOT__dut__DOT__instruction)
                                        ? (~ (IData)(vlSelfRef.top_tb__DOT__dut__DOT__ltU))
                                        : (IData)(vlSelfRef.top_tb__DOT__dut__DOT__ltU))
                                    : ((0x1000U & vlSelfRef.top_tb__DOT__dut__DOT__instruction)
                                        ? (~ (IData)(vlSelfRef.top_tb__DOT__dut__DOT__lt))
                                        : (IData)(vlSelfRef.top_tb__DOT__dut__DOT__lt)))
                                : ((1U & (~ (vlSelfRef.top_tb__DOT__dut__DOT__instruction 
                                             >> 0xdU))) 
                                   && (1U & ((0x1000U 
                                              & vlSelfRef.top_tb__DOT__dut__DOT__instruction)
                                              ? (~ (IData)(vlSelfRef.top_tb__DOT__dut__DOT__eq))
                                              : (IData)(vlSelfRef.top_tb__DOT__dut__DOT__eq))))))));
    bufp->fullIData(oldp+28,(vlSelfRef.top_tb__DOT__dut__DOT__ReadData),32);
    bufp->fullIData(oldp+29,(vlSelfRef.top_tb__DOT__dut__DOT__SrcA),32);
    bufp->fullBit(oldp+30,((1U & ((0x4000U & vlSelfRef.top_tb__DOT__dut__DOT__instruction)
                                   ? ((0x2000U & vlSelfRef.top_tb__DOT__dut__DOT__instruction)
                                       ? ((0x1000U 
                                           & vlSelfRef.top_tb__DOT__dut__DOT__instruction)
                                           ? (~ (IData)(vlSelfRef.top_tb__DOT__dut__DOT__ltU))
                                           : (IData)(vlSelfRef.top_tb__DOT__dut__DOT__ltU))
                                       : ((0x1000U 
                                           & vlSelfRef.top_tb__DOT__dut__DOT__instruction)
                                           ? (~ (IData)(vlSelfRef.top_tb__DOT__dut__DOT__lt))
                                           : (IData)(vlSelfRef.top_tb__DOT__dut__DOT__lt)))
                                   : ((1U & (~ (vlSelfRef.top_tb__DOT__dut__DOT__instruction 
                                                >> 0xdU))) 
                                      && (1U & ((0x1000U 
                                                 & vlSelfRef.top_tb__DOT__dut__DOT__instruction)
                                                 ? 
                                                (~ (IData)(vlSelfRef.top_tb__DOT__dut__DOT__eq))
                                                 : (IData)(vlSelfRef.top_tb__DOT__dut__DOT__eq))))))));
    bufp->fullBit(oldp+31,(vlSelfRef.top_tb__DOT__dut__DOT__eq));
    bufp->fullBit(oldp+32,(vlSelfRef.top_tb__DOT__dut__DOT__lt));
    bufp->fullBit(oldp+33,(vlSelfRef.top_tb__DOT__dut__DOT__ltU));
    bufp->fullBit(oldp+34,(vlSelfRef.top_tb__DOT__dut__DOT__pcSel));
    bufp->fullCData(oldp+35,(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode),7);
    bufp->fullCData(oldp+36,(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct3),3);
    bufp->fullCData(oldp+37,(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct7),7);
    bufp->fullSData(oldp+38,(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__control_unit__funct12),12);
    bufp->fullIData(oldp+39,(vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__store_word),32);
    bufp->fullCData(oldp+40,(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__register_file__rs1),5);
    bufp->fullCData(oldp+41,(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__register_file__rs2),5);
    bufp->fullCData(oldp+42,(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__register_file__rd),5);
    bufp->fullIData(oldp+43,(vlSelfRef.top_tb__DOT__dut__DOT__pc),32);
    bufp->fullIData(oldp+44,(vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__k),32);
    bufp->fullIData(oldp+45,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__k),32);
    bufp->fullIData(oldp+46,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[0]),32);
    bufp->fullIData(oldp+47,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[1]),32);
    bufp->fullIData(oldp+48,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[2]),32);
    bufp->fullIData(oldp+49,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[3]),32);
    bufp->fullIData(oldp+50,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[4]),32);
    bufp->fullIData(oldp+51,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[5]),32);
    bufp->fullIData(oldp+52,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[6]),32);
    bufp->fullIData(oldp+53,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[7]),32);
    bufp->fullIData(oldp+54,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[8]),32);
    bufp->fullIData(oldp+55,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[9]),32);
    bufp->fullIData(oldp+56,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[10]),32);
    bufp->fullIData(oldp+57,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[11]),32);
    bufp->fullIData(oldp+58,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[12]),32);
    bufp->fullIData(oldp+59,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[13]),32);
    bufp->fullIData(oldp+60,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[14]),32);
    bufp->fullIData(oldp+61,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[15]),32);
    bufp->fullIData(oldp+62,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[16]),32);
    bufp->fullIData(oldp+63,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[17]),32);
    bufp->fullIData(oldp+64,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[18]),32);
    bufp->fullIData(oldp+65,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[19]),32);
    bufp->fullIData(oldp+66,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[20]),32);
    bufp->fullIData(oldp+67,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[21]),32);
    bufp->fullIData(oldp+68,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[22]),32);
    bufp->fullIData(oldp+69,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[23]),32);
    bufp->fullIData(oldp+70,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[24]),32);
    bufp->fullIData(oldp+71,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[25]),32);
    bufp->fullIData(oldp+72,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[26]),32);
    bufp->fullIData(oldp+73,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[27]),32);
    bufp->fullIData(oldp+74,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[28]),32);
    bufp->fullIData(oldp+75,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[29]),32);
    bufp->fullIData(oldp+76,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[30]),32);
    bufp->fullIData(oldp+77,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[31]),32);
    bufp->fullBit(oldp+78,(vlSelfRef.top_tb__DOT__clk));
    bufp->fullIData(oldp+79,(((IData)(vlSelfRef.top_tb__DOT__dut__DOT__Halt)
                               ? vlSelfRef.top_tb__DOT__dut__DOT__pc
                               : ((IData)(vlSelfRef.top_tb__DOT__dut__DOT__Jump)
                                   ? vlSelfRef.top_tb__DOT__dut__DOT__jal_target
                                   : ((IData)(vlSelfRef.top_tb__DOT__dut__DOT__JumpR)
                                       ? (0xfffffffeU 
                                          & (vlSelfRef.top_tb__DOT__dut__DOT__ImmExt 
                                             + vlSelfRef.top_tb__DOT__dut__DOT__read_data1))
                                       : (((IData)(vlSelfRef.top_tb__DOT__dut__DOT__Branch) 
                                           & ((0x4000U 
                                               & vlSelfRef.top_tb__DOT__dut__DOT__instruction)
                                               ? ((0x2000U 
                                                   & vlSelfRef.top_tb__DOT__dut__DOT__instruction)
                                                   ? 
                                                  ((0x1000U 
                                                    & vlSelfRef.top_tb__DOT__dut__DOT__instruction)
                                                    ? 
                                                   (~ (IData)(vlSelfRef.top_tb__DOT__dut__DOT__ltU))
                                                    : (IData)(vlSelfRef.top_tb__DOT__dut__DOT__ltU))
                                                   : 
                                                  ((0x1000U 
                                                    & vlSelfRef.top_tb__DOT__dut__DOT__instruction)
                                                    ? 
                                                   (~ (IData)(vlSelfRef.top_tb__DOT__dut__DOT__lt))
                                                    : (IData)(vlSelfRef.top_tb__DOT__dut__DOT__lt)))
                                               : ((1U 
                                                   & (~ 
                                                      (vlSelfRef.top_tb__DOT__dut__DOT__instruction 
                                                       >> 0xdU))) 
                                                  && (1U 
                                                      & ((0x1000U 
                                                          & vlSelfRef.top_tb__DOT__dut__DOT__instruction)
                                                          ? 
                                                         (~ (IData)(vlSelfRef.top_tb__DOT__dut__DOT__eq))
                                                          : (IData)(vlSelfRef.top_tb__DOT__dut__DOT__eq))))))
                                           ? vlSelfRef.top_tb__DOT__dut__DOT__jal_target
                                           : ((IData)(4U) 
                                              + vlSelfRef.top_tb__DOT__dut__DOT__pc)))))),32);
    bufp->fullIData(oldp+80,(((2U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT__resultSrc))
                               ? ((1U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT__resultSrc))
                                   ? vlSelfRef.top_tb__DOT__dut__DOT__ImmExt
                                   : ((IData)(4U) + vlSelfRef.top_tb__DOT__dut__DOT__pc))
                               : ((1U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT__resultSrc))
                                   ? vlSelfRef.top_tb__DOT__dut__DOT__ReadData
                                   : vlSelfRef.top_tb__DOT__dut__DOT__ALUResult))),32);
}
