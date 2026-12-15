// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsim_top.h for the primary calling header

#include "Vsim_top__pch.h"

VlCoroutine Vsim_top___024root___eval_initial__TOP__Vtiming__0(Vsim_top___024root* vlSelf);
VlCoroutine Vsim_top___024root___eval_initial__TOP__Vtiming__1(Vsim_top___024root* vlSelf);
VlCoroutine Vsim_top___024root___eval_initial__TOP__Vtiming__2(Vsim_top___024root* vlSelf);

void Vsim_top___024root___eval_initial(Vsim_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___eval_initial\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        vlSelfRef.sim_top__DOT__clk = 0U;
        vlSymsp->_vm_contextp__->dumpfile("obj_dir/sim.vcd"s);
        vlSymsp->_traceDumpOpen();
    }
    vlSelfRef.__VtraceActivity[1U] = 1U;
    Vsim_top___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vsim_top___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    Vsim_top___024root___eval_initial__TOP__Vtiming__2(vlSelf);
}

void Vsim_top___024root___eval_sample(Vsim_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___eval_sample\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsim_top___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vsim_top___024root___eval_ico(Vsim_top___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___eval_ico\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vsim_top___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vsim_top___024root___timing_ready(Vsim_top___024root* vlSelf);
void Vsim_top___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vsim_top___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vsim_top___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
void Vsim_top___024root___timing_resume(Vsim_top___024root* vlSelf);

bool Vsim_top___024root___eval_act(Vsim_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___eval_act\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        ::CData/*0:0*/ __Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_h966a2335__0;
        __Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_h966a2335__0 = 0;
        __Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_h966a2335__0 
            = (1U & (~ (::IData)(vlSelfRef.sim_top__DOT__rst)));
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(
                                                            ((vlSelfRef.__Vnontrivs.__VdlySched.awaitingCurrentTime() 
                                                              << 4U) 
                                                             | (((((~ (::IData)(vlSelfRef.sim_top__DOT__clk)) 
                                                                   & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__sim_top__DOT__clk__0)) 
                                                                  << 3U) 
                                                                 | (((::IData)(__Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_h966a2335__0) 
                                                                     != (::IData)(vlSelfRef.__Vtrigprevexpr_h966a2335__1)) 
                                                                    << 2U)) 
                                                                | ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__done) 
                                                                     != (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__sim_top__DOT__tb__DOT__done__0)) 
                                                                    << 1U) 
                                                                   | ((::IData)(vlSelfRef.sim_top__DOT__clk) 
                                                                      & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__sim_top__DOT__clk__0))))))));
        vlSelfRef.__Vtrigprevexpr___TOP__sim_top__DOT__clk__0 
            = vlSelfRef.sim_top__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__sim_top__DOT__tb__DOT__done__0 
            = vlSelfRef.sim_top__DOT__tb__DOT__done;
        vlSelfRef.__Vtrigprevexpr_h966a2335__1 = __Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_h966a2335__0;
    }
    Vsim_top___024root___timing_ready(vlSelf);
    Vsim_top___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vsim_top___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vsim_top___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vsim_top___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vsim_top___024root___timing_resume(vlSelf);
        {
            // Inlined CFunc: _eval_body__act
            if ((((0x000000000000000fULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _act_comb__TOP__0
                    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__b0__DOT__rst 
                        = ((::IData)(vlSelfRef.sim_top__DOT__rst) 
                           | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__rst_extra));
                }
            }
        }
    }
    return (__VactExecute);
}

bool Vsim_top___024root___eval_inact(Vsim_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___eval_inact\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("/workspaces/UBA/taller2/ejercicios/lib/sim_top.sv", 5, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vsim_top___024root___nba_sequent__TOP__0(Vsim_top___024root* vlSelf);
void Vsim_top___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vsim_top___024root___eval_nba(Vsim_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___eval_nba\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vsim_top___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vsim_top___024root___nba_sequent__TOP__0(vlSelf);
                vlSelfRef.__VtraceActivity[3U] = 1U;
            }
            if ((((0x000000000000000fULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _act_comb__TOP__0
                    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__b0__DOT__rst 
                        = ((::IData)(vlSelfRef.sim_top__DOT__rst) 
                           | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__rst_extra));
                }
            }
        }
        Vsim_top___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vsim_top___024root___eval_obs(Vsim_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___eval_obs\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vsim_top___024root___eval_react(Vsim_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___eval_react\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vsim_top___024root___eval_postponed(Vsim_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___eval_postponed\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vsim_top___024root____VbeforeTrig_he6df0dba__0(Vsim_top___024root* vlSelf, const char* __VeventDescription);
void Vsim_top___024root____VbeforeTrig_h0ef4912b__0(Vsim_top___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vsim_top___024root___eval_initial__TOP__Vtiming__0(Vsim_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ sim_top__DOT__unnamedblk1_1__DOT____Vrepeat0;
    sim_top__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    ::IData/*31:0*/ sim_top__DOT__unnamedblk1_2__DOT____Vrepeat1;
    sim_top__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0;
    // Body
    vlSelfRef.sim_top__DOT__rst = 1U;
    sim_top__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    while (VL_LTS_III(32, 0U, sim_top__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vsim_top___024root____VbeforeTrig_he6df0dba__0(vlSelf, 
                                                       "@(posedge sim_top.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0dba__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge sim_top.clk)", 
                                                                         "/workspaces/UBA/taller2/ejercicios/lib/sim_top.sv", 
                                                                         21);
        sim_top__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (sim_top__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (::IData)(1U));
    }
    vlSelfRef.sim_top__DOT__rst = 0U;
    while ((1U & (~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__done)))) {
        Vsim_top___024root____VbeforeTrig_h0ef4912b__0(vlSelf, 
                                                       "@( sim_top.tb.done)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h0ef4912b__0.trigger(1U, 
                                                                         nullptr, 
                                                                         "@( sim_top.tb.done)", 
                                                                         "/workspaces/UBA/taller2/ejercicios/lib/sim_top.sv", 
                                                                         23);
    }
    sim_top__DOT__unnamedblk1_2__DOT____Vrepeat1 = 2U;
    while (VL_LTS_III(32, 0U, sim_top__DOT__unnamedblk1_2__DOT____Vrepeat1)) {
        Vsim_top___024root____VbeforeTrig_he6df0dba__0(vlSelf, 
                                                       "@(posedge sim_top.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0dba__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge sim_top.clk)", 
                                                                         "/workspaces/UBA/taller2/ejercicios/lib/sim_top.sv", 
                                                                         24);
        sim_top__DOT__unnamedblk1_2__DOT____Vrepeat1 
            = (sim_top__DOT__unnamedblk1_2__DOT____Vrepeat1 
               - (::IData)(1U));
    }
    if (VL_UNLIKELY(((1U & (~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__pass_all)))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: sim_top.sv:25: Assertion failed in %m: Hubo tests que fallaron\n",3, 'M',vlSymsp->__Vm_topNames[1].c_str(),"", 'T',-12
                     , '#',64,VL_TIME_UNITED_Q(1));
        VL_STOP_MT("/workspaces/UBA/taller2/ejercicios/lib/sim_top.sv", 25, "", false);
    }
    VL_FINISH_MT("/workspaces/UBA/taller2/ejercicios/lib/sim_top.sv", 26, "");
    co_return;
}

void Vsim_top___024root____VbeforeTrig_hf94defb6__0(Vsim_top___024root* vlSelf, const char* __VeventDescription);
void Vsim_top___024root____VbeforeTrig_he6df0e7f__0(Vsim_top___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vsim_top___024root___eval_initial__TOP__Vtiming__1(Vsim_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_1;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_1 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_2;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_2 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_4;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_4 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_5;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_5 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_7;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_7 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_8;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_8 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_10;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_10 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_11;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_11 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_13;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_13 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_14;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_14 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_16;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_16 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_17;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_17 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_19;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_19 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_20;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_20 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_22;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_22 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_23;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_23 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_25;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_25 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_26;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_26 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_28;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_28 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_29;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_29 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_31;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_31 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_32;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_32 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_34;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_34 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_35;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_35 = 0;
    // Body
    vlSelfRef.sim_top__DOT__tb__DOT__rst_extra = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we_s = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__nfail = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__npass = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__done = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__pass_all = 1U;
    while (vlSelfRef.sim_top__DOT__rst) {
        Vsim_top___024root____VbeforeTrig_hf94defb6__0(vlSelf, 
                                                       "@( (~ sim_top.rst))");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hf94defb6__0.trigger(1U, 
                                                                         nullptr, 
                                                                         "@( (~ sim_top.rst))", 
                                                                         "/workspaces/UBA/taller2/ejercicios/lib/tb_seq.svh", 
                                                                         9);
        vlSelfRef.__VtraceActivity[2U] = 1U;
    }
    Vsim_top___024root____VbeforeTrig_he6df0e7f__0(vlSelf, 
                                                   "@(negedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0e7f__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller2/ejercicios/lib/tb_seq.svh", 
                                                                     10);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_2 = 0U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_1 
        = vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__q;
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_0 = "reset A"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_1 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_2)) {
        VL_WRITEF_NX("\033[31mFAIL: %s  got=%0d (%b)  exp=%0d (%b)\033[0m\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_0)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_1
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_1
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_2
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_2);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("\033[32mPASS: %s\033[0m\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_0));
        vlSelfRef.sim_top__DOT__tb__DOT__npass = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__npass);
    }
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_5 = 0U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_4 
        = vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__b4__DOT__q;
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_3 = "reset B"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_4 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_5)) {
        VL_WRITEF_NX("\033[31mFAIL: %s  got=%0d (%b)  exp=%0d (%b)\033[0m\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_3)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_4
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_4
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_5
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_5);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("\033[32mPASS: %s\033[0m\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_3));
        vlSelfRef.sim_top__DOT__tb__DOT__npass = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__npass);
    }
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_8 = 0U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_7 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b3__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b2__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b1__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b0__DOT__q)));
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_6 = "reset S"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_7 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_8)) {
        VL_WRITEF_NX("\033[31mFAIL: %s  got=%0d (%b)  exp=%0d (%b)\033[0m\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_6)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_7
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_7
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_8
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_8);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("\033[32mPASS: %s\033[0m\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_6));
        vlSelfRef.sim_top__DOT__tb__DOT__npass = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__npass);
    }
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 3U;
    vlSelfRef.sim_top__DOT__tb__DOT__we_a = 1U;
    Vsim_top___024root____VbeforeTrig_he6df0dba__0(vlSelf, 
                                                   "@(posedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0dba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller2/ejercicios/lib/tb_seq.svh", 
                                                                     44);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    Vsim_top___024root____VbeforeTrig_he6df0e7f__0(vlSelf, 
                                                   "@(negedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0e7f__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller2/ejercicios/lib/tb_seq.svh", 
                                                                     45);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we_s = 0U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_11 = 3U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_10 
        = vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__q;
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_9 = "A=3"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_10 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_11)) {
        VL_WRITEF_NX("\033[31mFAIL: %s  got=%0d (%b)  exp=%0d (%b)\033[0m\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_9)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_10
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_10
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_11
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_11);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("\033[32mPASS: %s\033[0m\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_9));
        vlSelfRef.sim_top__DOT__tb__DOT__npass = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__npass);
    }
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 5U;
    vlSelfRef.sim_top__DOT__tb__DOT__we_b = 1U;
    Vsim_top___024root____VbeforeTrig_he6df0dba__0(vlSelf, 
                                                   "@(posedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0dba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller2/ejercicios/lib/tb_seq.svh", 
                                                                     44);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    Vsim_top___024root____VbeforeTrig_he6df0e7f__0(vlSelf, 
                                                   "@(negedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0e7f__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller2/ejercicios/lib/tb_seq.svh", 
                                                                     45);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we_s = 0U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_14 = 5U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_13 
        = vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__b4__DOT__q;
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_12 = "B=5"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_13 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_14)) {
        VL_WRITEF_NX("\033[31mFAIL: %s  got=%0d (%b)  exp=%0d (%b)\033[0m\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_12)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_13
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_13
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_14
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_14);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("\033[32mPASS: %s\033[0m\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_12));
        vlSelfRef.sim_top__DOT__tb__DOT__npass = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__npass);
    }
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_17 = 3U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_16 
        = vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__q;
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_15 = "A sigue 3"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_16 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_17)) {
        VL_WRITEF_NX("\033[31mFAIL: %s  got=%0d (%b)  exp=%0d (%b)\033[0m\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_15)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_16
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_16
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_17
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_17);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("\033[32mPASS: %s\033[0m\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_15));
        vlSelfRef.sim_top__DOT__tb__DOT__npass = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__npass);
    }
    vlSelfRef.sim_top__DOT__tb__DOT__we_s = 1U;
    Vsim_top___024root____VbeforeTrig_he6df0dba__0(vlSelf, 
                                                   "@(posedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0dba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller2/ejercicios/lib/tb_seq.svh", 
                                                                     44);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    Vsim_top___024root____VbeforeTrig_he6df0e7f__0(vlSelf, 
                                                   "@(negedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0e7f__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller2/ejercicios/lib/tb_seq.svh", 
                                                                     45);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we_s = 0U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_20 = 8U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_19 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b3__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b2__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b1__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b0__DOT__q)));
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_18 = "S=3+5"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_19 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_20)) {
        VL_WRITEF_NX("\033[31mFAIL: %s  got=%0d (%b)  exp=%0d (%b)\033[0m\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_18)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_19
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_19
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_20
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_20);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("\033[32mPASS: %s\033[0m\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_18));
        vlSelfRef.sim_top__DOT__tb__DOT__npass = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__npass);
    }
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_23 = 3U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_22 
        = vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__q;
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_21 = "A no se movio al sumar"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_22 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_23)) {
        VL_WRITEF_NX("\033[31mFAIL: %s  got=%0d (%b)  exp=%0d (%b)\033[0m\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_21)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_22
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_22
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_23
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_23);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("\033[32mPASS: %s\033[0m\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_21));
        vlSelfRef.sim_top__DOT__tb__DOT__npass = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__npass);
    }
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_26 = 5U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_25 
        = vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__b4__DOT__q;
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_24 = "B no se movio al sumar"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_25 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_26)) {
        VL_WRITEF_NX("\033[31mFAIL: %s  got=%0d (%b)  exp=%0d (%b)\033[0m\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_24)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_25
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_25
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_26
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_26);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("\033[32mPASS: %s\033[0m\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_24));
        vlSelfRef.sim_top__DOT__tb__DOT__npass = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__npass);
    }
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 7U;
    vlSelfRef.sim_top__DOT__tb__DOT__we_a = 1U;
    vlSelfRef.sim_top__DOT__tb__DOT__we_s = 1U;
    Vsim_top___024root____VbeforeTrig_he6df0dba__0(vlSelf, 
                                                   "@(posedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0dba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller2/ejercicios/lib/tb_seq.svh", 
                                                                     44);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    Vsim_top___024root____VbeforeTrig_he6df0e7f__0(vlSelf, 
                                                   "@(negedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0e7f__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller2/ejercicios/lib/tb_seq.svh", 
                                                                     45);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we_s = 0U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_29 = 7U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_28 
        = vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__q;
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_27 = "mismo flanco: A=7"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_28 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_29)) {
        VL_WRITEF_NX("\033[31mFAIL: %s  got=%0d (%b)  exp=%0d (%b)\033[0m\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_27)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_28
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_28
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_29
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_29);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("\033[32mPASS: %s\033[0m\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_27));
        vlSelfRef.sim_top__DOT__tb__DOT__npass = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__npass);
    }
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_32 = 8U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_31 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b3__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b2__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b1__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b0__DOT__q)));
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_30 = "mismo flanco: S sigue 3+5 (operandos viejos)"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_31 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_32)) {
        VL_WRITEF_NX("\033[31mFAIL: %s  got=%0d (%b)  exp=%0d (%b)\033[0m\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_30)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_31
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_31
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_32
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_32);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("\033[32mPASS: %s\033[0m\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_30));
        vlSelfRef.sim_top__DOT__tb__DOT__npass = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__npass);
    }
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_35 = 5U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_34 
        = vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__b4__DOT__q;
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_33 = "mismo flanco: B intacto"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_34 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_35)) {
        VL_WRITEF_NX("\033[31mFAIL: %s  got=%0d (%b)  exp=%0d (%b)\033[0m\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_33)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_34
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_34
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_35
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_35);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("\033[32mPASS: %s\033[0m\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_33));
        vlSelfRef.sim_top__DOT__tb__DOT__npass = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__npass);
    }
    if ((0U == vlSelfRef.sim_top__DOT__tb__DOT__nfail)) {
        VL_WRITEF_NX("\n\033[1;32m\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\n  \342\234\223  PASS: todos los tests pasaron\n\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\033[0m\n\n",0);
        vlSelfRef.sim_top__DOT__tb__DOT__pass_all = 1U;
    } else {
        VL_WRITEF_NX("\n\033[1;31m\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\n  \342\234\227  FAIL: hubo tests que fallaron\n\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\342\224\201\033[0m\n\n",0);
        vlSelfRef.sim_top__DOT__tb__DOT__pass_all = 0U;
    }
    vlSelfRef.sim_top__DOT__tb__DOT__done = 1U;
    vlSelfRef.__VtraceActivity[2U] = 1U;
    co_return;
}

VlCoroutine Vsim_top___024root___eval_initial__TOP__Vtiming__2(Vsim_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___eval_initial__TOP__Vtiming__2\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                         nullptr, 
                                                         "/workspaces/UBA/taller2/ejercicios/lib/sim_top.sv", 
                                                         12);
        vlSelfRef.sim_top__DOT__clk = (1U & (~ (::IData)(vlSelfRef.sim_top__DOT__clk)));
    }
    co_return;
}

bool Vsim_top___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___trigger_anySet__ico\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

bool Vsim_top___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___trigger_anySet__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vsim_top___024root___nba_sequent__TOP__0(Vsim_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___nba_sequent__TOP__0\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b2__DOT__q 
        = ((~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__b0__DOT__rst)) 
           & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__we_s)
               ? (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b2__DOT__din)
               : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b2__DOT__q)));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b1__DOT__q 
        = ((~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__b0__DOT__rst)) 
           & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__we_s)
               ? (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b1__DOT__din)
               : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b1__DOT__q)));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b3__DOT__q 
        = ((~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__b0__DOT__rst)) 
           & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__we_s)
               ? (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b3__DOT__din)
               : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b3__DOT__q)));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b0__DOT__q 
        = (1U & ((~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__b0__DOT__rst)) 
                 & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__we_s)
                     ? (::IData)(vlSelfRef.__Vdfg_Regularize_188)
                     : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b0__DOT__q))));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__b4__DOT__b3__DOT__q 
        = (1U & ((~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__b0__DOT__rst)) 
                 & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__we_b)
                     ? ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__force_in) 
                        >> 3U) : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__b4__DOT__b3__DOT__q))));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__b4__DOT__b2__DOT__q 
        = (1U & ((~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__b0__DOT__rst)) 
                 & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__we_b)
                     ? ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__force_in) 
                        >> 2U) : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__b4__DOT__b2__DOT__q))));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__b4__DOT__b1__DOT__q 
        = (1U & ((~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__b0__DOT__rst)) 
                 & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__we_b)
                     ? ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__force_in) 
                        >> 1U) : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__b4__DOT__b1__DOT__q))));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__b4__DOT__b0__DOT__q 
        = (1U & ((~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__b0__DOT__rst)) 
                 & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__we_b)
                     ? (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__force_in)
                     : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__b4__DOT__b0__DOT__q))));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__b3__DOT__q 
        = (1U & ((~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__b0__DOT__rst)) 
                 & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__we_a)
                     ? ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__force_in) 
                        >> 3U) : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__b3__DOT__q))));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__b2__DOT__q 
        = (1U & ((~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__b0__DOT__rst)) 
                 & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__we_a)
                     ? ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__force_in) 
                        >> 2U) : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__b2__DOT__q))));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__b1__DOT__q 
        = (1U & ((~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__b0__DOT__rst)) 
                 & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__we_a)
                     ? ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__force_in) 
                        >> 1U) : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__b1__DOT__q))));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__b0__DOT__q 
        = (1U & ((~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__b0__DOT__rst)) 
                 & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__we_a)
                     ? (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__force_in)
                     : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__b0__DOT__q))));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__b4__DOT__q 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__b4__DOT__b3__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__b4__DOT__b2__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__b4__DOT__b1__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__b4__DOT__b0__DOT__q)));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__q 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__b3__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__b2__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__b1__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__b0__DOT__q)));
    vlSelfRef.__Vdfg_Regularize_187 = ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__q) 
                                       & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__b4__DOT__q));
    vlSelfRef.__Vdfg_Regularize_188 = ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__q) 
                                       ^ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__b4__DOT__q));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b1__DOT__din 
        = (1U & ((::IData)(vlSelfRef.__Vdfg_Regularize_187) 
                 ^ ((::IData)(vlSelfRef.__Vdfg_Regularize_188) 
                    >> 1U)));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__sumador_4b__DOT__fa2__DOT__ha1__DOT__b 
        = (1U & (((::IData)(vlSelfRef.__Vdfg_Regularize_187) 
                  >> 1U) | ((::IData)(vlSelfRef.__Vdfg_Regularize_187) 
                            & ((::IData)(vlSelfRef.__Vdfg_Regularize_188) 
                               >> 1U))));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b2__DOT__din 
        = (1U & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__sumador_4b__DOT__fa2__DOT__ha1__DOT__b) 
                 ^ ((::IData)(vlSelfRef.__Vdfg_Regularize_188) 
                    >> 2U)));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b3__DOT__din 
        = (1U & ((((::IData)(vlSelfRef.__Vdfg_Regularize_187) 
                   >> 2U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__sumador_4b__DOT__fa2__DOT__ha1__DOT__b) 
                             & ((::IData)(vlSelfRef.__Vdfg_Regularize_188) 
                                >> 2U))) ^ ((::IData)(vlSelfRef.__Vdfg_Regularize_188) 
                                            >> 3U)));
}

void Vsim_top___024root___timing_ready(Vsim_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___timing_ready\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((((1ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VtrigSched_he6df0dba__0.ready(
                                                              "@(posedge sim_top.clk)");
    }
    if ((((2ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h0ef4912b__0.ready(
                                                              "@( sim_top.tb.done)");
    }
    if ((((4ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VtrigSched_hf94defb6__0.ready(
                                                              "@( (~ sim_top.rst))");
    }
    if ((((8ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VtrigSched_he6df0e7f__0.ready(
                                                              "@(negedge sim_top.clk)");
    }
}

void Vsim_top___024root___timing_resume(Vsim_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___timing_resume\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vnontrivs.__VtrigSched_he6df0dba__0.moveToResumeQueue(
                                                                      "@(posedge sim_top.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_h0ef4912b__0.moveToResumeQueue(
                                                                      "@( sim_top.tb.done)");
    vlSelfRef.__Vnontrivs.__VtrigSched_hf94defb6__0.moveToResumeQueue(
                                                                      "@( (~ sim_top.rst))");
    vlSelfRef.__Vnontrivs.__VtrigSched_he6df0e7f__0.moveToResumeQueue(
                                                                      "@(negedge sim_top.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_he6df0dba__0.resume(
                                                           "@(posedge sim_top.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_h0ef4912b__0.resume(
                                                           "@( sim_top.tb.done)");
    vlSelfRef.__Vnontrivs.__VtrigSched_hf94defb6__0.resume(
                                                           "@( (~ sim_top.rst))");
    vlSelfRef.__Vnontrivs.__VtrigSched_he6df0e7f__0.resume(
                                                           "@(negedge sim_top.clk)");
    if ((((0x0000000000000010ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VdlySched.resume();
    }
}

void Vsim_top___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vsim_top___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((1U > n));
}

void Vsim_top___024root____VbeforeTrig_he6df0dba__0(Vsim_top___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root____VbeforeTrig_he6df0dba__0\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (::QData)((::IData)(((((~ (::IData)(vlSelfRef.sim_top__DOT__clk)) 
                                        & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__sim_top__DOT__clk__0)) 
                                       << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__clk) 
                                                 & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__sim_top__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__sim_top__DOT__clk__0 
        = vlSelfRef.sim_top__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_he6df0dba__0.ready(__VeventDescription);
    }
    if ((8ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_he6df0e7f__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

void Vsim_top___024root____VbeforeTrig_h0ef4912b__0(Vsim_top___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root____VbeforeTrig_h0ef4912b__0\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (::QData)((::IData)((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__done) 
                                       != (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__sim_top__DOT__tb__DOT__done__0)) 
                                      << 1U)));
    vlSelfRef.__Vtrigprevexpr___TOP__sim_top__DOT__tb__DOT__done__0 
        = vlSelfRef.sim_top__DOT__tb__DOT__done;
    if ((2ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h0ef4912b__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

void Vsim_top___024root____VbeforeTrig_hf94defb6__0(Vsim_top___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root____VbeforeTrig_hf94defb6__0\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::QData/*63:0*/, 1> __VTmp;
    ::CData/*0:0*/ __Vtrigprevexpr_h966a2335__0;
    __Vtrigprevexpr_h966a2335__0 = 0;
    // Body
    __Vtrigprevexpr_h966a2335__0 = (1U & (~ (::IData)(vlSelfRef.sim_top__DOT__rst)));
    __VTmp[0U] = (::QData)((::IData)((((::IData)(__Vtrigprevexpr_h966a2335__0) 
                                       != (::IData)(vlSelfRef.__Vtrigprevexpr_h966a2335__1)) 
                                      << 2U)));
    vlSelfRef.__Vtrigprevexpr_h966a2335__1 = __Vtrigprevexpr_h966a2335__0;
    if ((4ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_hf94defb6__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

void Vsim_top___024root____VbeforeTrig_he6df0e7f__0(Vsim_top___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root____VbeforeTrig_he6df0e7f__0\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (::QData)((::IData)(((((~ (::IData)(vlSelfRef.sim_top__DOT__clk)) 
                                        & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__sim_top__DOT__clk__0)) 
                                       << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__clk) 
                                                 & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__sim_top__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__sim_top__DOT__clk__0 
        = vlSelfRef.sim_top__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_he6df0dba__0.ready(__VeventDescription);
    }
    if ((8ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_he6df0e7f__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vsim_top___024root___eval_debug_assertions(Vsim_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___eval_debug_assertions\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
