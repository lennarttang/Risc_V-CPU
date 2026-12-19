// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop_tb.h for the primary calling header

#include "Vtop_tb__pch.h"
#include "Vtop_tb__Syms.h"
#include "Vtop_tb___024root.h"

VL_INLINE_OPT VlCoroutine Vtop_tb___024root___eval_initial__TOP__Vtiming__0(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<4>/*127:0*/ __Vtemp_1;
    VlWide<3>/*95:0*/ __Vtemp_2;
    std::string __Vtemp_7;
    std::string __Vtemp_10;
    std::string __Vtemp_13;
    std::string __Vtemp_16;
    std::string __Vtemp_19;
    std::string __Vtemp_22;
    std::string __Vtemp_25;
    std::string __Vtemp_28;
    std::string __Vtemp_31;
    std::string __Vtemp_34;
    std::string __Vtemp_37;
    std::string __Vtemp_40;
    std::string __Vtemp_43;
    std::string __Vtemp_46;
    std::string __Vtemp_49;
    std::string __Vtemp_52;
    std::string __Vtemp_55;
    std::string __Vtemp_58;
    std::string __Vtemp_61;
    std::string __Vtemp_64;
    std::string __Vtemp_67;
    std::string __Vtemp_70;
    std::string __Vtemp_73;
    std::string __Vtemp_76;
    std::string __Vtemp_79;
    std::string __Vtemp_82;
    std::string __Vtemp_85;
    std::string __Vtemp_88;
    std::string __Vtemp_91;
    std::string __Vtemp_94;
    std::string __Vtemp_97;
    std::string __Vtemp_100;
    std::string __Vtemp_103;
    std::string __Vtemp_106;
    std::string __Vtemp_109;
    std::string __Vtemp_112;
    std::string __Vtemp_115;
    std::string __Vtemp_118;
    std::string __Vtemp_121;
    std::string __Vtemp_124;
    std::string __Vtemp_127;
    std::string __Vtemp_130;
    std::string __Vtemp_133;
    // Body
    __Vtemp_1[0U] = 0x2e766364U;
    __Vtemp_1[1U] = 0x705f7462U;
    __Vtemp_1[2U] = 0x642f746fU;
    __Vtemp_1[3U] = 0x7663U;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(4, __Vtemp_1));
    vlSymsp->_traceDumpOpen();
    __Vtemp_2[0U] = 0x4d3d2573U;
    __Vtemp_2[1U] = 0x4f475241U;
    __Vtemp_2[2U] = 0x5052U;
    if ((! VL_VALUEPLUSARGS_INN(64, VL_CVT_PACK_STR_NW(3, __Vtemp_2), 
                                vlSelfRef.top_tb__DOT__program_file))) {
        vlSelfRef.top_tb__DOT__program_file = std::string{"programs/top_test.mem"};
    }
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/top_tb.sv", 
                                         112);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.top_tb__DOT__unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 0x100U, vlSelfRef.top_tb__DOT__unnamedblk1__DOT__i)) {
        vlSelfRef.top_tb__DOT__dut__DOT__instruction_memory__DOT__register[(0xffU 
                                                                            & vlSelfRef.top_tb__DOT__unnamedblk1__DOT__i)] = 0x100073U;
        vlSelfRef.top_tb__DOT__unnamedblk1__DOT__i 
            = ((IData)(1U) + vlSelfRef.top_tb__DOT__unnamedblk1__DOT__i);
    }
    VL_READMEM_N(true, 32, 256, 0, VL_CVT_PACK_STR_NN(vlSelfRef.top_tb__DOT__program_file)
                 ,  &(vlSelfRef.top_tb__DOT__dut__DOT__instruction_memory__DOT__register)
                 , 0, ~0ULL);
    VL_WRITEF_NX("Loaded %@\n",0,-1,&(vlSelfRef.top_tb__DOT__program_file));
    co_await vlSelfRef.__VtrigSched_h5c3fe4d3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge top_tb.clk)", 
                                                         "tb/top_tb.sv", 
                                                         118);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h5c3fe4d3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge top_tb.clk)", 
                                                         "tb/top_tb.sv", 
                                                         118);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h5c3fe394__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge top_tb.clk)", 
                                                         "tb/top_tb.sv", 
                                                         119);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.top_tb__DOT__rst = 0U;
    VL_WRITEF_NX("---------------- CPU console ----------------\n",0);
    vlSelfRef.top_tb__DOT__cycles = 0U;
    while (((~ (IData)(vlSelfRef.top_tb__DOT__dut__DOT__Halt)) 
            & VL_GTS_III(32, 0x1388U, vlSelfRef.top_tb__DOT__cycles))) {
        co_await vlSelfRef.__VtrigSched_h5c3fe4d3__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge top_tb.clk)", 
                                                             "tb/top_tb.sv", 
                                                             124);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        vlSelfRef.top_tb__DOT__cycles = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__cycles);
    }
    co_await vlSelfRef.__VtrigSched_h5c3fe394__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge top_tb.clk)", 
                                                         "tb/top_tb.sv", 
                                                         127);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("---------------------------------------------\n",0);
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelfRef.top_tb__DOT__dut__DOT__Halt))))) {
        VL_WRITEF_NX("TIMEOUT: no ECALL/EBREAK after 5000 cycles (pc = 0x%08x)\n[%0t] %%Fatal: top_tb.sv:132: Assertion failed in %Ntop_tb\n",0,
                     32,vlSelfRef.top_tb__DOT__dut__DOT__pc,
                     64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("tb/top_tb.sv", 132, "");
    }
    VL_WRITEF_NX("Halted at pc = 0x%08x after %0d cycles\n",0,
                 32,vlSelfRef.top_tb__DOT__dut__DOT__pc,
                 32,vlSelfRef.top_tb__DOT__cycles);
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0U];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0U]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_7 = vlSelfRef.top_tb__DOT__name[0U];
        VL_WRITEF_NX("FAIL  test  0 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_7),32,vlSelfRef.top_tb__DOT__expected
                     [0U],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 1U;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [1U];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [1U]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_10 = vlSelfRef.top_tb__DOT__name[1U];
        VL_WRITEF_NX("FAIL  test  1 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_10),32,vlSelfRef.top_tb__DOT__expected
                     [1U],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 2U;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [2U];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [2U]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_13 = vlSelfRef.top_tb__DOT__name[2U];
        VL_WRITEF_NX("FAIL  test  2 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_13),32,vlSelfRef.top_tb__DOT__expected
                     [2U],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 3U;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [3U];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [3U]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_16 = vlSelfRef.top_tb__DOT__name[3U];
        VL_WRITEF_NX("FAIL  test  3 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_16),32,vlSelfRef.top_tb__DOT__expected
                     [3U],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 4U;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [4U];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [4U]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_19 = vlSelfRef.top_tb__DOT__name[4U];
        VL_WRITEF_NX("FAIL  test  4 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_19),32,vlSelfRef.top_tb__DOT__expected
                     [4U],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 5U;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [5U];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [5U]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_22 = vlSelfRef.top_tb__DOT__name[5U];
        VL_WRITEF_NX("FAIL  test  5 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_22),32,vlSelfRef.top_tb__DOT__expected
                     [5U],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 6U;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [6U];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [6U]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_25 = vlSelfRef.top_tb__DOT__name[6U];
        VL_WRITEF_NX("FAIL  test  6 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_25),32,vlSelfRef.top_tb__DOT__expected
                     [6U],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 7U;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [7U];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [7U]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_28 = vlSelfRef.top_tb__DOT__name[7U];
        VL_WRITEF_NX("FAIL  test  7 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_28),32,vlSelfRef.top_tb__DOT__expected
                     [7U],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 8U;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [8U];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [8U]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_31 = vlSelfRef.top_tb__DOT__name[8U];
        VL_WRITEF_NX("FAIL  test  8 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_31),32,vlSelfRef.top_tb__DOT__expected
                     [8U],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 9U;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [9U];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [9U]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_34 = vlSelfRef.top_tb__DOT__name[9U];
        VL_WRITEF_NX("FAIL  test  9 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_34),32,vlSelfRef.top_tb__DOT__expected
                     [9U],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0xaU;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0xaU];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0xaU]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_37 = vlSelfRef.top_tb__DOT__name[0xaU];
        VL_WRITEF_NX("FAIL  test 10 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_37),32,vlSelfRef.top_tb__DOT__expected
                     [0xaU],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0xbU;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0xbU];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0xbU]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_40 = vlSelfRef.top_tb__DOT__name[0xbU];
        VL_WRITEF_NX("FAIL  test 11 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_40),32,vlSelfRef.top_tb__DOT__expected
                     [0xbU],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0xcU;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0xcU];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0xcU]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_43 = vlSelfRef.top_tb__DOT__name[0xcU];
        VL_WRITEF_NX("FAIL  test 12 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_43),32,vlSelfRef.top_tb__DOT__expected
                     [0xcU],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0xdU;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0xdU];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0xdU]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_46 = vlSelfRef.top_tb__DOT__name[0xdU];
        VL_WRITEF_NX("FAIL  test 13 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_46),32,vlSelfRef.top_tb__DOT__expected
                     [0xdU],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0xeU;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0xeU];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0xeU]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_49 = vlSelfRef.top_tb__DOT__name[0xeU];
        VL_WRITEF_NX("FAIL  test 14 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_49),32,vlSelfRef.top_tb__DOT__expected
                     [0xeU],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0xfU;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0xfU];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0xfU]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_52 = vlSelfRef.top_tb__DOT__name[0xfU];
        VL_WRITEF_NX("FAIL  test 15 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_52),32,vlSelfRef.top_tb__DOT__expected
                     [0xfU],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0x10U;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0x10U];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0x10U]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_55 = vlSelfRef.top_tb__DOT__name[0x10U];
        VL_WRITEF_NX("FAIL  test 16 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_55),32,vlSelfRef.top_tb__DOT__expected
                     [0x10U],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0x11U;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0x11U];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0x11U]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_58 = vlSelfRef.top_tb__DOT__name[0x11U];
        VL_WRITEF_NX("FAIL  test 17 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_58),32,vlSelfRef.top_tb__DOT__expected
                     [0x11U],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0x12U;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0x12U];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0x12U]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_61 = vlSelfRef.top_tb__DOT__name[0x12U];
        VL_WRITEF_NX("FAIL  test 18 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_61),32,vlSelfRef.top_tb__DOT__expected
                     [0x12U],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0x13U;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0x13U];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0x13U]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_64 = vlSelfRef.top_tb__DOT__name[0x13U];
        VL_WRITEF_NX("FAIL  test 19 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_64),32,vlSelfRef.top_tb__DOT__expected
                     [0x13U],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0x14U;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0x14U];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0x14U]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_67 = vlSelfRef.top_tb__DOT__name[0x14U];
        VL_WRITEF_NX("FAIL  test 20 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_67),32,vlSelfRef.top_tb__DOT__expected
                     [0x14U],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0x15U;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0x15U];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0x15U]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_70 = vlSelfRef.top_tb__DOT__name[0x15U];
        VL_WRITEF_NX("FAIL  test 21 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_70),32,vlSelfRef.top_tb__DOT__expected
                     [0x15U],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0x16U;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0x16U];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0x16U]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_73 = vlSelfRef.top_tb__DOT__name[0x16U];
        VL_WRITEF_NX("FAIL  test 22 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_73),32,vlSelfRef.top_tb__DOT__expected
                     [0x16U],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0x17U;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0x17U];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0x17U]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_76 = vlSelfRef.top_tb__DOT__name[0x17U];
        VL_WRITEF_NX("FAIL  test 23 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_76),32,vlSelfRef.top_tb__DOT__expected
                     [0x17U],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0x18U;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0x18U];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0x18U]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_79 = vlSelfRef.top_tb__DOT__name[0x18U];
        VL_WRITEF_NX("FAIL  test 24 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_79),32,vlSelfRef.top_tb__DOT__expected
                     [0x18U],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0x19U;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0x19U];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0x19U]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_82 = vlSelfRef.top_tb__DOT__name[0x19U];
        VL_WRITEF_NX("FAIL  test 25 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_82),32,vlSelfRef.top_tb__DOT__expected
                     [0x19U],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0x1aU;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0x1aU];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0x1aU]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_85 = vlSelfRef.top_tb__DOT__name[0x1aU];
        VL_WRITEF_NX("FAIL  test 26 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_85),32,vlSelfRef.top_tb__DOT__expected
                     [0x1aU],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0x1bU;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0x1bU];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0x1bU]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_88 = vlSelfRef.top_tb__DOT__name[0x1bU];
        VL_WRITEF_NX("FAIL  test 27 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_88),32,vlSelfRef.top_tb__DOT__expected
                     [0x1bU],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0x1cU;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0x1cU];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0x1cU]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_91 = vlSelfRef.top_tb__DOT__name[0x1cU];
        VL_WRITEF_NX("FAIL  test 28 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_91),32,vlSelfRef.top_tb__DOT__expected
                     [0x1cU],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0x1dU;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0x1dU];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0x1dU]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_94 = vlSelfRef.top_tb__DOT__name[0x1dU];
        VL_WRITEF_NX("FAIL  test 29 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_94),32,vlSelfRef.top_tb__DOT__expected
                     [0x1dU],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0x1eU;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0x1eU];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0x1eU]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_97 = vlSelfRef.top_tb__DOT__name[0x1eU];
        VL_WRITEF_NX("FAIL  test 30 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_97),32,vlSelfRef.top_tb__DOT__expected
                     [0x1eU],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0x1fU;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0x1fU];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0x1fU]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_100 = vlSelfRef.top_tb__DOT__name[0x1fU];
        VL_WRITEF_NX("FAIL  test 31 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_100),32,vlSelfRef.top_tb__DOT__expected
                     [0x1fU],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0x20U;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0x20U];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0x20U]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_103 = vlSelfRef.top_tb__DOT__name[0x20U];
        VL_WRITEF_NX("FAIL  test 32 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_103),32,vlSelfRef.top_tb__DOT__expected
                     [0x20U],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0x21U;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0x21U];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0x21U]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_106 = vlSelfRef.top_tb__DOT__name[0x21U];
        VL_WRITEF_NX("FAIL  test 33 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_106),32,vlSelfRef.top_tb__DOT__expected
                     [0x21U],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0x22U;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0x22U];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0x22U]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_109 = vlSelfRef.top_tb__DOT__name[0x22U];
        VL_WRITEF_NX("FAIL  test 34 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_109),32,vlSelfRef.top_tb__DOT__expected
                     [0x22U],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0x23U;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0x23U];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0x23U]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_112 = vlSelfRef.top_tb__DOT__name[0x23U];
        VL_WRITEF_NX("FAIL  test 35 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_112),32,vlSelfRef.top_tb__DOT__expected
                     [0x23U],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0x24U;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0x24U];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0x24U]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_115 = vlSelfRef.top_tb__DOT__name[0x24U];
        VL_WRITEF_NX("FAIL  test 36 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_115),32,vlSelfRef.top_tb__DOT__expected
                     [0x24U],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0x25U;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0x25U];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0x25U]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_118 = vlSelfRef.top_tb__DOT__name[0x25U];
        VL_WRITEF_NX("FAIL  test 37 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_118),32,vlSelfRef.top_tb__DOT__expected
                     [0x25U],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0x26U;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0x26U];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0x26U]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_121 = vlSelfRef.top_tb__DOT__name[0x26U];
        VL_WRITEF_NX("FAIL  test 38 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_121),32,vlSelfRef.top_tb__DOT__expected
                     [0x26U],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0x27U;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0x27U];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0x27U]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_124 = vlSelfRef.top_tb__DOT__name[0x27U];
        VL_WRITEF_NX("FAIL  test 39 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_124),32,vlSelfRef.top_tb__DOT__expected
                     [0x27U],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0x28U;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0x28U];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0x28U]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_127 = vlSelfRef.top_tb__DOT__name[0x28U];
        VL_WRITEF_NX("FAIL  test 40 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_127),32,vlSelfRef.top_tb__DOT__expected
                     [0x28U],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0x29U;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0x29U];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0x29U]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_130 = vlSelfRef.top_tb__DOT__name[0x29U];
        VL_WRITEF_NX("FAIL  test 41 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_130),32,vlSelfRef.top_tb__DOT__expected
                     [0x29U],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0x2aU;
    vlSelfRef.top_tb__DOT__got = vlSelfRef.top_tb__DOT__dut__DOT__data_memory__DOT__data_reg
        [0x2aU];
    if (VL_LIKELY((vlSelfRef.top_tb__DOT__got == vlSelfRef.top_tb__DOT__expected
                   [0x2aU]))) {
        vlSelfRef.top_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__passed);
    } else {
        vlSelfRef.top_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.top_tb__DOT__failed);
        __Vtemp_133 = vlSelfRef.top_tb__DOT__name[0x2aU];
        VL_WRITEF_NX("FAIL  test 42 %-24@ expected 0x%08x  got 0x%08x\n",0,
                     -1,&(__Vtemp_133),32,vlSelfRef.top_tb__DOT__expected
                     [0x2aU],32,vlSelfRef.top_tb__DOT__got);
    }
    vlSelfRef.top_tb__DOT__unnamedblk2__DOT__i = 0x2bU;
    VL_WRITEF_NX("%0d / 43 tests passed\n",0,32,vlSelfRef.top_tb__DOT__passed);
    if ((0U == vlSelfRef.top_tb__DOT__failed)) {
        VL_WRITEF_NX("ALL TESTS PASSED\n",0);
    } else {
        VL_WRITEF_NX("%0d TESTS FAILED\n",0,32,vlSelfRef.top_tb__DOT__failed);
    }
    VL_FINISH_MT("tb/top_tb.sv", 150, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop_tb___024root___dump_triggers__act(Vtop_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Vtop_tb___024root___eval_triggers__act(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_triggers__act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSelfRef.top_tb__DOT__clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__top_tb__DOT__clk__0))));
    vlSelfRef.__VactTriggered.set(1U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__VactTriggered.set(2U, ((~ (IData)(vlSelfRef.top_tb__DOT__clk)) 
                                       & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__top_tb__DOT__clk__0)));
    vlSelfRef.__Vtrigprevexpr___TOP__top_tb__DOT__clk__0 
        = vlSelfRef.top_tb__DOT__clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop_tb___024root___dump_triggers__act(vlSelf);
    }
#endif
}
