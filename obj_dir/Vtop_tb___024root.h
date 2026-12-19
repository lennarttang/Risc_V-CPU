// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop_tb.h for the primary calling header

#ifndef VERILATED_VTOP_TB___024ROOT_H_
#define VERILATED_VTOP_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtop_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtop_tb___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ top_tb__DOT__clk;
    CData/*0:0*/ top_tb__DOT__rst;
    CData/*3:0*/ top_tb__DOT__dut__DOT__ALUControl;
    CData/*0:0*/ top_tb__DOT__dut__DOT__reg_write;
    CData/*1:0*/ top_tb__DOT__dut__DOT__ALUOp;
    CData/*2:0*/ top_tb__DOT__dut__DOT__ImmSrc;
    CData/*0:0*/ top_tb__DOT__dut__DOT__ALUSrc;
    CData/*0:0*/ top_tb__DOT__dut__DOT__MemWrite;
    CData/*0:0*/ top_tb__DOT__dut__DOT__Branch;
    CData/*1:0*/ top_tb__DOT__dut__DOT__resultSrc;
    CData/*0:0*/ top_tb__DOT__dut__DOT__Jump;
    CData/*0:0*/ top_tb__DOT__dut__DOT__JumpR;
    CData/*0:0*/ top_tb__DOT__dut__DOT__Halt;
    CData/*0:0*/ top_tb__DOT__dut__DOT__eq;
    CData/*0:0*/ top_tb__DOT__dut__DOT__lt;
    CData/*0:0*/ top_tb__DOT__dut__DOT__ltU;
    CData/*0:0*/ top_tb__DOT__dut__DOT__pcSel;
    CData/*4:0*/ top_tb__DOT__dut__DOT____Vcellinp__register_file__rd;
    CData/*4:0*/ top_tb__DOT__dut__DOT____Vcellinp__register_file__rs2;
    CData/*4:0*/ top_tb__DOT__dut__DOT____Vcellinp__register_file__rs1;
    CData/*6:0*/ top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct7;
    CData/*2:0*/ top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct3;
    CData/*6:0*/ top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__top_tb__DOT__clk__0;
    CData/*0:0*/ __VactContinue;
    SData/*11:0*/ top_tb__DOT__dut__DOT____Vcellinp__control_unit__funct12;
    IData/*31:0*/ top_tb__DOT__cycles;
    IData/*31:0*/ top_tb__DOT__passed;
    IData/*31:0*/ top_tb__DOT__failed;
    IData/*31:0*/ top_tb__DOT__got;
    IData/*31:0*/ top_tb__DOT__unnamedblk1__DOT__i;
    IData/*31:0*/ top_tb__DOT__unnamedblk2__DOT__i;
    IData/*31:0*/ top_tb__DOT__dut__DOT__pc;
    IData/*31:0*/ top_tb__DOT__dut__DOT__pcIn;
    IData/*31:0*/ top_tb__DOT__dut__DOT__instruction;
    IData/*31:0*/ top_tb__DOT__dut__DOT__jal_target;
    IData/*31:0*/ top_tb__DOT__dut__DOT__read_data1;
    IData/*31:0*/ top_tb__DOT__dut__DOT__read_data2;
    IData/*31:0*/ top_tb__DOT__dut__DOT__ALUResult;
    IData/*31:0*/ top_tb__DOT__dut__DOT__ImmExt;
    IData/*31:0*/ top_tb__DOT__dut__DOT__SrcB;
    IData/*31:0*/ top_tb__DOT__dut__DOT__ReadData;
    IData/*31:0*/ top_tb__DOT__dut__DOT__SrcA;
    IData/*31:0*/ top_tb__DOT__dut__DOT__register_file__DOT__k;
    IData/*31:0*/ top_tb__DOT__dut__DOT__data_memory__DOT__k;
    IData/*31:0*/ top_tb__DOT__dut__DOT__data_memory__DOT__store_word;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<IData/*31:0*/, 43> top_tb__DOT__expected;
    VlUnpacked<IData/*31:0*/, 32> top_tb__DOT__dut__DOT__register_file__DOT__register;
    VlUnpacked<IData/*31:0*/, 256> top_tb__DOT__dut__DOT__instruction_memory__DOT__register;
    VlUnpacked<IData/*31:0*/, 256> top_tb__DOT__dut__DOT__data_memory__DOT__data_reg;
    VlUnpacked<CData/*0:0*/, 6> __Vm_traceActivity;
    VlNBACommitQueue<VlUnpacked<IData/*31:0*/, 256>, false, IData/*31:0*/, 1> __VdlyCommitQueue__top_tb__DOT__dut__DOT__data_memory__DOT__data_reg__v0;
    std::string top_tb__DOT__program_file;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h5c3fe4d3__0;
    VlTriggerScheduler __VtrigSched_h5c3fe394__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;
    VlUnpacked<std::string, 43> top_tb__DOT__name;

    // INTERNAL VARIABLES
    Vtop_tb__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtop_tb___024root(Vtop_tb__Syms* symsp, const char* v__name);
    ~Vtop_tb___024root();
    VL_UNCOPYABLE(Vtop_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
