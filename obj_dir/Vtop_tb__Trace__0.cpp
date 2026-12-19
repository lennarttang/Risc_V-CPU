// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtop_tb__Syms.h"


void Vtop_tb___024root__trace_chg_0_sub_0(Vtop_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtop_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root__trace_chg_0\n"); );
    // Init
    Vtop_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop_tb___024root*>(voidSelf);
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtop_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtop_tb___024root__trace_chg_0_sub_0(Vtop_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root__trace_chg_0_sub_0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U] 
                     | vlSelfRef.__Vm_traceActivity
                     [2U]))) {
        bufp->chgBit(oldp+0,(vlSelfRef.top_tb__DOT__rst));
        bufp->chgIData(oldp+1,(vlSelfRef.top_tb__DOT__cycles),32);
        bufp->chgIData(oldp+2,(vlSelfRef.top_tb__DOT__passed),32);
        bufp->chgIData(oldp+3,(vlSelfRef.top_tb__DOT__failed),32);
        bufp->chgIData(oldp+4,(vlSelfRef.top_tb__DOT__got),32);
        bufp->chgIData(oldp+5,(vlSelfRef.top_tb__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+6,(vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U] 
                     | vlSelfRef.__Vm_traceActivity
                     [5U]))) {
        bufp->chgIData(oldp+7,(vlSelfRef.top_tb__DOT__dut__DOT__instruction),32);
        bufp->chgCData(oldp+8,(vlSelfRef.top_tb__DOT__dut__DOT__ALUControl),4);
        bufp->chgIData(oldp+9,(vlSelfRef.top_tb__DOT__dut__DOT__jal_target),32);
        bufp->chgIData(oldp+10,((0xfffffffeU & (vlSelfRef.top_tb__DOT__dut__DOT__ImmExt 
                                                + vlSelfRef.top_tb__DOT__dut__DOT__read_data1))),32);
        bufp->chgIData(oldp+11,(vlSelfRef.top_tb__DOT__dut__DOT__read_data1),32);
        bufp->chgIData(oldp+12,(vlSelfRef.top_tb__DOT__dut__DOT__read_data2),32);
        bufp->chgBit(oldp+13,(vlSelfRef.top_tb__DOT__dut__DOT__reg_write));
        bufp->chgCData(oldp+14,(vlSelfRef.top_tb__DOT__dut__DOT__ALUOp),2);
        bufp->chgCData(oldp+15,(vlSelfRef.top_tb__DOT__dut__DOT__ImmSrc),3);
        bufp->chgBit(oldp+16,(vlSelfRef.top_tb__DOT__dut__DOT__ALUSrc));
        bufp->chgBit(oldp+17,(vlSelfRef.top_tb__DOT__dut__DOT__MemWrite));
        bufp->chgBit(oldp+18,(vlSelfRef.top_tb__DOT__dut__DOT__Branch));
        bufp->chgCData(oldp+19,(vlSelfRef.top_tb__DOT__dut__DOT__resultSrc),2);
        bufp->chgBit(oldp+20,(vlSelfRef.top_tb__DOT__dut__DOT__Jump));
        bufp->chgBit(oldp+21,(vlSelfRef.top_tb__DOT__dut__DOT__JumpR));
        bufp->chgIData(oldp+22,(vlSelfRef.top_tb__DOT__dut__DOT__ALUResult),32);
        bufp->chgIData(oldp+23,(vlSelfRef.top_tb__DOT__dut__DOT__ImmExt),32);
        bufp->chgBit(oldp+24,(vlSelfRef.top_tb__DOT__dut__DOT__Halt));
        bufp->chgIData(oldp+25,(vlSelfRef.top_tb__DOT__dut__DOT__SrcB),32);
        bufp->chgBit(oldp+26,(((IData)(vlSelfRef.top_tb__DOT__dut__DOT__Branch) 
                               & ((0x4000U & vlSelfRef.top_tb__DOT__dut__DOT__instruction)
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
        bufp->chgIData(oldp+27,(vlSelfRef.top_tb__DOT__dut__DOT__ReadData),32);
        bufp->chgIData(oldp+28,(vlSelfRef.top_tb__DOT__dut__DOT__SrcA),32);
        bufp->chgBit(oldp+29,((1U & ((0x4000U & vlSelfRef.top_tb__DOT__dut__DOT__instruction)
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
                                         && (1U & (
                                                   (0x1000U 
                                                    & vlSelfRef.top_tb__DOT__dut__DOT__instruction)
                                                    ? 
                                                   (~ (IData)(vlSelfRef.top_tb__DOT__dut__DOT__eq))
                                                    : (IData)(vlSelfRef.top_tb__DOT__dut__DOT__eq))))))));
        bufp->chgBit(oldp+30,(vlSelfRef.top_tb__DOT__dut__DOT__eq));
        bufp->chgBit(oldp+31,(vlSelfRef.top_tb__DOT__dut__DOT__lt));
        bufp->chgBit(oldp+32,(vlSelfRef.top_tb__DOT__dut__DOT__ltU));
        bufp->chgBit(oldp+33,(vlSelfRef.top_tb__DOT__dut__DOT__pcSel));
        bufp->chgCData(oldp+34,(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode),7);
        bufp->chgCData(oldp+35,(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct3),3);
        bufp->chgCData(oldp+36,(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct7),7);
        bufp->chgSData(oldp+37,(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__control_unit__funct12),12);
        bufp->chgIData(oldp+38,(vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__store_word),32);
        bufp->chgCData(oldp+39,(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__register_file__rs1),5);
        bufp->chgCData(oldp+40,(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__register_file__rs2),5);
        bufp->chgCData(oldp+41,(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__register_file__rd),5);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[4U])) {
        bufp->chgIData(oldp+42,(vlSelfRef.top_tb__DOT__dut__DOT__pc),32);
        bufp->chgIData(oldp+43,(vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__k),32);
        bufp->chgIData(oldp+44,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__k),32);
        bufp->chgIData(oldp+45,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[0]),32);
        bufp->chgIData(oldp+46,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[1]),32);
        bufp->chgIData(oldp+47,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[2]),32);
        bufp->chgIData(oldp+48,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[3]),32);
        bufp->chgIData(oldp+49,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[4]),32);
        bufp->chgIData(oldp+50,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[5]),32);
        bufp->chgIData(oldp+51,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[6]),32);
        bufp->chgIData(oldp+52,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[7]),32);
        bufp->chgIData(oldp+53,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[8]),32);
        bufp->chgIData(oldp+54,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[9]),32);
        bufp->chgIData(oldp+55,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[10]),32);
        bufp->chgIData(oldp+56,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[11]),32);
        bufp->chgIData(oldp+57,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[12]),32);
        bufp->chgIData(oldp+58,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[13]),32);
        bufp->chgIData(oldp+59,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[14]),32);
        bufp->chgIData(oldp+60,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[15]),32);
        bufp->chgIData(oldp+61,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[16]),32);
        bufp->chgIData(oldp+62,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[17]),32);
        bufp->chgIData(oldp+63,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[18]),32);
        bufp->chgIData(oldp+64,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[19]),32);
        bufp->chgIData(oldp+65,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[20]),32);
        bufp->chgIData(oldp+66,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[21]),32);
        bufp->chgIData(oldp+67,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[22]),32);
        bufp->chgIData(oldp+68,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[23]),32);
        bufp->chgIData(oldp+69,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[24]),32);
        bufp->chgIData(oldp+70,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[25]),32);
        bufp->chgIData(oldp+71,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[26]),32);
        bufp->chgIData(oldp+72,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[27]),32);
        bufp->chgIData(oldp+73,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[28]),32);
        bufp->chgIData(oldp+74,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[29]),32);
        bufp->chgIData(oldp+75,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[30]),32);
        bufp->chgIData(oldp+76,(vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[31]),32);
    }
    bufp->chgBit(oldp+77,(vlSelfRef.top_tb__DOT__clk));
    bufp->chgIData(oldp+78,(((IData)(vlSelfRef.top_tb__DOT__dut__DOT__Halt)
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
    bufp->chgIData(oldp+79,(((2U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT__resultSrc))
                              ? ((1U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT__resultSrc))
                                  ? vlSelfRef.top_tb__DOT__dut__DOT__ImmExt
                                  : ((IData)(4U) + vlSelfRef.top_tb__DOT__dut__DOT__pc))
                              : ((1U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT__resultSrc))
                                  ? vlSelfRef.top_tb__DOT__dut__DOT__ReadData
                                  : vlSelfRef.top_tb__DOT__dut__DOT__ALUResult))),32);
}

void Vtop_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root__trace_cleanup\n"); );
    // Init
    Vtop_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop_tb___024root*>(voidSelf);
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
}
