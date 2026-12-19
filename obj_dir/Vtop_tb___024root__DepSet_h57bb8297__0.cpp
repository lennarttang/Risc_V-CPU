// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop_tb.h for the primary calling header

#include "Vtop_tb__pch.h"
#include "Vtop_tb___024root.h"

VL_ATTR_COLD void Vtop_tb___024root___eval_initial__TOP(Vtop_tb___024root* vlSelf);
VlCoroutine Vtop_tb___024root___eval_initial__TOP__Vtiming__0(Vtop_tb___024root* vlSelf);
VlCoroutine Vtop_tb___024root___eval_initial__TOP__Vtiming__1(Vtop_tb___024root* vlSelf);

void Vtop_tb___024root___eval_initial(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_initial\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtop_tb___024root___eval_initial__TOP(vlSelf);
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    Vtop_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtop_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__top_tb__DOT__clk__0 
        = vlSelfRef.top_tb__DOT__clk;
}

VL_INLINE_OPT VlCoroutine Vtop_tb___024root___eval_initial__TOP__Vtiming__1(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(5ULL, 
                                             nullptr, 
                                             "tb/top_tb.sv", 
                                             29);
        vlSelfRef.top_tb__DOT__clk = (1U & (~ (IData)(vlSelfRef.top_tb__DOT__clk)));
    }
}

void Vtop_tb___024root___act_comb__TOP__0(Vtop_tb___024root* vlSelf);

void Vtop_tb___024root___eval_act(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((7ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vtop_tb___024root___act_comb__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
    }
}

VL_INLINE_OPT void Vtop_tb___024root___act_comb__TOP__0(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___act_comb__TOP__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__register_file__rd 
        = (0x1fU & (vlSelfRef.top_tb__DOT__dut__DOT__instruction_memory__DOT__register
                    [(0xffU & (vlSelfRef.top_tb__DOT__dut__DOT__pc 
                               >> 2U))] >> 7U));
    vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__control_unit__funct12 
        = (vlSelfRef.top_tb__DOT__dut__DOT__instruction_memory__DOT__register
           [(0xffU & (vlSelfRef.top_tb__DOT__dut__DOT__pc 
                      >> 2U))] >> 0x14U);
    vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct7 
        = (vlSelfRef.top_tb__DOT__dut__DOT__instruction_memory__DOT__register
           [(0xffU & (vlSelfRef.top_tb__DOT__dut__DOT__pc 
                      >> 2U))] >> 0x19U);
    vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct3 
        = (7U & (vlSelfRef.top_tb__DOT__dut__DOT__instruction_memory__DOT__register
                 [(0xffU & (vlSelfRef.top_tb__DOT__dut__DOT__pc 
                            >> 2U))] >> 0xcU));
    vlSelfRef.top_tb__DOT__dut__DOT__instruction = 
        vlSelfRef.top_tb__DOT__dut__DOT__instruction_memory__DOT__register
        [(0xffU & (vlSelfRef.top_tb__DOT__dut__DOT__pc 
                   >> 2U))];
    vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__register_file__rs2 
        = (0x1fU & (vlSelfRef.top_tb__DOT__dut__DOT__instruction_memory__DOT__register
                    [(0xffU & (vlSelfRef.top_tb__DOT__dut__DOT__pc 
                               >> 2U))] >> 0x14U));
    vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__register_file__rs1 
        = (0x1fU & (vlSelfRef.top_tb__DOT__dut__DOT__instruction_memory__DOT__register
                    [(0xffU & (vlSelfRef.top_tb__DOT__dut__DOT__pc 
                               >> 2U))] >> 0xfU));
    vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode 
        = (0x7fU & vlSelfRef.top_tb__DOT__dut__DOT__instruction_memory__DOT__register
           [(0xffU & (vlSelfRef.top_tb__DOT__dut__DOT__pc 
                      >> 2U))]);
    vlSelfRef.top_tb__DOT__dut__DOT__read_data2 = (
                                                   (0U 
                                                    == (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__register_file__rs2))
                                                    ? 0U
                                                    : 
                                                   vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register
                                                   [vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__register_file__rs2]);
    vlSelfRef.top_tb__DOT__dut__DOT__read_data1 = (
                                                   (0U 
                                                    == (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__register_file__rs1))
                                                    ? 0U
                                                    : 
                                                   vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register
                                                   [vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__register_file__rs1]);
    vlSelfRef.top_tb__DOT__dut__DOT__reg_write = 0U;
    vlSelfRef.top_tb__DOT__dut__DOT__MemWrite = 0U;
    vlSelfRef.top_tb__DOT__dut__DOT__resultSrc = 0U;
    vlSelfRef.top_tb__DOT__dut__DOT__Branch = 0U;
    vlSelfRef.top_tb__DOT__dut__DOT__Jump = 0U;
    vlSelfRef.top_tb__DOT__dut__DOT__JumpR = 0U;
    vlSelfRef.top_tb__DOT__dut__DOT__Halt = 0U;
    vlSelfRef.top_tb__DOT__dut__DOT__ALUSrc = 0U;
    vlSelfRef.top_tb__DOT__dut__DOT__pcSel = 0U;
    if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode) 
                  >> 6U)))) {
        if ((0x20U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
            if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode) 
                          >> 4U)))) {
                if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode) 
                              >> 3U)))) {
                    if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode) 
                                  >> 2U)))) {
                        if ((2U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                            if ((1U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                                vlSelfRef.top_tb__DOT__dut__DOT__MemWrite = 1U;
                                vlSelfRef.top_tb__DOT__dut__DOT__ALUSrc = 1U;
                            }
                        }
                    }
                }
            }
        } else if ((0x10U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
            if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode) 
                          >> 3U)))) {
                if ((4U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                    if ((2U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                        if ((1U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                            vlSelfRef.top_tb__DOT__dut__DOT__ALUSrc = 1U;
                        }
                    }
                } else if ((2U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                    if ((1U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                        vlSelfRef.top_tb__DOT__dut__DOT__ALUSrc = 1U;
                    }
                }
            }
        } else if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode) 
                             >> 3U)))) {
            if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode) 
                          >> 2U)))) {
                if ((2U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                    if ((1U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                        vlSelfRef.top_tb__DOT__dut__DOT__ALUSrc = 1U;
                    }
                }
            }
        }
        if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode) 
                      >> 5U)))) {
            if ((0x10U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode) 
                              >> 3U)))) {
                    if ((4U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                        if ((2U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                            if ((1U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                                vlSelfRef.top_tb__DOT__dut__DOT__pcSel = 1U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.top_tb__DOT__dut__DOT__ALUOp = 3U;
    vlSelfRef.top_tb__DOT__dut__DOT__ImmSrc = 0U;
    if ((0x40U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
        if ((0x20U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
            if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode) 
                          >> 4U)))) {
                if ((8U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                    if ((4U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                        if ((2U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                            if ((1U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                                vlSelfRef.top_tb__DOT__dut__DOT__reg_write = 1U;
                                vlSelfRef.top_tb__DOT__dut__DOT__resultSrc = 2U;
                                vlSelfRef.top_tb__DOT__dut__DOT__Jump = 1U;
                                vlSelfRef.top_tb__DOT__dut__DOT__ImmSrc = 4U;
                            }
                        }
                    }
                } else if ((4U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                    if ((2U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                        if ((1U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                            vlSelfRef.top_tb__DOT__dut__DOT__reg_write = 1U;
                            vlSelfRef.top_tb__DOT__dut__DOT__resultSrc = 2U;
                            vlSelfRef.top_tb__DOT__dut__DOT__ImmSrc = 0U;
                        }
                    }
                } else if ((2U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                    if ((1U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                        vlSelfRef.top_tb__DOT__dut__DOT__ImmSrc = 2U;
                    }
                }
                if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode) 
                              >> 3U)))) {
                    if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode) 
                                  >> 2U)))) {
                        if ((2U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                            if ((1U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                                vlSelfRef.top_tb__DOT__dut__DOT__Branch = 1U;
                                vlSelfRef.top_tb__DOT__dut__DOT__ALUOp = 1U;
                            }
                        }
                    }
                    if ((4U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                        if ((2U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                            if ((1U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                                vlSelfRef.top_tb__DOT__dut__DOT__JumpR = 1U;
                            }
                        }
                    }
                }
            }
            if ((0x10U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode) 
                              >> 3U)))) {
                    if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode) 
                                  >> 2U)))) {
                        if ((2U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                            if ((1U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                                if (((0U == (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct3)) 
                                     & (0U == (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__control_unit__funct12)))) {
                                    vlSelfRef.top_tb__DOT__dut__DOT__Halt = 1U;
                                }
                                if (((0U == (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct3)) 
                                     & (1U == (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__control_unit__funct12)))) {
                                    vlSelfRef.top_tb__DOT__dut__DOT__Halt = 1U;
                                }
                            }
                        }
                    }
                }
            }
        }
    } else if ((0x20U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
        if ((0x10U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
            if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode) 
                          >> 3U)))) {
                if ((4U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                    if ((2U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                        if ((1U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                            vlSelfRef.top_tb__DOT__dut__DOT__reg_write = 1U;
                            vlSelfRef.top_tb__DOT__dut__DOT__resultSrc = 3U;
                            vlSelfRef.top_tb__DOT__dut__DOT__ImmSrc = 3U;
                        }
                    }
                } else if ((2U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                    if ((1U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                        vlSelfRef.top_tb__DOT__dut__DOT__reg_write = 1U;
                    }
                }
                if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode) 
                              >> 2U)))) {
                    if ((2U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                        if ((1U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                            vlSelfRef.top_tb__DOT__dut__DOT__ALUOp = 2U;
                        }
                    }
                }
            }
        } else if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode) 
                             >> 3U)))) {
            if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode) 
                          >> 2U)))) {
                if ((2U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                    if ((1U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                        vlSelfRef.top_tb__DOT__dut__DOT__ALUOp = 0U;
                        vlSelfRef.top_tb__DOT__dut__DOT__ImmSrc = 1U;
                    }
                }
            }
        }
    } else {
        if ((0x10U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
            if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode) 
                          >> 3U)))) {
                if ((4U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                    if ((2U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                        if ((1U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                            vlSelfRef.top_tb__DOT__dut__DOT__reg_write = 1U;
                            vlSelfRef.top_tb__DOT__dut__DOT__ALUOp = 0U;
                            vlSelfRef.top_tb__DOT__dut__DOT__ImmSrc = 3U;
                        }
                    }
                } else if ((2U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                    if ((1U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                        vlSelfRef.top_tb__DOT__dut__DOT__reg_write = 1U;
                        vlSelfRef.top_tb__DOT__dut__DOT__ALUOp = 2U;
                    }
                }
            }
        } else if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode) 
                             >> 3U)))) {
            if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode) 
                          >> 2U)))) {
                if ((2U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                    if ((1U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                        vlSelfRef.top_tb__DOT__dut__DOT__reg_write = 1U;
                        vlSelfRef.top_tb__DOT__dut__DOT__ALUOp = 0U;
                    }
                }
            }
        }
        if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode) 
                      >> 4U)))) {
            if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode) 
                          >> 3U)))) {
                if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode) 
                              >> 2U)))) {
                    if ((2U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                        if ((1U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))) {
                            vlSelfRef.top_tb__DOT__dut__DOT__resultSrc = 1U;
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.top_tb__DOT__dut__DOT__eq = (vlSelfRef.top_tb__DOT__dut__DOT__read_data1 
                                           == vlSelfRef.top_tb__DOT__dut__DOT__read_data2);
    vlSelfRef.top_tb__DOT__dut__DOT__lt = VL_LTS_III(32, vlSelfRef.top_tb__DOT__dut__DOT__read_data1, vlSelfRef.top_tb__DOT__dut__DOT__read_data2);
    vlSelfRef.top_tb__DOT__dut__DOT__ltU = (vlSelfRef.top_tb__DOT__dut__DOT__read_data1 
                                            < vlSelfRef.top_tb__DOT__dut__DOT__read_data2);
    vlSelfRef.top_tb__DOT__dut__DOT__SrcA = ((IData)(vlSelfRef.top_tb__DOT__dut__DOT__pcSel)
                                              ? vlSelfRef.top_tb__DOT__dut__DOT__pc
                                              : vlSelfRef.top_tb__DOT__dut__DOT__read_data1);
    vlSelfRef.top_tb__DOT__dut__DOT__ALUControl = (
                                                   (0U 
                                                    == (IData)(vlSelfRef.top_tb__DOT__dut__DOT__ALUOp))
                                                    ? 0U
                                                    : 
                                                   ((1U 
                                                     == (IData)(vlSelfRef.top_tb__DOT__dut__DOT__ALUOp))
                                                     ? 1U
                                                     : 
                                                    ((2U 
                                                      == (IData)(vlSelfRef.top_tb__DOT__dut__DOT__ALUOp))
                                                      ? 
                                                     ((0x33U 
                                                       == (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))
                                                       ? 
                                                      ((4U 
                                                        & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct3))
                                                        ? 
                                                       ((2U 
                                                         & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct3))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct3))
                                                          ? 
                                                         ((0U 
                                                           == (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct7))
                                                           ? 2U
                                                           : 0xfU)
                                                          : 
                                                         ((0U 
                                                           == (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct7))
                                                           ? 3U
                                                           : 0xfU))
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct3))
                                                          ? 
                                                         ((0U 
                                                           == (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct7))
                                                           ? 8U
                                                           : 
                                                          ((0x20U 
                                                            == (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct7))
                                                            ? 9U
                                                            : 0xfU))
                                                          : 
                                                         ((0U 
                                                           == (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct7))
                                                           ? 6U
                                                           : 0xfU)))
                                                        : 
                                                       ((2U 
                                                         & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct3))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct3))
                                                          ? 
                                                         ((0U 
                                                           == (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct7))
                                                           ? 7U
                                                           : 0xfU)
                                                          : 
                                                         ((0U 
                                                           == (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct7))
                                                           ? 4U
                                                           : 0xfU))
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct3))
                                                          ? 
                                                         ((0U 
                                                           == (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct7))
                                                           ? 5U
                                                           : 0xfU)
                                                          : 
                                                         ((0U 
                                                           == (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct7))
                                                           ? 0U
                                                           : 
                                                          ((0x20U 
                                                            == (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct7))
                                                            ? 1U
                                                            : 0xfU)))))
                                                       : 
                                                      ((0x13U 
                                                        == (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__opcode))
                                                        ? 
                                                       ((4U 
                                                         & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct3))
                                                         ? 
                                                        ((2U 
                                                          & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct3))
                                                          ? 
                                                         ((1U 
                                                           & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct3))
                                                           ? 2U
                                                           : 3U)
                                                          : 
                                                         ((1U 
                                                           & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct3))
                                                           ? 
                                                          ((0U 
                                                            == (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct7))
                                                            ? 8U
                                                            : 
                                                           ((0x20U 
                                                             == (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct7))
                                                             ? 9U
                                                             : 0xfU))
                                                           : 6U))
                                                         : 
                                                        ((2U 
                                                          & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct3))
                                                          ? 
                                                         ((1U 
                                                           & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct3))
                                                           ? 7U
                                                           : 4U)
                                                          : 
                                                         ((1U 
                                                           & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct3))
                                                           ? 
                                                          ((0U 
                                                            == (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct7))
                                                            ? 5U
                                                            : 0xfU)
                                                           : 0U)))
                                                        : 0xfU))
                                                      : 0xfU)));
    vlSelfRef.top_tb__DOT__dut__DOT__ImmExt = ((4U 
                                                & (IData)(vlSelfRef.top_tb__DOT__dut__DOT__ImmSrc))
                                                ? (
                                                   (2U 
                                                    & (IData)(vlSelfRef.top_tb__DOT__dut__DOT__ImmSrc))
                                                    ? 0U
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlSelfRef.top_tb__DOT__dut__DOT__ImmSrc))
                                                     ? 0U
                                                     : 
                                                    (((- (IData)(
                                                                 (vlSelfRef.top_tb__DOT__dut__DOT__instruction 
                                                                  >> 0x1fU))) 
                                                      << 0x14U) 
                                                     | ((0xff000U 
                                                         & vlSelfRef.top_tb__DOT__dut__DOT__instruction) 
                                                        | ((0x800U 
                                                            & (vlSelfRef.top_tb__DOT__dut__DOT__instruction 
                                                               >> 9U)) 
                                                           | (0x7feU 
                                                              & (vlSelfRef.top_tb__DOT__dut__DOT__instruction 
                                                                 >> 0x14U)))))))
                                                : (
                                                   (2U 
                                                    & (IData)(vlSelfRef.top_tb__DOT__dut__DOT__ImmSrc))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(vlSelfRef.top_tb__DOT__dut__DOT__ImmSrc))
                                                     ? 
                                                    (0xfffff000U 
                                                     & vlSelfRef.top_tb__DOT__dut__DOT__instruction)
                                                     : 
                                                    (((- (IData)(
                                                                 (vlSelfRef.top_tb__DOT__dut__DOT__instruction 
                                                                  >> 0x1fU))) 
                                                      << 0xcU) 
                                                     | ((0x800U 
                                                         & (vlSelfRef.top_tb__DOT__dut__DOT__instruction 
                                                            << 4U)) 
                                                        | ((0x7e0U 
                                                            & (vlSelfRef.top_tb__DOT__dut__DOT__instruction 
                                                               >> 0x14U)) 
                                                           | (0x1eU 
                                                              & (vlSelfRef.top_tb__DOT__dut__DOT__instruction 
                                                                 >> 7U))))))
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlSelfRef.top_tb__DOT__dut__DOT__ImmSrc))
                                                     ? 
                                                    (((- (IData)(
                                                                 (vlSelfRef.top_tb__DOT__dut__DOT__instruction 
                                                                  >> 0x1fU))) 
                                                      << 0xcU) 
                                                     | ((0xfe0U 
                                                         & (vlSelfRef.top_tb__DOT__dut__DOT__instruction 
                                                            >> 0x14U)) 
                                                        | (0x1fU 
                                                           & (vlSelfRef.top_tb__DOT__dut__DOT__instruction 
                                                              >> 7U))))
                                                     : 
                                                    (((- (IData)(
                                                                 (vlSelfRef.top_tb__DOT__dut__DOT__instruction 
                                                                  >> 0x1fU))) 
                                                      << 0xcU) 
                                                     | (vlSelfRef.top_tb__DOT__dut__DOT__instruction 
                                                        >> 0x14U)))));
    vlSelfRef.top_tb__DOT__dut__DOT__jal_target = (vlSelfRef.top_tb__DOT__dut__DOT__ImmExt 
                                                   + vlSelfRef.top_tb__DOT__dut__DOT__pc);
    vlSelfRef.top_tb__DOT__dut__DOT__SrcB = ((IData)(vlSelfRef.top_tb__DOT__dut__DOT__ALUSrc)
                                              ? vlSelfRef.top_tb__DOT__dut__DOT__ImmExt
                                              : vlSelfRef.top_tb__DOT__dut__DOT__read_data2);
    vlSelfRef.top_tb__DOT__dut__DOT__pcIn = ((IData)(vlSelfRef.top_tb__DOT__dut__DOT__Halt)
                                              ? vlSelfRef.top_tb__DOT__dut__DOT__pc
                                              : ((IData)(vlSelfRef.top_tb__DOT__dut__DOT__Jump)
                                                  ? vlSelfRef.top_tb__DOT__dut__DOT__jal_target
                                                  : 
                                                 ((IData)(vlSelfRef.top_tb__DOT__dut__DOT__JumpR)
                                                   ? 
                                                  (0xfffffffeU 
                                                   & (vlSelfRef.top_tb__DOT__dut__DOT__ImmExt 
                                                      + vlSelfRef.top_tb__DOT__dut__DOT__read_data1))
                                                   : 
                                                  (((IData)(vlSelfRef.top_tb__DOT__dut__DOT__Branch) 
                                                    & ((0x4000U 
                                                        & vlSelfRef.top_tb__DOT__dut__DOT__instruction)
                                                        ? 
                                                       ((0x2000U 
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
                                                        : 
                                                       ((1U 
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
                                                    : 
                                                   ((IData)(4U) 
                                                    + vlSelfRef.top_tb__DOT__dut__DOT__pc)))));
    vlSelfRef.top_tb__DOT__dut__DOT__ALUResult = ((8U 
                                                   & (IData)(vlSelfRef.top_tb__DOT__dut__DOT__ALUControl))
                                                   ? 
                                                  ((4U 
                                                    & (IData)(vlSelfRef.top_tb__DOT__dut__DOT__ALUControl))
                                                    ? 0U
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlSelfRef.top_tb__DOT__dut__DOT__ALUControl))
                                                     ? 0U
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSelfRef.top_tb__DOT__dut__DOT__ALUControl))
                                                      ? 
                                                     VL_SHIFTRS_III(32,32,5, vlSelfRef.top_tb__DOT__dut__DOT__SrcA, 
                                                                    (0x1fU 
                                                                     & vlSelfRef.top_tb__DOT__dut__DOT__SrcB))
                                                      : 
                                                     (vlSelfRef.top_tb__DOT__dut__DOT__SrcA 
                                                      >> 
                                                      (0x1fU 
                                                       & vlSelfRef.top_tb__DOT__dut__DOT__SrcB)))))
                                                   : 
                                                  ((4U 
                                                    & (IData)(vlSelfRef.top_tb__DOT__dut__DOT__ALUControl))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlSelfRef.top_tb__DOT__dut__DOT__ALUControl))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlSelfRef.top_tb__DOT__dut__DOT__ALUControl))
                                                      ? 
                                                     ((vlSelfRef.top_tb__DOT__dut__DOT__SrcA 
                                                       < vlSelfRef.top_tb__DOT__dut__DOT__SrcB)
                                                       ? 1U
                                                       : 0U)
                                                      : 
                                                     (vlSelfRef.top_tb__DOT__dut__DOT__SrcA 
                                                      ^ vlSelfRef.top_tb__DOT__dut__DOT__SrcB))
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSelfRef.top_tb__DOT__dut__DOT__ALUControl))
                                                      ? 
                                                     (vlSelfRef.top_tb__DOT__dut__DOT__SrcA 
                                                      << 
                                                      (0x1fU 
                                                       & vlSelfRef.top_tb__DOT__dut__DOT__SrcB))
                                                      : 
                                                     (VL_LTS_III(32, vlSelfRef.top_tb__DOT__dut__DOT__SrcA, vlSelfRef.top_tb__DOT__dut__DOT__SrcB)
                                                       ? 1U
                                                       : 0U)))
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlSelfRef.top_tb__DOT__dut__DOT__ALUControl))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlSelfRef.top_tb__DOT__dut__DOT__ALUControl))
                                                      ? 
                                                     (vlSelfRef.top_tb__DOT__dut__DOT__SrcA 
                                                      | vlSelfRef.top_tb__DOT__dut__DOT__SrcB)
                                                      : 
                                                     (vlSelfRef.top_tb__DOT__dut__DOT__SrcA 
                                                      & vlSelfRef.top_tb__DOT__dut__DOT__SrcB))
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSelfRef.top_tb__DOT__dut__DOT__ALUControl))
                                                      ? 
                                                     (vlSelfRef.top_tb__DOT__dut__DOT__SrcA 
                                                      - vlSelfRef.top_tb__DOT__dut__DOT__SrcB)
                                                      : 
                                                     (vlSelfRef.top_tb__DOT__dut__DOT__SrcA 
                                                      + vlSelfRef.top_tb__DOT__dut__DOT__SrcB)))));
    vlSelfRef.top_tb__DOT__dut__DOT__ReadData = 0U;
    if ((4U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct3))) {
        if ((2U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct3))) {
            vlSelfRef.top_tb__DOT__dut__DOT__ReadData = 0U;
        } else if ((1U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct3))) {
            if ((2U & vlSelfRef.top_tb__DOT__dut__DOT__ALUResult)) {
                if ((2U & vlSelfRef.top_tb__DOT__dut__DOT__ALUResult)) {
                    vlSelfRef.top_tb__DOT__dut__DOT__ReadData 
                        = (vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
                           [(0xffU & (vlSelfRef.top_tb__DOT__dut__DOT__ALUResult 
                                      >> 2U))] >> 0x10U);
                }
            } else {
                vlSelfRef.top_tb__DOT__dut__DOT__ReadData 
                    = (0xffffU & vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
                       [(0xffU & (vlSelfRef.top_tb__DOT__dut__DOT__ALUResult 
                                  >> 2U))]);
            }
        } else {
            vlSelfRef.top_tb__DOT__dut__DOT__ReadData 
                = ((2U & vlSelfRef.top_tb__DOT__dut__DOT__ALUResult)
                    ? ((1U & vlSelfRef.top_tb__DOT__dut__DOT__ALUResult)
                        ? (vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
                           [(0xffU & (vlSelfRef.top_tb__DOT__dut__DOT__ALUResult 
                                      >> 2U))] >> 0x18U)
                        : (0xffU & (vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
                                    [(0xffU & (vlSelfRef.top_tb__DOT__dut__DOT__ALUResult 
                                               >> 2U))] 
                                    >> 0x10U))) : (
                                                   (1U 
                                                    & vlSelfRef.top_tb__DOT__dut__DOT__ALUResult)
                                                    ? 
                                                   (0xffU 
                                                    & (vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
                                                       [
                                                       (0xffU 
                                                        & (vlSelfRef.top_tb__DOT__dut__DOT__ALUResult 
                                                           >> 2U))] 
                                                       >> 8U))
                                                    : 
                                                   (0xffU 
                                                    & vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
                                                    [
                                                    (0xffU 
                                                     & (vlSelfRef.top_tb__DOT__dut__DOT__ALUResult 
                                                        >> 2U))])));
        }
    } else if ((2U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct3))) {
        vlSelfRef.top_tb__DOT__dut__DOT__ReadData = 
            ((1U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct3))
              ? 0U : vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
             [(0xffU & (vlSelfRef.top_tb__DOT__dut__DOT__ALUResult 
                        >> 2U))]);
    } else if ((1U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct3))) {
        if ((2U & vlSelfRef.top_tb__DOT__dut__DOT__ALUResult)) {
            if ((2U & vlSelfRef.top_tb__DOT__dut__DOT__ALUResult)) {
                vlSelfRef.top_tb__DOT__dut__DOT__ReadData 
                    = (((- (IData)((vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
                                    [(0xffU & (vlSelfRef.top_tb__DOT__dut__DOT__ALUResult 
                                               >> 2U))] 
                                    >> 0x1fU))) << 0x10U) 
                       | (vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
                          [(0xffU & (vlSelfRef.top_tb__DOT__dut__DOT__ALUResult 
                                     >> 2U))] >> 0x10U));
            }
        } else {
            vlSelfRef.top_tb__DOT__dut__DOT__ReadData 
                = (((- (IData)((1U & (vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
                                      [(0xffU & (vlSelfRef.top_tb__DOT__dut__DOT__ALUResult 
                                                 >> 2U))] 
                                      >> 0xfU)))) << 0x10U) 
                   | (0xffffU & vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
                      [(0xffU & (vlSelfRef.top_tb__DOT__dut__DOT__ALUResult 
                                 >> 2U))]));
        }
    } else {
        vlSelfRef.top_tb__DOT__dut__DOT__ReadData = 
            ((2U & vlSelfRef.top_tb__DOT__dut__DOT__ALUResult)
              ? ((1U & vlSelfRef.top_tb__DOT__dut__DOT__ALUResult)
                  ? (((- (IData)((vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
                                  [(0xffU & (vlSelfRef.top_tb__DOT__dut__DOT__ALUResult 
                                             >> 2U))] 
                                  >> 0x1fU))) << 8U) 
                     | (vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
                        [(0xffU & (vlSelfRef.top_tb__DOT__dut__DOT__ALUResult 
                                   >> 2U))] >> 0x18U))
                  : (((- (IData)((1U & (vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
                                        [(0xffU & (vlSelfRef.top_tb__DOT__dut__DOT__ALUResult 
                                                   >> 2U))] 
                                        >> 0x17U)))) 
                      << 8U) | (0xffU & (vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
                                         [(0xffU & 
                                           (vlSelfRef.top_tb__DOT__dut__DOT__ALUResult 
                                            >> 2U))] 
                                         >> 0x10U))))
              : ((1U & vlSelfRef.top_tb__DOT__dut__DOT__ALUResult)
                  ? (((- (IData)((1U & (vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
                                        [(0xffU & (vlSelfRef.top_tb__DOT__dut__DOT__ALUResult 
                                                   >> 2U))] 
                                        >> 0xfU)))) 
                      << 8U) | (0xffU & (vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
                                         [(0xffU & 
                                           (vlSelfRef.top_tb__DOT__dut__DOT__ALUResult 
                                            >> 2U))] 
                                         >> 8U))) : 
                 (((- (IData)((1U & (vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
                                     [(0xffU & (vlSelfRef.top_tb__DOT__dut__DOT__ALUResult 
                                                >> 2U))] 
                                     >> 7U)))) << 8U) 
                  | (0xffU & vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
                     [(0xffU & (vlSelfRef.top_tb__DOT__dut__DOT__ALUResult 
                                >> 2U))]))));
    }
    vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__store_word 
        = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [(0xffU & (vlSelfRef.top_tb__DOT__dut__DOT__ALUResult 
                   >> 2U))];
    if ((0U == (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct3))) {
        vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__store_word 
            = ((2U & vlSelfRef.top_tb__DOT__dut__DOT__ALUResult)
                ? ((1U & vlSelfRef.top_tb__DOT__dut__DOT__ALUResult)
                    ? ((0xffffffU & vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__store_word) 
                       | (vlSelfRef.top_tb__DOT__dut__DOT__read_data2 
                          << 0x18U)) : ((0xff00ffffU 
                                         & vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__store_word) 
                                        | (0xff0000U 
                                           & (vlSelfRef.top_tb__DOT__dut__DOT__read_data2 
                                              << 0x10U))))
                : ((1U & vlSelfRef.top_tb__DOT__dut__DOT__ALUResult)
                    ? ((0xffff00ffU & vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__store_word) 
                       | (0xff00U & (vlSelfRef.top_tb__DOT__dut__DOT__read_data2 
                                     << 8U))) : ((0xffffff00U 
                                                  & vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__store_word) 
                                                 | (0xffU 
                                                    & vlSelfRef.top_tb__DOT__dut__DOT__read_data2))));
    } else if ((1U == (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct3))) {
        if ((2U & vlSelfRef.top_tb__DOT__dut__DOT__ALUResult)) {
            if ((2U & vlSelfRef.top_tb__DOT__dut__DOT__ALUResult)) {
                vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__store_word 
                    = ((0xffffU & vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__store_word) 
                       | (vlSelfRef.top_tb__DOT__dut__DOT__read_data2 
                          << 0x10U));
            }
        } else {
            vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__store_word 
                = ((0xffff0000U & vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__store_word) 
                   | (0xffffU & vlSelfRef.top_tb__DOT__dut__DOT__read_data2));
        }
    } else if ((2U == (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__alu_ctrl__funct3))) {
        vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__store_word 
            = vlSelfRef.top_tb__DOT__dut__DOT__read_data2;
    }
}

void Vtop_tb___024root___nba_sequent__TOP__0(Vtop_tb___024root* vlSelf);

void Vtop_tb___024root___eval_nba(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_nba\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtop_tb___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
    }
    if ((7ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtop_tb___024root___act_comb__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[5U] = 1U;
    }
}

VL_INLINE_OPT void Vtop_tb___024root___nba_sequent__TOP__0(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___nba_sequent__TOP__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VdlyVal__top_tb__DOT__dut__DOT__register_file__DOT__register__v32;
    __VdlyVal__top_tb__DOT__dut__DOT__register_file__DOT__register__v32 = 0;
    CData/*4:0*/ __VdlyDim0__top_tb__DOT__dut__DOT__register_file__DOT__register__v32;
    __VdlyDim0__top_tb__DOT__dut__DOT__register_file__DOT__register__v32 = 0;
    CData/*7:0*/ __VdlyDim0__top_tb__DOT__dut__DOT__data_memory__DOT__data_reg__v0;
    __VdlyDim0__top_tb__DOT__dut__DOT__data_memory__DOT__data_reg__v0 = 0;
    IData/*31:0*/ __VdlyVal__top_tb__DOT__dut__DOT__data_memory__DOT__data_reg__v1;
    __VdlyVal__top_tb__DOT__dut__DOT__data_memory__DOT__data_reg__v1 = 0;
    CData/*7:0*/ __VdlyDim0__top_tb__DOT__dut__DOT__data_memory__DOT__data_reg__v1;
    __VdlyDim0__top_tb__DOT__dut__DOT__data_memory__DOT__data_reg__v1 = 0;
    CData/*0:0*/ __VdlySet__top_tb__DOT__dut__DOT__register_file__DOT__register__v0;
    __VdlySet__top_tb__DOT__dut__DOT__register_file__DOT__register__v0 = 0;
    CData/*0:0*/ __VdlySet__top_tb__DOT__dut__DOT__register_file__DOT__register__v32;
    __VdlySet__top_tb__DOT__dut__DOT__register_file__DOT__register__v32 = 0;
    CData/*0:0*/ __VdlySet__top_tb__DOT__dut__DOT__register_file__DOT__register__v33;
    __VdlySet__top_tb__DOT__dut__DOT__register_file__DOT__register__v33 = 0;
    // Body
    if (VL_UNLIKELY((((~ (IData)(vlSelfRef.top_tb__DOT__rst)) 
                      & (IData)(vlSelfRef.top_tb__DOT__dut__DOT__MemWrite)) 
                     & (0x3fcU == vlSelfRef.top_tb__DOT__dut__DOT__ALUResult)))) {
        VL_WRITEF_NX("%c",0,8,(0xffU & vlSelfRef.top_tb__DOT__dut__DOT__read_data2));
    }
    __VdlySet__top_tb__DOT__dut__DOT__register_file__DOT__register__v0 = 0U;
    __VdlySet__top_tb__DOT__dut__DOT__register_file__DOT__register__v32 = 0U;
    __VdlySet__top_tb__DOT__dut__DOT__register_file__DOT__register__v33 = 0U;
    if (vlSelfRef.top_tb__DOT__rst) {
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__k = 0x20U;
    }
    if (vlSelfRef.top_tb__DOT__rst) {
        vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__k = 0U;
        while (VL_GTS_III(32, 0x100U, vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__k)) {
            __VdlyDim0__top_tb__DOT__dut__DOT__data_memory__DOT__data_reg__v0 
                = (0xffU & vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__k);
            vlSelfRef.__VdlyCommitQueue__top_tb__DOT__dut__DOT__data_memory__DOT__data_reg__v0.enqueue(0U, (IData)(__VdlyDim0__top_tb__DOT__dut__DOT__data_memory__DOT__data_reg__v0));
            vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__k 
                = ((IData)(1U) + vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__k);
        }
    } else if (vlSelfRef.top_tb__DOT__dut__DOT__MemWrite) {
        __VdlyVal__top_tb__DOT__dut__DOT__data_memory__DOT__data_reg__v1 
            = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__store_word;
        __VdlyDim0__top_tb__DOT__dut__DOT__data_memory__DOT__data_reg__v1 
            = (0xffU & (vlSelfRef.top_tb__DOT__dut__DOT__ALUResult 
                        >> 2U));
        vlSelfRef.__VdlyCommitQueue__top_tb__DOT__dut__DOT__data_memory__DOT__data_reg__v0.enqueue(__VdlyVal__top_tb__DOT__dut__DOT__data_memory__DOT__data_reg__v1, (IData)(__VdlyDim0__top_tb__DOT__dut__DOT__data_memory__DOT__data_reg__v1));
    }
    if (vlSelfRef.top_tb__DOT__rst) {
        __VdlySet__top_tb__DOT__dut__DOT__register_file__DOT__register__v0 = 1U;
    } else {
        if (((IData)(vlSelfRef.top_tb__DOT__dut__DOT__reg_write) 
             & (0U != (IData)(vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__register_file__rd)))) {
            __VdlyVal__top_tb__DOT__dut__DOT__register_file__DOT__register__v32 
                = ((2U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT__resultSrc))
                    ? ((1U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT__resultSrc))
                        ? vlSelfRef.top_tb__DOT__dut__DOT__ImmExt
                        : ((IData)(4U) + vlSelfRef.top_tb__DOT__dut__DOT__pc))
                    : ((1U & (IData)(vlSelfRef.top_tb__DOT__dut__DOT__resultSrc))
                        ? vlSelfRef.top_tb__DOT__dut__DOT__ReadData
                        : vlSelfRef.top_tb__DOT__dut__DOT__ALUResult));
            __VdlyDim0__top_tb__DOT__dut__DOT__register_file__DOT__register__v32 
                = vlSelfRef.top_tb__DOT__dut__DOT____Vcellinp__register_file__rd;
            __VdlySet__top_tb__DOT__dut__DOT__register_file__DOT__register__v32 = 1U;
        }
        __VdlySet__top_tb__DOT__dut__DOT__register_file__DOT__register__v33 = 1U;
    }
    vlSelfRef.__VdlyCommitQueue__top_tb__DOT__dut__DOT__data_memory__DOT__data_reg__v0.commit(vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg);
    vlSelfRef.top_tb__DOT__dut__DOT__pc = ((IData)(vlSelfRef.top_tb__DOT__rst)
                                            ? 0U : vlSelfRef.top_tb__DOT__dut__DOT__pcIn);
    if (__VdlySet__top_tb__DOT__dut__DOT__register_file__DOT__register__v0) {
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[0U] = 0U;
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[1U] = 0U;
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[2U] = 0U;
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[3U] = 0U;
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[4U] = 0U;
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[5U] = 0U;
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[6U] = 0U;
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[7U] = 0U;
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[8U] = 0U;
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[9U] = 0U;
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[0xaU] = 0U;
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[0xbU] = 0U;
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[0xcU] = 0U;
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[0xdU] = 0U;
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[0xeU] = 0U;
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[0xfU] = 0U;
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[0x10U] = 0U;
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[0x11U] = 0U;
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[0x12U] = 0U;
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[0x13U] = 0U;
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[0x14U] = 0U;
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[0x15U] = 0U;
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[0x16U] = 0U;
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[0x17U] = 0U;
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[0x18U] = 0U;
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[0x19U] = 0U;
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[0x1aU] = 0U;
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[0x1bU] = 0U;
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[0x1cU] = 0U;
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[0x1dU] = 0U;
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[0x1eU] = 0U;
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[0x1fU] = 0U;
    }
    if (__VdlySet__top_tb__DOT__dut__DOT__register_file__DOT__register__v32) {
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[__VdlyDim0__top_tb__DOT__dut__DOT__register_file__DOT__register__v32] 
            = __VdlyVal__top_tb__DOT__dut__DOT__register_file__DOT__register__v32;
    }
    if (__VdlySet__top_tb__DOT__dut__DOT__register_file__DOT__register__v33) {
        vlSelfRef.top_tb__DOT__dut__DOT__register_file__DOT__register[0U] = 0U;
    }
}

void Vtop_tb___024root___timing_commit(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___timing_commit\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (1ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_h5c3fe4d3__0.commit(
                                                   "@(posedge top_tb.clk)");
    }
    if ((! (4ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_h5c3fe394__0.commit(
                                                   "@(negedge top_tb.clk)");
    }
}

void Vtop_tb___024root___timing_resume(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___timing_resume\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_h5c3fe4d3__0.resume(
                                                   "@(posedge top_tb.clk)");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_h5c3fe394__0.resume(
                                                   "@(negedge top_tb.clk)");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtop_tb___024root___eval_triggers__act(Vtop_tb___024root* vlSelf);

bool Vtop_tb___024root___eval_phase__act(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_phase__act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<3> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtop_tb___024root___eval_triggers__act(vlSelf);
    Vtop_tb___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vtop_tb___024root___timing_resume(vlSelf);
        Vtop_tb___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtop_tb___024root___eval_phase__nba(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_phase__nba\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtop_tb___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop_tb___024root___dump_triggers__nba(Vtop_tb___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop_tb___024root___dump_triggers__act(Vtop_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Vtop_tb___024root___eval(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtop_tb___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb/top_tb.sv", 14, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vtop_tb___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb/top_tb.sv", 14, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vtop_tb___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vtop_tb___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtop_tb___024root___eval_debug_assertions(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_debug_assertions\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
