// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop_tb.h for the primary calling header

#include "Vtop_tb__pch.h"
#include "Vtop_tb___024root.h"

VL_ATTR_COLD void Vtop_tb___024root___eval_static__TOP(Vtop_tb___024root* vlSelf);

VL_ATTR_COLD void Vtop_tb___024root___eval_static(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_static\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtop_tb___024root___eval_static__TOP(vlSelf);
    vlSelfRef.__Vm_traceActivity[5U] = 1U;
    vlSelfRef.__Vm_traceActivity[4U] = 1U;
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    vlSelfRef.__Vm_traceActivity[0U] = 1U;
}

VL_ATTR_COLD void Vtop_tb___024root___eval_static__TOP(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_static__TOP\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.top_tb__DOT__clk = 0U;
    vlSelfRef.top_tb__DOT__rst = 1U;
    vlSelfRef.top_tb__DOT__passed = 0U;
    vlSelfRef.top_tb__DOT__failed = 0U;
}

VL_ATTR_COLD void Vtop_tb___024root___eval_initial__TOP(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_initial__TOP\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<4>/*127:0*/ __Vtemp_1;
    // Body
    vlSelfRef.top_tb__DOT__expected[0U] = 2U;
    vlSelfRef.top_tb__DOT__name[0U] = std::string{"add"};
    vlSelfRef.top_tb__DOT__expected[1U] = 8U;
    vlSelfRef.top_tb__DOT__name[1U] = std::string{"sub"};
    vlSelfRef.top_tb__DOT__expected[2U] = 0x248U;
    vlSelfRef.top_tb__DOT__name[2U] = std::string{"and"};
    vlSelfRef.top_tb__DOT__expected[3U] = 0x1234fffdU;
    vlSelfRef.top_tb__DOT__name[3U] = std::string{"or"};
    vlSelfRef.top_tb__DOT__expected[4U] = 0x1234fdb5U;
    vlSelfRef.top_tb__DOT__name[4U] = std::string{"xor"};
    vlSelfRef.top_tb__DOT__expected[5U] = 0x468acf00U;
    vlSelfRef.top_tb__DOT__name[5U] = std::string{"sll"};
    vlSelfRef.top_tb__DOT__expected[6U] = 0x4000000U;
    vlSelfRef.top_tb__DOT__name[6U] = std::string{"srl"};
    vlSelfRef.top_tb__DOT__expected[7U] = 0xfc000000U;
    vlSelfRef.top_tb__DOT__name[7U] = std::string{"sra"};
    vlSelfRef.top_tb__DOT__expected[8U] = 1U;
    vlSelfRef.top_tb__DOT__name[8U] = std::string{"slt (true)"};
    vlSelfRef.top_tb__DOT__expected[9U] = 0U;
    vlSelfRef.top_tb__DOT__name[9U] = std::string{"slt (false)"};
    vlSelfRef.top_tb__DOT__expected[0xaU] = 1U;
    vlSelfRef.top_tb__DOT__name[0xaU] = std::string{"sltu (true)"};
    vlSelfRef.top_tb__DOT__expected[0xbU] = 0U;
    vlSelfRef.top_tb__DOT__name[0xbU] = std::string{"sltu (false)"};
    vlSelfRef.top_tb__DOT__expected[0xcU] = 0xfffffffbU;
    vlSelfRef.top_tb__DOT__name[0xcU] = std::string{"addi (negative)"};
    vlSelfRef.top_tb__DOT__expected[0xdU] = 0x70U;
    vlSelfRef.top_tb__DOT__name[0xdU] = std::string{"andi"};
    vlSelfRef.top_tb__DOT__expected[0xeU] = 0x12345778U;
    vlSelfRef.top_tb__DOT__name[0xeU] = std::string{"ori"};
    vlSelfRef.top_tb__DOT__expected[0xfU] = 0xedcba987U;
    vlSelfRef.top_tb__DOT__name[0xfU] = std::string{"xori -1"};
    vlSelfRef.top_tb__DOT__expected[0x10U] = 0x80000000U;
    vlSelfRef.top_tb__DOT__name[0x10U] = std::string{"slli"};
    vlSelfRef.top_tb__DOT__expected[0x11U] = 1U;
    vlSelfRef.top_tb__DOT__name[0x11U] = std::string{"srli"};
    vlSelfRef.top_tb__DOT__expected[0x12U] = 0xffffffffU;
    vlSelfRef.top_tb__DOT__name[0x12U] = std::string{"srai"};
    vlSelfRef.top_tb__DOT__expected[0x13U] = 1U;
    vlSelfRef.top_tb__DOT__name[0x13U] = std::string{"slti"};
    vlSelfRef.top_tb__DOT__expected[0x14U] = 1U;
    vlSelfRef.top_tb__DOT__name[0x14U] = std::string{"sltiu"};
    vlSelfRef.top_tb__DOT__expected[0x15U] = 0xabcde000U;
    vlSelfRef.top_tb__DOT__name[0x15U] = std::string{"lui"};
    vlSelfRef.top_tb__DOT__expected[0x16U] = 0xffcU;
    vlSelfRef.top_tb__DOT__name[0x16U] = std::string{"auipc"};
    vlSelfRef.top_tb__DOT__expected[0x17U] = 4U;
    vlSelfRef.top_tb__DOT__name[0x17U] = std::string{"jal link"};
    vlSelfRef.top_tb__DOT__expected[0x18U] = 8U;
    vlSelfRef.top_tb__DOT__name[0x18U] = std::string{"jalr link / LSB clear"};
    vlSelfRef.top_tb__DOT__expected[0x19U] = 0U;
    vlSelfRef.top_tb__DOT__name[0x19U] = std::string{"jumps skip next instr"};
    vlSelfRef.top_tb__DOT__expected[0x1aU] = 0U;
    vlSelfRef.top_tb__DOT__name[0x1aU] = std::string{"branches taken"};
    vlSelfRef.top_tb__DOT__expected[0x1bU] = 0x3fU;
    vlSelfRef.top_tb__DOT__name[0x1bU] = std::string{"branches not taken"};
    vlSelfRef.top_tb__DOT__expected[0x1cU] = 0x37U;
    vlSelfRef.top_tb__DOT__name[0x1cU] = std::string{"backward branch loop"};
    vlSelfRef.top_tb__DOT__expected[0x1dU] = 0x12345678U;
    vlSelfRef.top_tb__DOT__name[0x1dU] = std::string{"sw / lw"};
    vlSelfRef.top_tb__DOT__expected[0x1eU] = 1U;
    vlSelfRef.top_tb__DOT__name[0x1eU] = std::string{"lb byte 0"};
    vlSelfRef.top_tb__DOT__expected[0x1fU] = 0x7fU;
    vlSelfRef.top_tb__DOT__name[0x1fU] = std::string{"lb byte 1"};
    vlSelfRef.top_tb__DOT__expected[0x20U] = 0xffffffffU;
    vlSelfRef.top_tb__DOT__name[0x20U] = std::string{"lb byte 2 (sign)"};
    vlSelfRef.top_tb__DOT__expected[0x21U] = 0xffffff80U;
    vlSelfRef.top_tb__DOT__name[0x21U] = std::string{"lb byte 3 (sign)"};
    vlSelfRef.top_tb__DOT__expected[0x22U] = 0xffU;
    vlSelfRef.top_tb__DOT__name[0x22U] = std::string{"lbu byte 2"};
    vlSelfRef.top_tb__DOT__expected[0x23U] = 0x80U;
    vlSelfRef.top_tb__DOT__name[0x23U] = std::string{"lbu byte 3"};
    vlSelfRef.top_tb__DOT__expected[0x24U] = 0x7f01U;
    vlSelfRef.top_tb__DOT__name[0x24U] = std::string{"lh low"};
    vlSelfRef.top_tb__DOT__expected[0x25U] = 0xffff80ffU;
    vlSelfRef.top_tb__DOT__name[0x25U] = std::string{"lh high (sign)"};
    vlSelfRef.top_tb__DOT__expected[0x26U] = 0x80ffU;
    vlSelfRef.top_tb__DOT__name[0x26U] = std::string{"lhu high"};
    vlSelfRef.top_tb__DOT__expected[0x27U] = 0x1100aa00U;
    vlSelfRef.top_tb__DOT__name[0x27U] = std::string{"sb lanes 1,3"};
    vlSelfRef.top_tb__DOT__expected[0x28U] = 0xbeefcafeU;
    vlSelfRef.top_tb__DOT__name[0x28U] = std::string{"sh low/high"};
    vlSelfRef.top_tb__DOT__expected[0x29U] = 0U;
    vlSelfRef.top_tb__DOT__name[0x29U] = std::string{"x0 stays zero"};
    vlSelfRef.top_tb__DOT__expected[0x2aU] = 0x2aU;
    vlSelfRef.top_tb__DOT__name[0x2aU] = std::string{"fence is nop"};
    __Vtemp_1[0U] = 0x2e6d656dU;
    __Vtemp_1[1U] = 0x696f6e73U;
    __Vtemp_1[2U] = 0x72756374U;
    __Vtemp_1[3U] = 0x696e7374U;
    VL_READMEM_N(true, 32, 256, 0, VL_CVT_PACK_STR_NW(4, __Vtemp_1)
                 ,  &(vlSelfRef.top_tb__DOT__dut__DOT__instruction_memory__DOT__register)
                 , 0, ~0ULL);
}

VL_ATTR_COLD void Vtop_tb___024root___eval_final(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_final\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop_tb___024root___dump_triggers__stl(Vtop_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtop_tb___024root___eval_phase__stl(Vtop_tb___024root* vlSelf);

VL_ATTR_COLD void Vtop_tb___024root___eval_settle(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_settle\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vtop_tb___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("tb/top_tb.sv", 14, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtop_tb___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop_tb___024root___dump_triggers__stl(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___dump_triggers__stl\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

void Vtop_tb___024root___act_comb__TOP__0(Vtop_tb___024root* vlSelf);

VL_ATTR_COLD void Vtop_tb___024root___eval_stl(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_stl\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vtop_tb___024root___act_comb__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[5U] = 1U;
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        vlSelfRef.__Vm_traceActivity[1U] = 1U;
        vlSelfRef.__Vm_traceActivity[0U] = 1U;
    }
}

VL_ATTR_COLD void Vtop_tb___024root___eval_triggers__stl(Vtop_tb___024root* vlSelf);

VL_ATTR_COLD bool Vtop_tb___024root___eval_phase__stl(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_phase__stl\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtop_tb___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vtop_tb___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop_tb___024root___dump_triggers__act(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___dump_triggers__act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge top_tb.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @(negedge top_tb.clk)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop_tb___024root___dump_triggers__nba(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___dump_triggers__nba\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge top_tb.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @(negedge top_tb.clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop_tb___024root___ctor_var_reset(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___ctor_var_reset\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->top_tb__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->top_tb__DOT__rst = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 43; ++__Vi0) {
        vlSelf->top_tb__DOT__expected[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->top_tb__DOT__cycles = 0;
    vlSelf->top_tb__DOT__passed = 0;
    vlSelf->top_tb__DOT__failed = 0;
    vlSelf->top_tb__DOT__got = VL_RAND_RESET_I(32);
    vlSelf->top_tb__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->top_tb__DOT__unnamedblk2__DOT__i = 0;
    vlSelf->top_tb__DOT__dut__DOT__pc = VL_RAND_RESET_I(32);
    vlSelf->top_tb__DOT__dut__DOT__pcIn = VL_RAND_RESET_I(32);
    vlSelf->top_tb__DOT__dut__DOT__instruction = VL_RAND_RESET_I(32);
    vlSelf->top_tb__DOT__dut__DOT__ALUControl = VL_RAND_RESET_I(4);
    vlSelf->top_tb__DOT__dut__DOT__jal_target = VL_RAND_RESET_I(32);
    vlSelf->top_tb__DOT__dut__DOT__read_data1 = VL_RAND_RESET_I(32);
    vlSelf->top_tb__DOT__dut__DOT__read_data2 = VL_RAND_RESET_I(32);
    vlSelf->top_tb__DOT__dut__DOT__reg_write = VL_RAND_RESET_I(1);
    vlSelf->top_tb__DOT__dut__DOT__ALUOp = VL_RAND_RESET_I(2);
    vlSelf->top_tb__DOT__dut__DOT__ImmSrc = VL_RAND_RESET_I(3);
    vlSelf->top_tb__DOT__dut__DOT__ALUSrc = VL_RAND_RESET_I(1);
    vlSelf->top_tb__DOT__dut__DOT__MemWrite = VL_RAND_RESET_I(1);
    vlSelf->top_tb__DOT__dut__DOT__Branch = VL_RAND_RESET_I(1);
    vlSelf->top_tb__DOT__dut__DOT__resultSrc = VL_RAND_RESET_I(2);
    vlSelf->top_tb__DOT__dut__DOT__Jump = VL_RAND_RESET_I(1);
    vlSelf->top_tb__DOT__dut__DOT__JumpR = VL_RAND_RESET_I(1);
    vlSelf->top_tb__DOT__dut__DOT__ALUResult = VL_RAND_RESET_I(32);
    vlSelf->top_tb__DOT__dut__DOT__ImmExt = VL_RAND_RESET_I(32);
    vlSelf->top_tb__DOT__dut__DOT__Halt = VL_RAND_RESET_I(1);
    vlSelf->top_tb__DOT__dut__DOT__SrcB = VL_RAND_RESET_I(32);
    vlSelf->top_tb__DOT__dut__DOT__ReadData = VL_RAND_RESET_I(32);
    vlSelf->top_tb__DOT__dut__DOT__SrcA = VL_RAND_RESET_I(32);
    vlSelf->top_tb__DOT__dut__DOT__eq = VL_RAND_RESET_I(1);
    vlSelf->top_tb__DOT__dut__DOT__lt = VL_RAND_RESET_I(1);
    vlSelf->top_tb__DOT__dut__DOT__ltU = VL_RAND_RESET_I(1);
    vlSelf->top_tb__DOT__dut__DOT__pcSel = VL_RAND_RESET_I(1);
    vlSelf->top_tb__DOT__dut__DOT____Vcellinp__register_file__rd = VL_RAND_RESET_I(5);
    vlSelf->top_tb__DOT__dut__DOT____Vcellinp__register_file__rs2 = VL_RAND_RESET_I(5);
    vlSelf->top_tb__DOT__dut__DOT____Vcellinp__register_file__rs1 = VL_RAND_RESET_I(5);
    vlSelf->top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct7 = VL_RAND_RESET_I(7);
    vlSelf->top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct3 = VL_RAND_RESET_I(3);
    vlSelf->top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode = VL_RAND_RESET_I(7);
    vlSelf->top_tb__DOT__dut__DOT____Vcellinp__control_unit__funct12 = VL_RAND_RESET_I(12);
    vlSelf->top_tb__DOT__dut__DOT__register_file__DOT__k = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->top_tb__DOT__dut__DOT__register_file__DOT__register[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->top_tb__DOT__dut__DOT__instruction_memory__DOT__register[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->top_tb__DOT__dut__DOT__data_memory__DOT__k = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->top_tb__DOT__dut__DOT__data_memory__DOT__data_reg[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->top_tb__DOT__dut__DOT__data_memory__DOT__store_word = VL_RAND_RESET_I(32);
    vlSelf->__Vtrigprevexpr___TOP__top_tb__DOT__clk__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 6; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
