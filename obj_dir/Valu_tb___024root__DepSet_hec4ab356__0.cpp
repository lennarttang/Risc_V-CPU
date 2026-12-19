// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Valu_tb.h for the primary calling header

#include "Valu_tb__pch.h"
#include "Valu_tb__Syms.h"
#include "Valu_tb___024root.h"

VL_INLINE_OPT VlCoroutine Valu_tb___024root___eval_initial__TOP__Vtiming__0(Valu_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Valu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    std::string __Vtask_alu_tb__DOT__check_result__0__test_name;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__0__expected;
    __Vtask_alu_tb__DOT__check_result__0__expected = 0;
    std::string __Vtask_alu_tb__DOT__check_result__1__test_name;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__1__a;
    __Vtask_alu_tb__DOT__check_result__1__a = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__1__b;
    __Vtask_alu_tb__DOT__check_result__1__b = 0;
    CData/*3:0*/ __Vtask_alu_tb__DOT__check_result__1__control;
    __Vtask_alu_tb__DOT__check_result__1__control = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__1__expected;
    __Vtask_alu_tb__DOT__check_result__1__expected = 0;
    std::string __Vtask_alu_tb__DOT__check_result__2__test_name;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__2__a;
    __Vtask_alu_tb__DOT__check_result__2__a = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__2__b;
    __Vtask_alu_tb__DOT__check_result__2__b = 0;
    CData/*3:0*/ __Vtask_alu_tb__DOT__check_result__2__control;
    __Vtask_alu_tb__DOT__check_result__2__control = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__2__expected;
    __Vtask_alu_tb__DOT__check_result__2__expected = 0;
    std::string __Vtask_alu_tb__DOT__check_result__3__test_name;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__3__a;
    __Vtask_alu_tb__DOT__check_result__3__a = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__3__b;
    __Vtask_alu_tb__DOT__check_result__3__b = 0;
    CData/*3:0*/ __Vtask_alu_tb__DOT__check_result__3__control;
    __Vtask_alu_tb__DOT__check_result__3__control = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__3__expected;
    __Vtask_alu_tb__DOT__check_result__3__expected = 0;
    std::string __Vtask_alu_tb__DOT__check_result__4__test_name;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__4__a;
    __Vtask_alu_tb__DOT__check_result__4__a = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__4__b;
    __Vtask_alu_tb__DOT__check_result__4__b = 0;
    CData/*3:0*/ __Vtask_alu_tb__DOT__check_result__4__control;
    __Vtask_alu_tb__DOT__check_result__4__control = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__4__expected;
    __Vtask_alu_tb__DOT__check_result__4__expected = 0;
    std::string __Vtask_alu_tb__DOT__check_result__5__test_name;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__5__a;
    __Vtask_alu_tb__DOT__check_result__5__a = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__5__b;
    __Vtask_alu_tb__DOT__check_result__5__b = 0;
    CData/*3:0*/ __Vtask_alu_tb__DOT__check_result__5__control;
    __Vtask_alu_tb__DOT__check_result__5__control = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__5__expected;
    __Vtask_alu_tb__DOT__check_result__5__expected = 0;
    std::string __Vtask_alu_tb__DOT__check_result__6__test_name;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__6__a;
    __Vtask_alu_tb__DOT__check_result__6__a = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__6__b;
    __Vtask_alu_tb__DOT__check_result__6__b = 0;
    CData/*3:0*/ __Vtask_alu_tb__DOT__check_result__6__control;
    __Vtask_alu_tb__DOT__check_result__6__control = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__6__expected;
    __Vtask_alu_tb__DOT__check_result__6__expected = 0;
    std::string __Vtask_alu_tb__DOT__check_result__7__test_name;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__7__a;
    __Vtask_alu_tb__DOT__check_result__7__a = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__7__b;
    __Vtask_alu_tb__DOT__check_result__7__b = 0;
    CData/*3:0*/ __Vtask_alu_tb__DOT__check_result__7__control;
    __Vtask_alu_tb__DOT__check_result__7__control = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__7__expected;
    __Vtask_alu_tb__DOT__check_result__7__expected = 0;
    std::string __Vtask_alu_tb__DOT__check_result__8__test_name;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__8__a;
    __Vtask_alu_tb__DOT__check_result__8__a = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__8__b;
    __Vtask_alu_tb__DOT__check_result__8__b = 0;
    CData/*3:0*/ __Vtask_alu_tb__DOT__check_result__8__control;
    __Vtask_alu_tb__DOT__check_result__8__control = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__8__expected;
    __Vtask_alu_tb__DOT__check_result__8__expected = 0;
    std::string __Vtask_alu_tb__DOT__check_result__9__test_name;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__9__a;
    __Vtask_alu_tb__DOT__check_result__9__a = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__9__b;
    __Vtask_alu_tb__DOT__check_result__9__b = 0;
    CData/*3:0*/ __Vtask_alu_tb__DOT__check_result__9__control;
    __Vtask_alu_tb__DOT__check_result__9__control = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__9__expected;
    __Vtask_alu_tb__DOT__check_result__9__expected = 0;
    std::string __Vtask_alu_tb__DOT__check_result__10__test_name;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__10__a;
    __Vtask_alu_tb__DOT__check_result__10__a = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__10__b;
    __Vtask_alu_tb__DOT__check_result__10__b = 0;
    CData/*3:0*/ __Vtask_alu_tb__DOT__check_result__10__control;
    __Vtask_alu_tb__DOT__check_result__10__control = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__10__expected;
    __Vtask_alu_tb__DOT__check_result__10__expected = 0;
    std::string __Vtask_alu_tb__DOT__check_result__11__test_name;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__11__a;
    __Vtask_alu_tb__DOT__check_result__11__a = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__11__b;
    __Vtask_alu_tb__DOT__check_result__11__b = 0;
    CData/*3:0*/ __Vtask_alu_tb__DOT__check_result__11__control;
    __Vtask_alu_tb__DOT__check_result__11__control = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__11__expected;
    __Vtask_alu_tb__DOT__check_result__11__expected = 0;
    std::string __Vtask_alu_tb__DOT__check_result__12__test_name;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__12__a;
    __Vtask_alu_tb__DOT__check_result__12__a = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__12__b;
    __Vtask_alu_tb__DOT__check_result__12__b = 0;
    CData/*3:0*/ __Vtask_alu_tb__DOT__check_result__12__control;
    __Vtask_alu_tb__DOT__check_result__12__control = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__12__expected;
    __Vtask_alu_tb__DOT__check_result__12__expected = 0;
    std::string __Vtask_alu_tb__DOT__check_result__13__test_name;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__13__a;
    __Vtask_alu_tb__DOT__check_result__13__a = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__13__b;
    __Vtask_alu_tb__DOT__check_result__13__b = 0;
    CData/*3:0*/ __Vtask_alu_tb__DOT__check_result__13__control;
    __Vtask_alu_tb__DOT__check_result__13__control = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__13__expected;
    __Vtask_alu_tb__DOT__check_result__13__expected = 0;
    std::string __Vtask_alu_tb__DOT__check_result__14__test_name;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__14__a;
    __Vtask_alu_tb__DOT__check_result__14__a = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__14__b;
    __Vtask_alu_tb__DOT__check_result__14__b = 0;
    CData/*3:0*/ __Vtask_alu_tb__DOT__check_result__14__control;
    __Vtask_alu_tb__DOT__check_result__14__control = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__14__expected;
    __Vtask_alu_tb__DOT__check_result__14__expected = 0;
    std::string __Vtask_alu_tb__DOT__check_result__15__test_name;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__15__a;
    __Vtask_alu_tb__DOT__check_result__15__a = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__15__b;
    __Vtask_alu_tb__DOT__check_result__15__b = 0;
    CData/*3:0*/ __Vtask_alu_tb__DOT__check_result__15__control;
    __Vtask_alu_tb__DOT__check_result__15__control = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__15__expected;
    __Vtask_alu_tb__DOT__check_result__15__expected = 0;
    std::string __Vtask_alu_tb__DOT__check_result__16__test_name;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__16__a;
    __Vtask_alu_tb__DOT__check_result__16__a = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__16__b;
    __Vtask_alu_tb__DOT__check_result__16__b = 0;
    CData/*3:0*/ __Vtask_alu_tb__DOT__check_result__16__control;
    __Vtask_alu_tb__DOT__check_result__16__control = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__16__expected;
    __Vtask_alu_tb__DOT__check_result__16__expected = 0;
    std::string __Vtask_alu_tb__DOT__check_result__17__test_name;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__17__a;
    __Vtask_alu_tb__DOT__check_result__17__a = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__17__b;
    __Vtask_alu_tb__DOT__check_result__17__b = 0;
    CData/*3:0*/ __Vtask_alu_tb__DOT__check_result__17__control;
    __Vtask_alu_tb__DOT__check_result__17__control = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__17__expected;
    __Vtask_alu_tb__DOT__check_result__17__expected = 0;
    std::string __Vtask_alu_tb__DOT__check_result__18__test_name;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__18__a;
    __Vtask_alu_tb__DOT__check_result__18__a = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__18__b;
    __Vtask_alu_tb__DOT__check_result__18__b = 0;
    CData/*3:0*/ __Vtask_alu_tb__DOT__check_result__18__control;
    __Vtask_alu_tb__DOT__check_result__18__control = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check_result__18__expected;
    __Vtask_alu_tb__DOT__check_result__18__expected = 0;
    VlWide<3>/*95:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x2e766364U;
    __Vtemp_1[1U] = 0x755f7462U;
    __Vtemp_1[2U] = 0x616cU;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(3, __Vtemp_1));
    vlSymsp->_traceDumpOpen();
    __Vtask_alu_tb__DOT__check_result__0__expected = 3U;
    __Vtask_alu_tb__DOT__check_result__0__test_name = 
        std::string{"ADD"};
    vlSelfRef.alu_tb__DOT__A = 1U;
    vlSelfRef.alu_tb__DOT__B = 2U;
    vlSelfRef.alu_tb__DOT__ALUControl = 0U;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/alu_tb.sv", 
                                         45);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (((vlSelfRef.alu_tb__DOT__result != __Vtask_alu_tb__DOT__check_result__0__expected) 
         | ((0U == vlSelfRef.alu_tb__DOT__result) != 
            (0U == __Vtask_alu_tb__DOT__check_result__0__expected)))) {
        VL_WRITEF_NX("FAIL: %@\n  A        = %x\n  B        = %x\n  Expected = %x\n  Actual   = %x\n  Zero     = %b\n",0,
                     -1,&(__Vtask_alu_tb__DOT__check_result__0__test_name),
                     32,vlSelfRef.alu_tb__DOT__A,32,
                     vlSelfRef.alu_tb__DOT__B,32,__Vtask_alu_tb__DOT__check_result__0__expected,
                     32,vlSelfRef.alu_tb__DOT__result,
                     1,(0U == vlSelfRef.alu_tb__DOT__result));
        vlSelfRef.alu_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__failed);
    } else {
        VL_WRITEF_NX("PASS: %@ | Result = %x\n",0,-1,
                     &(__Vtask_alu_tb__DOT__check_result__0__test_name),
                     32,vlSelfRef.alu_tb__DOT__result);
        vlSelfRef.alu_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__passed);
    }
    __Vtask_alu_tb__DOT__check_result__1__expected = 0U;
    __Vtask_alu_tb__DOT__check_result__1__control = 0U;
    __Vtask_alu_tb__DOT__check_result__1__b = 1U;
    __Vtask_alu_tb__DOT__check_result__1__a = 0xffffffffU;
    __Vtask_alu_tb__DOT__check_result__1__test_name = 
        std::string{"ADD zero"};
    vlSelfRef.alu_tb__DOT__A = __Vtask_alu_tb__DOT__check_result__1__a;
    vlSelfRef.alu_tb__DOT__B = __Vtask_alu_tb__DOT__check_result__1__b;
    vlSelfRef.alu_tb__DOT__ALUControl = __Vtask_alu_tb__DOT__check_result__1__control;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/alu_tb.sv", 
                                         45);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (((vlSelfRef.alu_tb__DOT__result != __Vtask_alu_tb__DOT__check_result__1__expected) 
         | ((0U == vlSelfRef.alu_tb__DOT__result) != 
            (0U == __Vtask_alu_tb__DOT__check_result__1__expected)))) {
        VL_WRITEF_NX("FAIL: %@\n  A        = %x\n  B        = %x\n  Expected = %x\n  Actual   = %x\n  Zero     = %b\n",0,
                     -1,&(__Vtask_alu_tb__DOT__check_result__1__test_name),
                     32,vlSelfRef.alu_tb__DOT__A,32,
                     vlSelfRef.alu_tb__DOT__B,32,__Vtask_alu_tb__DOT__check_result__1__expected,
                     32,vlSelfRef.alu_tb__DOT__result,
                     1,(0U == vlSelfRef.alu_tb__DOT__result));
        vlSelfRef.alu_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__failed);
    } else {
        VL_WRITEF_NX("PASS: %@ | Result = %x\n",0,-1,
                     &(__Vtask_alu_tb__DOT__check_result__1__test_name),
                     32,vlSelfRef.alu_tb__DOT__result);
        vlSelfRef.alu_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__passed);
    }
    __Vtask_alu_tb__DOT__check_result__2__expected = 3U;
    __Vtask_alu_tb__DOT__check_result__2__control = 1U;
    __Vtask_alu_tb__DOT__check_result__2__b = 2U;
    __Vtask_alu_tb__DOT__check_result__2__a = 5U;
    __Vtask_alu_tb__DOT__check_result__2__test_name = 
        std::string{"SUB"};
    vlSelfRef.alu_tb__DOT__A = __Vtask_alu_tb__DOT__check_result__2__a;
    vlSelfRef.alu_tb__DOT__B = __Vtask_alu_tb__DOT__check_result__2__b;
    vlSelfRef.alu_tb__DOT__ALUControl = __Vtask_alu_tb__DOT__check_result__2__control;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/alu_tb.sv", 
                                         45);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (((vlSelfRef.alu_tb__DOT__result != __Vtask_alu_tb__DOT__check_result__2__expected) 
         | ((0U == vlSelfRef.alu_tb__DOT__result) != 
            (0U == __Vtask_alu_tb__DOT__check_result__2__expected)))) {
        VL_WRITEF_NX("FAIL: %@\n  A        = %x\n  B        = %x\n  Expected = %x\n  Actual   = %x\n  Zero     = %b\n",0,
                     -1,&(__Vtask_alu_tb__DOT__check_result__2__test_name),
                     32,vlSelfRef.alu_tb__DOT__A,32,
                     vlSelfRef.alu_tb__DOT__B,32,__Vtask_alu_tb__DOT__check_result__2__expected,
                     32,vlSelfRef.alu_tb__DOT__result,
                     1,(0U == vlSelfRef.alu_tb__DOT__result));
        vlSelfRef.alu_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__failed);
    } else {
        VL_WRITEF_NX("PASS: %@ | Result = %x\n",0,-1,
                     &(__Vtask_alu_tb__DOT__check_result__2__test_name),
                     32,vlSelfRef.alu_tb__DOT__result);
        vlSelfRef.alu_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__passed);
    }
    __Vtask_alu_tb__DOT__check_result__3__expected = 0U;
    __Vtask_alu_tb__DOT__check_result__3__control = 1U;
    __Vtask_alu_tb__DOT__check_result__3__b = 2U;
    __Vtask_alu_tb__DOT__check_result__3__a = 2U;
    __Vtask_alu_tb__DOT__check_result__3__test_name = 
        std::string{"SUB zero"};
    vlSelfRef.alu_tb__DOT__A = __Vtask_alu_tb__DOT__check_result__3__a;
    vlSelfRef.alu_tb__DOT__B = __Vtask_alu_tb__DOT__check_result__3__b;
    vlSelfRef.alu_tb__DOT__ALUControl = __Vtask_alu_tb__DOT__check_result__3__control;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/alu_tb.sv", 
                                         45);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (((vlSelfRef.alu_tb__DOT__result != __Vtask_alu_tb__DOT__check_result__3__expected) 
         | ((0U == vlSelfRef.alu_tb__DOT__result) != 
            (0U == __Vtask_alu_tb__DOT__check_result__3__expected)))) {
        VL_WRITEF_NX("FAIL: %@\n  A        = %x\n  B        = %x\n  Expected = %x\n  Actual   = %x\n  Zero     = %b\n",0,
                     -1,&(__Vtask_alu_tb__DOT__check_result__3__test_name),
                     32,vlSelfRef.alu_tb__DOT__A,32,
                     vlSelfRef.alu_tb__DOT__B,32,__Vtask_alu_tb__DOT__check_result__3__expected,
                     32,vlSelfRef.alu_tb__DOT__result,
                     1,(0U == vlSelfRef.alu_tb__DOT__result));
        vlSelfRef.alu_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__failed);
    } else {
        VL_WRITEF_NX("PASS: %@ | Result = %x\n",0,-1,
                     &(__Vtask_alu_tb__DOT__check_result__3__test_name),
                     32,vlSelfRef.alu_tb__DOT__result);
        vlSelfRef.alu_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__passed);
    }
    __Vtask_alu_tb__DOT__check_result__4__expected = 0xfffffffdU;
    __Vtask_alu_tb__DOT__check_result__4__control = 1U;
    __Vtask_alu_tb__DOT__check_result__4__b = 5U;
    __Vtask_alu_tb__DOT__check_result__4__a = 2U;
    __Vtask_alu_tb__DOT__check_result__4__test_name = 
        std::string{"SUB negative"};
    vlSelfRef.alu_tb__DOT__A = __Vtask_alu_tb__DOT__check_result__4__a;
    vlSelfRef.alu_tb__DOT__B = __Vtask_alu_tb__DOT__check_result__4__b;
    vlSelfRef.alu_tb__DOT__ALUControl = __Vtask_alu_tb__DOT__check_result__4__control;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/alu_tb.sv", 
                                         45);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (((vlSelfRef.alu_tb__DOT__result != __Vtask_alu_tb__DOT__check_result__4__expected) 
         | ((0U == vlSelfRef.alu_tb__DOT__result) != 
            (0U == __Vtask_alu_tb__DOT__check_result__4__expected)))) {
        VL_WRITEF_NX("FAIL: %@\n  A        = %x\n  B        = %x\n  Expected = %x\n  Actual   = %x\n  Zero     = %b\n",0,
                     -1,&(__Vtask_alu_tb__DOT__check_result__4__test_name),
                     32,vlSelfRef.alu_tb__DOT__A,32,
                     vlSelfRef.alu_tb__DOT__B,32,__Vtask_alu_tb__DOT__check_result__4__expected,
                     32,vlSelfRef.alu_tb__DOT__result,
                     1,(0U == vlSelfRef.alu_tb__DOT__result));
        vlSelfRef.alu_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__failed);
    } else {
        VL_WRITEF_NX("PASS: %@ | Result = %x\n",0,-1,
                     &(__Vtask_alu_tb__DOT__check_result__4__test_name),
                     32,vlSelfRef.alu_tb__DOT__result);
        vlSelfRef.alu_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__passed);
    }
    __Vtask_alu_tb__DOT__check_result__5__expected = 8U;
    __Vtask_alu_tb__DOT__check_result__5__control = 2U;
    __Vtask_alu_tb__DOT__check_result__5__b = 0xaU;
    __Vtask_alu_tb__DOT__check_result__5__a = 0xcU;
    __Vtask_alu_tb__DOT__check_result__5__test_name = 
        std::string{"AND"};
    vlSelfRef.alu_tb__DOT__A = __Vtask_alu_tb__DOT__check_result__5__a;
    vlSelfRef.alu_tb__DOT__B = __Vtask_alu_tb__DOT__check_result__5__b;
    vlSelfRef.alu_tb__DOT__ALUControl = __Vtask_alu_tb__DOT__check_result__5__control;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/alu_tb.sv", 
                                         45);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (((vlSelfRef.alu_tb__DOT__result != __Vtask_alu_tb__DOT__check_result__5__expected) 
         | ((0U == vlSelfRef.alu_tb__DOT__result) != 
            (0U == __Vtask_alu_tb__DOT__check_result__5__expected)))) {
        VL_WRITEF_NX("FAIL: %@\n  A        = %x\n  B        = %x\n  Expected = %x\n  Actual   = %x\n  Zero     = %b\n",0,
                     -1,&(__Vtask_alu_tb__DOT__check_result__5__test_name),
                     32,vlSelfRef.alu_tb__DOT__A,32,
                     vlSelfRef.alu_tb__DOT__B,32,__Vtask_alu_tb__DOT__check_result__5__expected,
                     32,vlSelfRef.alu_tb__DOT__result,
                     1,(0U == vlSelfRef.alu_tb__DOT__result));
        vlSelfRef.alu_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__failed);
    } else {
        VL_WRITEF_NX("PASS: %@ | Result = %x\n",0,-1,
                     &(__Vtask_alu_tb__DOT__check_result__5__test_name),
                     32,vlSelfRef.alu_tb__DOT__result);
        vlSelfRef.alu_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__passed);
    }
    __Vtask_alu_tb__DOT__check_result__6__expected = 0xfU;
    __Vtask_alu_tb__DOT__check_result__6__control = 3U;
    __Vtask_alu_tb__DOT__check_result__6__b = 0xaU;
    __Vtask_alu_tb__DOT__check_result__6__a = 5U;
    __Vtask_alu_tb__DOT__check_result__6__test_name = 
        std::string{"OR"};
    vlSelfRef.alu_tb__DOT__A = __Vtask_alu_tb__DOT__check_result__6__a;
    vlSelfRef.alu_tb__DOT__B = __Vtask_alu_tb__DOT__check_result__6__b;
    vlSelfRef.alu_tb__DOT__ALUControl = __Vtask_alu_tb__DOT__check_result__6__control;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/alu_tb.sv", 
                                         45);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (((vlSelfRef.alu_tb__DOT__result != __Vtask_alu_tb__DOT__check_result__6__expected) 
         | ((0U == vlSelfRef.alu_tb__DOT__result) != 
            (0U == __Vtask_alu_tb__DOT__check_result__6__expected)))) {
        VL_WRITEF_NX("FAIL: %@\n  A        = %x\n  B        = %x\n  Expected = %x\n  Actual   = %x\n  Zero     = %b\n",0,
                     -1,&(__Vtask_alu_tb__DOT__check_result__6__test_name),
                     32,vlSelfRef.alu_tb__DOT__A,32,
                     vlSelfRef.alu_tb__DOT__B,32,__Vtask_alu_tb__DOT__check_result__6__expected,
                     32,vlSelfRef.alu_tb__DOT__result,
                     1,(0U == vlSelfRef.alu_tb__DOT__result));
        vlSelfRef.alu_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__failed);
    } else {
        VL_WRITEF_NX("PASS: %@ | Result = %x\n",0,-1,
                     &(__Vtask_alu_tb__DOT__check_result__6__test_name),
                     32,vlSelfRef.alu_tb__DOT__result);
        vlSelfRef.alu_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__passed);
    }
    __Vtask_alu_tb__DOT__check_result__7__expected = 0xfU;
    __Vtask_alu_tb__DOT__check_result__7__control = 6U;
    __Vtask_alu_tb__DOT__check_result__7__b = 0xaU;
    __Vtask_alu_tb__DOT__check_result__7__a = 5U;
    __Vtask_alu_tb__DOT__check_result__7__test_name = 
        std::string{"XOR"};
    vlSelfRef.alu_tb__DOT__A = __Vtask_alu_tb__DOT__check_result__7__a;
    vlSelfRef.alu_tb__DOT__B = __Vtask_alu_tb__DOT__check_result__7__b;
    vlSelfRef.alu_tb__DOT__ALUControl = __Vtask_alu_tb__DOT__check_result__7__control;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/alu_tb.sv", 
                                         45);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (((vlSelfRef.alu_tb__DOT__result != __Vtask_alu_tb__DOT__check_result__7__expected) 
         | ((0U == vlSelfRef.alu_tb__DOT__result) != 
            (0U == __Vtask_alu_tb__DOT__check_result__7__expected)))) {
        VL_WRITEF_NX("FAIL: %@\n  A        = %x\n  B        = %x\n  Expected = %x\n  Actual   = %x\n  Zero     = %b\n",0,
                     -1,&(__Vtask_alu_tb__DOT__check_result__7__test_name),
                     32,vlSelfRef.alu_tb__DOT__A,32,
                     vlSelfRef.alu_tb__DOT__B,32,__Vtask_alu_tb__DOT__check_result__7__expected,
                     32,vlSelfRef.alu_tb__DOT__result,
                     1,(0U == vlSelfRef.alu_tb__DOT__result));
        vlSelfRef.alu_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__failed);
    } else {
        VL_WRITEF_NX("PASS: %@ | Result = %x\n",0,-1,
                     &(__Vtask_alu_tb__DOT__check_result__7__test_name),
                     32,vlSelfRef.alu_tb__DOT__result);
        vlSelfRef.alu_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__passed);
    }
    __Vtask_alu_tb__DOT__check_result__8__expected = 1U;
    __Vtask_alu_tb__DOT__check_result__8__control = 4U;
    __Vtask_alu_tb__DOT__check_result__8__b = 0xaU;
    __Vtask_alu_tb__DOT__check_result__8__a = 5U;
    __Vtask_alu_tb__DOT__check_result__8__test_name = 
        std::string{"SLT positive"};
    vlSelfRef.alu_tb__DOT__A = __Vtask_alu_tb__DOT__check_result__8__a;
    vlSelfRef.alu_tb__DOT__B = __Vtask_alu_tb__DOT__check_result__8__b;
    vlSelfRef.alu_tb__DOT__ALUControl = __Vtask_alu_tb__DOT__check_result__8__control;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/alu_tb.sv", 
                                         45);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (((vlSelfRef.alu_tb__DOT__result != __Vtask_alu_tb__DOT__check_result__8__expected) 
         | ((0U == vlSelfRef.alu_tb__DOT__result) != 
            (0U == __Vtask_alu_tb__DOT__check_result__8__expected)))) {
        VL_WRITEF_NX("FAIL: %@\n  A        = %x\n  B        = %x\n  Expected = %x\n  Actual   = %x\n  Zero     = %b\n",0,
                     -1,&(__Vtask_alu_tb__DOT__check_result__8__test_name),
                     32,vlSelfRef.alu_tb__DOT__A,32,
                     vlSelfRef.alu_tb__DOT__B,32,__Vtask_alu_tb__DOT__check_result__8__expected,
                     32,vlSelfRef.alu_tb__DOT__result,
                     1,(0U == vlSelfRef.alu_tb__DOT__result));
        vlSelfRef.alu_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__failed);
    } else {
        VL_WRITEF_NX("PASS: %@ | Result = %x\n",0,-1,
                     &(__Vtask_alu_tb__DOT__check_result__8__test_name),
                     32,vlSelfRef.alu_tb__DOT__result);
        vlSelfRef.alu_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__passed);
    }
    __Vtask_alu_tb__DOT__check_result__9__expected = 1U;
    __Vtask_alu_tb__DOT__check_result__9__control = 4U;
    __Vtask_alu_tb__DOT__check_result__9__b = 1U;
    __Vtask_alu_tb__DOT__check_result__9__a = 0xffffffffU;
    __Vtask_alu_tb__DOT__check_result__9__test_name = 
        std::string{"SLT negative"};
    vlSelfRef.alu_tb__DOT__A = __Vtask_alu_tb__DOT__check_result__9__a;
    vlSelfRef.alu_tb__DOT__B = __Vtask_alu_tb__DOT__check_result__9__b;
    vlSelfRef.alu_tb__DOT__ALUControl = __Vtask_alu_tb__DOT__check_result__9__control;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/alu_tb.sv", 
                                         45);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (((vlSelfRef.alu_tb__DOT__result != __Vtask_alu_tb__DOT__check_result__9__expected) 
         | ((0U == vlSelfRef.alu_tb__DOT__result) != 
            (0U == __Vtask_alu_tb__DOT__check_result__9__expected)))) {
        VL_WRITEF_NX("FAIL: %@\n  A        = %x\n  B        = %x\n  Expected = %x\n  Actual   = %x\n  Zero     = %b\n",0,
                     -1,&(__Vtask_alu_tb__DOT__check_result__9__test_name),
                     32,vlSelfRef.alu_tb__DOT__A,32,
                     vlSelfRef.alu_tb__DOT__B,32,__Vtask_alu_tb__DOT__check_result__9__expected,
                     32,vlSelfRef.alu_tb__DOT__result,
                     1,(0U == vlSelfRef.alu_tb__DOT__result));
        vlSelfRef.alu_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__failed);
    } else {
        VL_WRITEF_NX("PASS: %@ | Result = %x\n",0,-1,
                     &(__Vtask_alu_tb__DOT__check_result__9__test_name),
                     32,vlSelfRef.alu_tb__DOT__result);
        vlSelfRef.alu_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__passed);
    }
    __Vtask_alu_tb__DOT__check_result__10__expected = 0U;
    __Vtask_alu_tb__DOT__check_result__10__control = 4U;
    __Vtask_alu_tb__DOT__check_result__10__b = 0xffffffffU;
    __Vtask_alu_tb__DOT__check_result__10__a = 1U;
    __Vtask_alu_tb__DOT__check_result__10__test_name = 
        std::string{"SLT false"};
    vlSelfRef.alu_tb__DOT__A = __Vtask_alu_tb__DOT__check_result__10__a;
    vlSelfRef.alu_tb__DOT__B = __Vtask_alu_tb__DOT__check_result__10__b;
    vlSelfRef.alu_tb__DOT__ALUControl = __Vtask_alu_tb__DOT__check_result__10__control;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/alu_tb.sv", 
                                         45);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (((vlSelfRef.alu_tb__DOT__result != __Vtask_alu_tb__DOT__check_result__10__expected) 
         | ((0U == vlSelfRef.alu_tb__DOT__result) != 
            (0U == __Vtask_alu_tb__DOT__check_result__10__expected)))) {
        VL_WRITEF_NX("FAIL: %@\n  A        = %x\n  B        = %x\n  Expected = %x\n  Actual   = %x\n  Zero     = %b\n",0,
                     -1,&(__Vtask_alu_tb__DOT__check_result__10__test_name),
                     32,vlSelfRef.alu_tb__DOT__A,32,
                     vlSelfRef.alu_tb__DOT__B,32,__Vtask_alu_tb__DOT__check_result__10__expected,
                     32,vlSelfRef.alu_tb__DOT__result,
                     1,(0U == vlSelfRef.alu_tb__DOT__result));
        vlSelfRef.alu_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__failed);
    } else {
        VL_WRITEF_NX("PASS: %@ | Result = %x\n",0,-1,
                     &(__Vtask_alu_tb__DOT__check_result__10__test_name),
                     32,vlSelfRef.alu_tb__DOT__result);
        vlSelfRef.alu_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__passed);
    }
    __Vtask_alu_tb__DOT__check_result__11__expected = 1U;
    __Vtask_alu_tb__DOT__check_result__11__control = 7U;
    __Vtask_alu_tb__DOT__check_result__11__b = 0xffffffffU;
    __Vtask_alu_tb__DOT__check_result__11__a = 1U;
    __Vtask_alu_tb__DOT__check_result__11__test_name = 
        std::string{"SLTU true"};
    vlSelfRef.alu_tb__DOT__A = __Vtask_alu_tb__DOT__check_result__11__a;
    vlSelfRef.alu_tb__DOT__B = __Vtask_alu_tb__DOT__check_result__11__b;
    vlSelfRef.alu_tb__DOT__ALUControl = __Vtask_alu_tb__DOT__check_result__11__control;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/alu_tb.sv", 
                                         45);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (((vlSelfRef.alu_tb__DOT__result != __Vtask_alu_tb__DOT__check_result__11__expected) 
         | ((0U == vlSelfRef.alu_tb__DOT__result) != 
            (0U == __Vtask_alu_tb__DOT__check_result__11__expected)))) {
        VL_WRITEF_NX("FAIL: %@\n  A        = %x\n  B        = %x\n  Expected = %x\n  Actual   = %x\n  Zero     = %b\n",0,
                     -1,&(__Vtask_alu_tb__DOT__check_result__11__test_name),
                     32,vlSelfRef.alu_tb__DOT__A,32,
                     vlSelfRef.alu_tb__DOT__B,32,__Vtask_alu_tb__DOT__check_result__11__expected,
                     32,vlSelfRef.alu_tb__DOT__result,
                     1,(0U == vlSelfRef.alu_tb__DOT__result));
        vlSelfRef.alu_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__failed);
    } else {
        VL_WRITEF_NX("PASS: %@ | Result = %x\n",0,-1,
                     &(__Vtask_alu_tb__DOT__check_result__11__test_name),
                     32,vlSelfRef.alu_tb__DOT__result);
        vlSelfRef.alu_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__passed);
    }
    __Vtask_alu_tb__DOT__check_result__12__expected = 0U;
    __Vtask_alu_tb__DOT__check_result__12__control = 7U;
    __Vtask_alu_tb__DOT__check_result__12__b = 1U;
    __Vtask_alu_tb__DOT__check_result__12__a = 0xffffffffU;
    __Vtask_alu_tb__DOT__check_result__12__test_name = 
        std::string{"SLTU false"};
    vlSelfRef.alu_tb__DOT__A = __Vtask_alu_tb__DOT__check_result__12__a;
    vlSelfRef.alu_tb__DOT__B = __Vtask_alu_tb__DOT__check_result__12__b;
    vlSelfRef.alu_tb__DOT__ALUControl = __Vtask_alu_tb__DOT__check_result__12__control;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/alu_tb.sv", 
                                         45);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (((vlSelfRef.alu_tb__DOT__result != __Vtask_alu_tb__DOT__check_result__12__expected) 
         | ((0U == vlSelfRef.alu_tb__DOT__result) != 
            (0U == __Vtask_alu_tb__DOT__check_result__12__expected)))) {
        VL_WRITEF_NX("FAIL: %@\n  A        = %x\n  B        = %x\n  Expected = %x\n  Actual   = %x\n  Zero     = %b\n",0,
                     -1,&(__Vtask_alu_tb__DOT__check_result__12__test_name),
                     32,vlSelfRef.alu_tb__DOT__A,32,
                     vlSelfRef.alu_tb__DOT__B,32,__Vtask_alu_tb__DOT__check_result__12__expected,
                     32,vlSelfRef.alu_tb__DOT__result,
                     1,(0U == vlSelfRef.alu_tb__DOT__result));
        vlSelfRef.alu_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__failed);
    } else {
        VL_WRITEF_NX("PASS: %@ | Result = %x\n",0,-1,
                     &(__Vtask_alu_tb__DOT__check_result__12__test_name),
                     32,vlSelfRef.alu_tb__DOT__result);
        vlSelfRef.alu_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__passed);
    }
    __Vtask_alu_tb__DOT__check_result__13__expected = 0x10U;
    __Vtask_alu_tb__DOT__check_result__13__control = 5U;
    __Vtask_alu_tb__DOT__check_result__13__b = 4U;
    __Vtask_alu_tb__DOT__check_result__13__a = 1U;
    __Vtask_alu_tb__DOT__check_result__13__test_name = 
        std::string{"SLL"};
    vlSelfRef.alu_tb__DOT__A = __Vtask_alu_tb__DOT__check_result__13__a;
    vlSelfRef.alu_tb__DOT__B = __Vtask_alu_tb__DOT__check_result__13__b;
    vlSelfRef.alu_tb__DOT__ALUControl = __Vtask_alu_tb__DOT__check_result__13__control;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/alu_tb.sv", 
                                         45);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (((vlSelfRef.alu_tb__DOT__result != __Vtask_alu_tb__DOT__check_result__13__expected) 
         | ((0U == vlSelfRef.alu_tb__DOT__result) != 
            (0U == __Vtask_alu_tb__DOT__check_result__13__expected)))) {
        VL_WRITEF_NX("FAIL: %@\n  A        = %x\n  B        = %x\n  Expected = %x\n  Actual   = %x\n  Zero     = %b\n",0,
                     -1,&(__Vtask_alu_tb__DOT__check_result__13__test_name),
                     32,vlSelfRef.alu_tb__DOT__A,32,
                     vlSelfRef.alu_tb__DOT__B,32,__Vtask_alu_tb__DOT__check_result__13__expected,
                     32,vlSelfRef.alu_tb__DOT__result,
                     1,(0U == vlSelfRef.alu_tb__DOT__result));
        vlSelfRef.alu_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__failed);
    } else {
        VL_WRITEF_NX("PASS: %@ | Result = %x\n",0,-1,
                     &(__Vtask_alu_tb__DOT__check_result__13__test_name),
                     32,vlSelfRef.alu_tb__DOT__result);
        vlSelfRef.alu_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__passed);
    }
    __Vtask_alu_tb__DOT__check_result__14__expected = 0x40000000U;
    __Vtask_alu_tb__DOT__check_result__14__control = 8U;
    __Vtask_alu_tb__DOT__check_result__14__b = 1U;
    __Vtask_alu_tb__DOT__check_result__14__a = 0x80000000U;
    __Vtask_alu_tb__DOT__check_result__14__test_name = 
        std::string{"SRL"};
    vlSelfRef.alu_tb__DOT__A = __Vtask_alu_tb__DOT__check_result__14__a;
    vlSelfRef.alu_tb__DOT__B = __Vtask_alu_tb__DOT__check_result__14__b;
    vlSelfRef.alu_tb__DOT__ALUControl = __Vtask_alu_tb__DOT__check_result__14__control;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/alu_tb.sv", 
                                         45);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (((vlSelfRef.alu_tb__DOT__result != __Vtask_alu_tb__DOT__check_result__14__expected) 
         | ((0U == vlSelfRef.alu_tb__DOT__result) != 
            (0U == __Vtask_alu_tb__DOT__check_result__14__expected)))) {
        VL_WRITEF_NX("FAIL: %@\n  A        = %x\n  B        = %x\n  Expected = %x\n  Actual   = %x\n  Zero     = %b\n",0,
                     -1,&(__Vtask_alu_tb__DOT__check_result__14__test_name),
                     32,vlSelfRef.alu_tb__DOT__A,32,
                     vlSelfRef.alu_tb__DOT__B,32,__Vtask_alu_tb__DOT__check_result__14__expected,
                     32,vlSelfRef.alu_tb__DOT__result,
                     1,(0U == vlSelfRef.alu_tb__DOT__result));
        vlSelfRef.alu_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__failed);
    } else {
        VL_WRITEF_NX("PASS: %@ | Result = %x\n",0,-1,
                     &(__Vtask_alu_tb__DOT__check_result__14__test_name),
                     32,vlSelfRef.alu_tb__DOT__result);
        vlSelfRef.alu_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__passed);
    }
    __Vtask_alu_tb__DOT__check_result__15__expected = 4U;
    __Vtask_alu_tb__DOT__check_result__15__control = 9U;
    __Vtask_alu_tb__DOT__check_result__15__b = 2U;
    __Vtask_alu_tb__DOT__check_result__15__a = 0x10U;
    __Vtask_alu_tb__DOT__check_result__15__test_name = 
        std::string{"SRA positive"};
    vlSelfRef.alu_tb__DOT__A = __Vtask_alu_tb__DOT__check_result__15__a;
    vlSelfRef.alu_tb__DOT__B = __Vtask_alu_tb__DOT__check_result__15__b;
    vlSelfRef.alu_tb__DOT__ALUControl = __Vtask_alu_tb__DOT__check_result__15__control;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/alu_tb.sv", 
                                         45);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (((vlSelfRef.alu_tb__DOT__result != __Vtask_alu_tb__DOT__check_result__15__expected) 
         | ((0U == vlSelfRef.alu_tb__DOT__result) != 
            (0U == __Vtask_alu_tb__DOT__check_result__15__expected)))) {
        VL_WRITEF_NX("FAIL: %@\n  A        = %x\n  B        = %x\n  Expected = %x\n  Actual   = %x\n  Zero     = %b\n",0,
                     -1,&(__Vtask_alu_tb__DOT__check_result__15__test_name),
                     32,vlSelfRef.alu_tb__DOT__A,32,
                     vlSelfRef.alu_tb__DOT__B,32,__Vtask_alu_tb__DOT__check_result__15__expected,
                     32,vlSelfRef.alu_tb__DOT__result,
                     1,(0U == vlSelfRef.alu_tb__DOT__result));
        vlSelfRef.alu_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__failed);
    } else {
        VL_WRITEF_NX("PASS: %@ | Result = %x\n",0,-1,
                     &(__Vtask_alu_tb__DOT__check_result__15__test_name),
                     32,vlSelfRef.alu_tb__DOT__result);
        vlSelfRef.alu_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__passed);
    }
    __Vtask_alu_tb__DOT__check_result__16__expected = 0xc0000000U;
    __Vtask_alu_tb__DOT__check_result__16__control = 9U;
    __Vtask_alu_tb__DOT__check_result__16__b = 1U;
    __Vtask_alu_tb__DOT__check_result__16__a = 0x80000000U;
    __Vtask_alu_tb__DOT__check_result__16__test_name = 
        std::string{"SRA negative"};
    vlSelfRef.alu_tb__DOT__A = __Vtask_alu_tb__DOT__check_result__16__a;
    vlSelfRef.alu_tb__DOT__B = __Vtask_alu_tb__DOT__check_result__16__b;
    vlSelfRef.alu_tb__DOT__ALUControl = __Vtask_alu_tb__DOT__check_result__16__control;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/alu_tb.sv", 
                                         45);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (((vlSelfRef.alu_tb__DOT__result != __Vtask_alu_tb__DOT__check_result__16__expected) 
         | ((0U == vlSelfRef.alu_tb__DOT__result) != 
            (0U == __Vtask_alu_tb__DOT__check_result__16__expected)))) {
        VL_WRITEF_NX("FAIL: %@\n  A        = %x\n  B        = %x\n  Expected = %x\n  Actual   = %x\n  Zero     = %b\n",0,
                     -1,&(__Vtask_alu_tb__DOT__check_result__16__test_name),
                     32,vlSelfRef.alu_tb__DOT__A,32,
                     vlSelfRef.alu_tb__DOT__B,32,__Vtask_alu_tb__DOT__check_result__16__expected,
                     32,vlSelfRef.alu_tb__DOT__result,
                     1,(0U == vlSelfRef.alu_tb__DOT__result));
        vlSelfRef.alu_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__failed);
    } else {
        VL_WRITEF_NX("PASS: %@ | Result = %x\n",0,-1,
                     &(__Vtask_alu_tb__DOT__check_result__16__test_name),
                     32,vlSelfRef.alu_tb__DOT__result);
        vlSelfRef.alu_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__passed);
    }
    __Vtask_alu_tb__DOT__check_result__17__expected = 0xfffffffeU;
    __Vtask_alu_tb__DOT__check_result__17__control = 9U;
    __Vtask_alu_tb__DOT__check_result__17__b = 2U;
    __Vtask_alu_tb__DOT__check_result__17__a = 0xfffffff8U;
    __Vtask_alu_tb__DOT__check_result__17__test_name = 
        std::string{"SRA negative 2"};
    vlSelfRef.alu_tb__DOT__A = __Vtask_alu_tb__DOT__check_result__17__a;
    vlSelfRef.alu_tb__DOT__B = __Vtask_alu_tb__DOT__check_result__17__b;
    vlSelfRef.alu_tb__DOT__ALUControl = __Vtask_alu_tb__DOT__check_result__17__control;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/alu_tb.sv", 
                                         45);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (((vlSelfRef.alu_tb__DOT__result != __Vtask_alu_tb__DOT__check_result__17__expected) 
         | ((0U == vlSelfRef.alu_tb__DOT__result) != 
            (0U == __Vtask_alu_tb__DOT__check_result__17__expected)))) {
        VL_WRITEF_NX("FAIL: %@\n  A        = %x\n  B        = %x\n  Expected = %x\n  Actual   = %x\n  Zero     = %b\n",0,
                     -1,&(__Vtask_alu_tb__DOT__check_result__17__test_name),
                     32,vlSelfRef.alu_tb__DOT__A,32,
                     vlSelfRef.alu_tb__DOT__B,32,__Vtask_alu_tb__DOT__check_result__17__expected,
                     32,vlSelfRef.alu_tb__DOT__result,
                     1,(0U == vlSelfRef.alu_tb__DOT__result));
        vlSelfRef.alu_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__failed);
    } else {
        VL_WRITEF_NX("PASS: %@ | Result = %x\n",0,-1,
                     &(__Vtask_alu_tb__DOT__check_result__17__test_name),
                     32,vlSelfRef.alu_tb__DOT__result);
        vlSelfRef.alu_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__passed);
    }
    __Vtask_alu_tb__DOT__check_result__18__expected = 0U;
    __Vtask_alu_tb__DOT__check_result__18__control = 0xfU;
    __Vtask_alu_tb__DOT__check_result__18__b = 5U;
    __Vtask_alu_tb__DOT__check_result__18__a = 0xaU;
    __Vtask_alu_tb__DOT__check_result__18__test_name = 
        std::string{"INVALID"};
    vlSelfRef.alu_tb__DOT__A = __Vtask_alu_tb__DOT__check_result__18__a;
    vlSelfRef.alu_tb__DOT__B = __Vtask_alu_tb__DOT__check_result__18__b;
    vlSelfRef.alu_tb__DOT__ALUControl = __Vtask_alu_tb__DOT__check_result__18__control;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/alu_tb.sv", 
                                         45);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (((vlSelfRef.alu_tb__DOT__result != __Vtask_alu_tb__DOT__check_result__18__expected) 
         | ((0U == vlSelfRef.alu_tb__DOT__result) != 
            (0U == __Vtask_alu_tb__DOT__check_result__18__expected)))) {
        VL_WRITEF_NX("FAIL: %@\n  A        = %x\n  B        = %x\n  Expected = %x\n  Actual   = %x\n  Zero     = %b\n",0,
                     -1,&(__Vtask_alu_tb__DOT__check_result__18__test_name),
                     32,vlSelfRef.alu_tb__DOT__A,32,
                     vlSelfRef.alu_tb__DOT__B,32,__Vtask_alu_tb__DOT__check_result__18__expected,
                     32,vlSelfRef.alu_tb__DOT__result,
                     1,(0U == vlSelfRef.alu_tb__DOT__result));
        vlSelfRef.alu_tb__DOT__failed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__failed);
    } else {
        VL_WRITEF_NX("PASS: %@ | Result = %x\n",0,-1,
                     &(__Vtask_alu_tb__DOT__check_result__18__test_name),
                     32,vlSelfRef.alu_tb__DOT__result);
        vlSelfRef.alu_tb__DOT__passed = ((IData)(1U) 
                                         + vlSelfRef.alu_tb__DOT__passed);
    }
    VL_WRITEF_NX("\n============================\n       ALU TEST SUMMARY\n============================\nPassed: %0d\nFailed: %0d\nTotal:  %0d\n============================\n",0,
                 32,vlSelfRef.alu_tb__DOT__passed,32,
                 vlSelfRef.alu_tb__DOT__failed,32,(vlSelfRef.alu_tb__DOT__passed 
                                                   + vlSelfRef.alu_tb__DOT__failed));
    if ((0U == vlSelfRef.alu_tb__DOT__failed)) {
        VL_WRITEF_NX("ALL TESTS PASSED!\n",0);
    } else {
        VL_WRITEF_NX("SOME TESTS FAILED!\n",0);
    }
    VL_FINISH_MT("tb/alu_tb.sv", 129, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Valu_tb___024root___dump_triggers__act(Valu_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Valu_tb___024root___eval_triggers__act(Valu_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Valu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu_tb___024root___eval_triggers__act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, vlSelfRef.__VdlySched.awaitingCurrentTime());
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Valu_tb___024root___dump_triggers__act(vlSelf);
    }
#endif
}
