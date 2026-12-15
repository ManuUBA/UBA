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
                    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__rst 
                        = ((::IData)(vlSelfRef.sim_top__DOT__rst) 
                           | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__rst_extra));
                }
            }
            if ((((0x000000000000000dULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _act_comb__TOP__1
                    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__din 
                        = ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__force_en)
                            ? (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__force_in)
                            : ((2U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__src))
                                ? ((1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__src))
                                    ? ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b3__DOT__q) 
                                         << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b2__DOT__q) 
                                                   << 2U)) 
                                       | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b1__DOT__q) 
                                           << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b0__DOT__q)))
                                    : ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b3__DOT__q) 
                                         << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b2__DOT__q) 
                                                   << 2U)) 
                                       | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b1__DOT__q) 
                                           << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b0__DOT__q))))
                                : ((1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__src))
                                    ? ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b3__DOT__q) 
                                         << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b2__DOT__q) 
                                                   << 2U)) 
                                       | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b1__DOT__q) 
                                           << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b0__DOT__q)))
                                    : ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b3__DOT__q) 
                                         << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b2__DOT__q) 
                                                   << 2U)) 
                                       | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b1__DOT__q) 
                                           << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__q))))));
                }
                vlSelfRef.__VtraceActivity[3U] = 1U;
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

void Vsim_top___024root___eval_body__nba(Vsim_top___024root* vlSelf);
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
        Vsim_top___024root___eval_body__nba(vlSelf);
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
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__force_reg__dest_12;
    __Vtask_sim_top__DOT__tb__DOT__force_reg__dest_12 = 0;
    ::CData/*3:0*/ __Vtask_sim_top__DOT__tb__DOT__force_reg__val_13;
    __Vtask_sim_top__DOT__tb__DOT__force_reg__val_13 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_15;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_15 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_16;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_16 = 0;
    ::CData/*1:0*/ __Vtask_sim_top__DOT__tb__DOT__copy__from_17;
    __Vtask_sim_top__DOT__tb__DOT__copy__from_17 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__copy__dest_18;
    __Vtask_sim_top__DOT__tb__DOT__copy__dest_18 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_20;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_20 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_21;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_21 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_23;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_23 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_24;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_24 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__force_reg__dest_25;
    __Vtask_sim_top__DOT__tb__DOT__force_reg__dest_25 = 0;
    ::CData/*3:0*/ __Vtask_sim_top__DOT__tb__DOT__force_reg__val_26;
    __Vtask_sim_top__DOT__tb__DOT__force_reg__val_26 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_28;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_28 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_29;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_29 = 0;
    ::CData/*1:0*/ __Vtask_sim_top__DOT__tb__DOT__copy__from_30;
    __Vtask_sim_top__DOT__tb__DOT__copy__from_30 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__copy__dest_31;
    __Vtask_sim_top__DOT__tb__DOT__copy__dest_31 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_33;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_33 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_34;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_34 = 0;
    ::CData/*1:0*/ __Vtask_sim_top__DOT__tb__DOT__copy__from_35;
    __Vtask_sim_top__DOT__tb__DOT__copy__from_35 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__copy__dest_36;
    __Vtask_sim_top__DOT__tb__DOT__copy__dest_36 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_38;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_38 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_39;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_39 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_41;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_41 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_42;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_42 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_44;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_44 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_45;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_45 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_47;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_47 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_48;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_48 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_50;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_50 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_51;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_51 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_53;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_53 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_54;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_54 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_56;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_56 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_57;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_57 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__force_reg__dest_58;
    __Vtask_sim_top__DOT__tb__DOT__force_reg__dest_58 = 0;
    ::CData/*3:0*/ __Vtask_sim_top__DOT__tb__DOT__force_reg__val_59;
    __Vtask_sim_top__DOT__tb__DOT__force_reg__val_59 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_61;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_61 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_62;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_62 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_64;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_64 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_65;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_65 = 0;
    ::CData/*1:0*/ __Vtask_sim_top__DOT__tb__DOT__copy__from_66;
    __Vtask_sim_top__DOT__tb__DOT__copy__from_66 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__copy__dest_67;
    __Vtask_sim_top__DOT__tb__DOT__copy__dest_67 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_69;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_69 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_70;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_70 = 0;
    // Body
    vlSelfRef.sim_top__DOT__tb__DOT__rst_extra = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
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
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b3__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b2__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b1__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__q)));
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_0 = "reset R0"s;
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
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b3__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b2__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b1__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b0__DOT__q)));
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_3 = "reset R1"s;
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
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b3__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b2__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b1__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b0__DOT__q)));
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_6 = "reset R2"s;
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
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_11 = 0U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_10 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b3__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b2__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b1__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b0__DOT__q)));
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_9 = "reset R3"s;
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
    __Vtask_sim_top__DOT__tb__DOT__force_reg__val_13 = 0x0aU;
    __Vtask_sim_top__DOT__tb__DOT__force_reg__dest_12 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 1U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = __Vtask_sim_top__DOT__tb__DOT__force_reg__val_13;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = (0U == __Vtask_sim_top__DOT__tb__DOT__force_reg__dest_12);
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = (1U == __Vtask_sim_top__DOT__tb__DOT__force_reg__dest_12);
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = (2U == __Vtask_sim_top__DOT__tb__DOT__force_reg__dest_12);
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = (3U == __Vtask_sim_top__DOT__tb__DOT__force_reg__dest_12);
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
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_16 = 0x0000000aU;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_15 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b3__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b2__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b1__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__q)));
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_14 = "R0=1010"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_15 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_16)) {
        VL_WRITEF_NX("\033[31mFAIL: %s  got=%0d (%b)  exp=%0d (%b)\033[0m\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_14)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_15
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_15
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_16
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_16);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("\033[32mPASS: %s\033[0m\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_14));
        vlSelfRef.sim_top__DOT__tb__DOT__npass = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__npass);
    }
    __Vtask_sim_top__DOT__tb__DOT__copy__dest_18 = 1U;
    __Vtask_sim_top__DOT__tb__DOT__copy__from_17 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src = __Vtask_sim_top__DOT__tb__DOT__copy__from_17;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = (0U == __Vtask_sim_top__DOT__tb__DOT__copy__dest_18);
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = (1U == __Vtask_sim_top__DOT__tb__DOT__copy__dest_18);
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = (2U == __Vtask_sim_top__DOT__tb__DOT__copy__dest_18);
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = (3U == __Vtask_sim_top__DOT__tb__DOT__copy__dest_18);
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
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_21 = 0x0000000aU;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_20 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b3__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b2__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b1__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b0__DOT__q)));
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_19 = "R0\342\206\222R1"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_20 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_21)) {
        VL_WRITEF_NX("\033[31mFAIL: %s  got=%0d (%b)  exp=%0d (%b)\033[0m\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_19)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_20
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_20
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_21
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_21);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("\033[32mPASS: %s\033[0m\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_19));
        vlSelfRef.sim_top__DOT__tb__DOT__npass = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__npass);
    }
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_24 = 0x0000000aU;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_23 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b3__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b2__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b1__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__q)));
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_22 = "R0 sigue 1010"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_23 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_24)) {
        VL_WRITEF_NX("\033[31mFAIL: %s  got=%0d (%b)  exp=%0d (%b)\033[0m\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_22)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_23
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_23
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_24
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_24);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("\033[32mPASS: %s\033[0m\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_22));
        vlSelfRef.sim_top__DOT__tb__DOT__npass = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__npass);
    }
    __Vtask_sim_top__DOT__tb__DOT__force_reg__val_26 = 4U;
    __Vtask_sim_top__DOT__tb__DOT__force_reg__dest_25 = 2U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 1U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = __Vtask_sim_top__DOT__tb__DOT__force_reg__val_26;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = (0U == __Vtask_sim_top__DOT__tb__DOT__force_reg__dest_25);
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = (1U == __Vtask_sim_top__DOT__tb__DOT__force_reg__dest_25);
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = (2U == __Vtask_sim_top__DOT__tb__DOT__force_reg__dest_25);
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = (3U == __Vtask_sim_top__DOT__tb__DOT__force_reg__dest_25);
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
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_29 = 4U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_28 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b3__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b2__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b1__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b0__DOT__q)));
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_27 = "R2=0100"s;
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
    __Vtask_sim_top__DOT__tb__DOT__copy__dest_31 = 0U;
    __Vtask_sim_top__DOT__tb__DOT__copy__from_30 = 2U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src = __Vtask_sim_top__DOT__tb__DOT__copy__from_30;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = (0U == __Vtask_sim_top__DOT__tb__DOT__copy__dest_31);
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = (1U == __Vtask_sim_top__DOT__tb__DOT__copy__dest_31);
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = (2U == __Vtask_sim_top__DOT__tb__DOT__copy__dest_31);
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = (3U == __Vtask_sim_top__DOT__tb__DOT__copy__dest_31);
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
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_34 = 4U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_33 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b3__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b2__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b1__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__q)));
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_32 = "R2\342\206\222R0"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_33 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_34)) {
        VL_WRITEF_NX("\033[31mFAIL: %s  got=%0d (%b)  exp=%0d (%b)\033[0m\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_32)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_33
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_33
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_34
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_34);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("\033[32mPASS: %s\033[0m\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_32));
        vlSelfRef.sim_top__DOT__tb__DOT__npass = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__npass);
    }
    __Vtask_sim_top__DOT__tb__DOT__copy__dest_36 = 2U;
    __Vtask_sim_top__DOT__tb__DOT__copy__from_35 = 1U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src = __Vtask_sim_top__DOT__tb__DOT__copy__from_35;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = (0U == __Vtask_sim_top__DOT__tb__DOT__copy__dest_36);
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = (1U == __Vtask_sim_top__DOT__tb__DOT__copy__dest_36);
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = (2U == __Vtask_sim_top__DOT__tb__DOT__copy__dest_36);
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = (3U == __Vtask_sim_top__DOT__tb__DOT__copy__dest_36);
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
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_39 = 0x0000000aU;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_38 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b3__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b2__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b1__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b0__DOT__q)));
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_37 = "R1\342\206\222R2"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_38 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_39)) {
        VL_WRITEF_NX("\033[31mFAIL: %s  got=%0d (%b)  exp=%0d (%b)\033[0m\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_37)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_38
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_38
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_39
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_39);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("\033[32mPASS: %s\033[0m\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_37));
        vlSelfRef.sim_top__DOT__tb__DOT__npass = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__npass);
    }
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_42 = 0x0000000aU;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_41 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b3__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b2__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b1__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b0__DOT__q)));
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_40 = "R1 sigue 1010"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_41 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_42)) {
        VL_WRITEF_NX("\033[31mFAIL: %s  got=%0d (%b)  exp=%0d (%b)\033[0m\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_40)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_41
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_41
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_42
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_42);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("\033[32mPASS: %s\033[0m\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_40));
        vlSelfRef.sim_top__DOT__tb__DOT__npass = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__npass);
    }
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_45 = 0U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_44 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b3__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b2__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b1__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b0__DOT__q)));
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_43 = "R3 intacto"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_44 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_45)) {
        VL_WRITEF_NX("\033[31mFAIL: %s  got=%0d (%b)  exp=%0d (%b)\033[0m\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_43)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_44
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_44
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_45
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_45);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("\033[32mPASS: %s\033[0m\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_43));
        vlSelfRef.sim_top__DOT__tb__DOT__npass = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__npass);
    }
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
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
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_48 = 4U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_47 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b3__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b2__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b1__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__q)));
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_46 = "idle R0"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_47 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_48)) {
        VL_WRITEF_NX("\033[31mFAIL: %s  got=%0d (%b)  exp=%0d (%b)\033[0m\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_46)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_47
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_47
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_48
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_48);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("\033[32mPASS: %s\033[0m\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_46));
        vlSelfRef.sim_top__DOT__tb__DOT__npass = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__npass);
    }
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_51 = 0x0000000aU;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_50 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b3__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b2__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b1__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b0__DOT__q)));
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_49 = "idle R1"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_50 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_51)) {
        VL_WRITEF_NX("\033[31mFAIL: %s  got=%0d (%b)  exp=%0d (%b)\033[0m\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_49)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_50
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_50
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_51
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_51);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("\033[32mPASS: %s\033[0m\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_49));
        vlSelfRef.sim_top__DOT__tb__DOT__npass = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__npass);
    }
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_54 = 0x0000000aU;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_53 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b3__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b2__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b1__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b0__DOT__q)));
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_52 = "idle R2"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_53 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_54)) {
        VL_WRITEF_NX("\033[31mFAIL: %s  got=%0d (%b)  exp=%0d (%b)\033[0m\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_52)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_53
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_53
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_54
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_54);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("\033[32mPASS: %s\033[0m\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_52));
        vlSelfRef.sim_top__DOT__tb__DOT__npass = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__npass);
    }
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_57 = 0U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_56 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b3__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b2__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b1__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b0__DOT__q)));
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_55 = "idle R3"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_56 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_57)) {
        VL_WRITEF_NX("\033[31mFAIL: %s  got=%0d (%b)  exp=%0d (%b)\033[0m\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_55)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_56
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_56
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_57
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_57);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("\033[32mPASS: %s\033[0m\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_55));
        vlSelfRef.sim_top__DOT__tb__DOT__npass = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__npass);
    }
    __Vtask_sim_top__DOT__tb__DOT__force_reg__val_59 = 6U;
    __Vtask_sim_top__DOT__tb__DOT__force_reg__dest_58 = 3U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 1U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = __Vtask_sim_top__DOT__tb__DOT__force_reg__val_59;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = (0U == __Vtask_sim_top__DOT__tb__DOT__force_reg__dest_58);
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = (1U == __Vtask_sim_top__DOT__tb__DOT__force_reg__dest_58);
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = (2U == __Vtask_sim_top__DOT__tb__DOT__force_reg__dest_58);
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = (3U == __Vtask_sim_top__DOT__tb__DOT__force_reg__dest_58);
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
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_62 = 6U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_61 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b3__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b2__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b1__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b0__DOT__q)));
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_60 = "R3=0110"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_61 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_62)) {
        VL_WRITEF_NX("\033[31mFAIL: %s  got=%0d (%b)  exp=%0d (%b)\033[0m\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_60)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_61
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_61
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_62
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_62);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("\033[32mPASS: %s\033[0m\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_60));
        vlSelfRef.sim_top__DOT__tb__DOT__npass = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__npass);
    }
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_65 = 0x0000000aU;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_64 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b3__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b2__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b1__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b0__DOT__q)));
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_63 = "force R3 no pisa R2"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_64 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_65)) {
        VL_WRITEF_NX("\033[31mFAIL: %s  got=%0d (%b)  exp=%0d (%b)\033[0m\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_63)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_64
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_64
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_65
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_65);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("\033[32mPASS: %s\033[0m\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_63));
        vlSelfRef.sim_top__DOT__tb__DOT__npass = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__npass);
    }
    __Vtask_sim_top__DOT__tb__DOT__copy__dest_67 = 1U;
    __Vtask_sim_top__DOT__tb__DOT__copy__from_66 = 3U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src = __Vtask_sim_top__DOT__tb__DOT__copy__from_66;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = (0U == __Vtask_sim_top__DOT__tb__DOT__copy__dest_67);
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = (1U == __Vtask_sim_top__DOT__tb__DOT__copy__dest_67);
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = (2U == __Vtask_sim_top__DOT__tb__DOT__copy__dest_67);
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = (3U == __Vtask_sim_top__DOT__tb__DOT__copy__dest_67);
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
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_70 = 6U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_69 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b3__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b2__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b1__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b0__DOT__q)));
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_68 = "R3\342\206\222R1"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_69 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_70)) {
        VL_WRITEF_NX("\033[31mFAIL: %s  got=%0d (%b)  exp=%0d (%b)\033[0m\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_68)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_69
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_69
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_70
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_70);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("\033[32mPASS: %s\033[0m\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_68));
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

void Vsim_top___024root___eval_body__nba(Vsim_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___eval_body__nba\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        {
            // Inlined CFunc: _nba_sequent__TOP__0
            vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b3__DOT__q 
                = (1U & ((~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__rst)) 
                         & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__we3)
                             ? ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__din) 
                                >> 3U) : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b3__DOT__q))));
            vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b2__DOT__q 
                = (1U & ((~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__rst)) 
                         & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__we3)
                             ? ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__din) 
                                >> 2U) : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b2__DOT__q))));
            vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b1__DOT__q 
                = (1U & ((~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__rst)) 
                         & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__we3)
                             ? ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__din) 
                                >> 1U) : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b1__DOT__q))));
            vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b0__DOT__q 
                = (1U & ((~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__rst)) 
                         & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__we3)
                             ? (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__din)
                             : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b0__DOT__q))));
            vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b3__DOT__q 
                = (1U & ((~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__rst)) 
                         & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__we2)
                             ? ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__din) 
                                >> 3U) : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b3__DOT__q))));
            vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b2__DOT__q 
                = (1U & ((~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__rst)) 
                         & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__we2)
                             ? ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__din) 
                                >> 2U) : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b2__DOT__q))));
            vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b1__DOT__q 
                = (1U & ((~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__rst)) 
                         & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__we2)
                             ? ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__din) 
                                >> 1U) : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b1__DOT__q))));
            vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b0__DOT__q 
                = (1U & ((~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__rst)) 
                         & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__we2)
                             ? (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__din)
                             : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b0__DOT__q))));
            vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b3__DOT__q 
                = (1U & ((~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__rst)) 
                         & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__we1)
                             ? ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__din) 
                                >> 3U) : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b3__DOT__q))));
            vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b2__DOT__q 
                = (1U & ((~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__rst)) 
                         & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__we1)
                             ? ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__din) 
                                >> 2U) : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b2__DOT__q))));
            vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b1__DOT__q 
                = (1U & ((~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__rst)) 
                         & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__we1)
                             ? ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__din) 
                                >> 1U) : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b1__DOT__q))));
            vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b0__DOT__q 
                = (1U & ((~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__rst)) 
                         & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__we1)
                             ? (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__din)
                             : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b0__DOT__q))));
            vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b3__DOT__q 
                = (1U & ((~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__rst)) 
                         & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__we0)
                             ? ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__din) 
                                >> 3U) : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b3__DOT__q))));
            vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b2__DOT__q 
                = (1U & ((~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__rst)) 
                         & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__we0)
                             ? ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__din) 
                                >> 2U) : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b2__DOT__q))));
            vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b1__DOT__q 
                = (1U & ((~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__rst)) 
                         & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__we0)
                             ? ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__din) 
                                >> 1U) : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b1__DOT__q))));
            vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__q 
                = (1U & ((~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__rst)) 
                         & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__we0)
                             ? (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__din)
                             : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__q))));
        }
        vlSelfRef.__VtraceActivity[4U] = 1U;
    }
    if ((((0x000000000000000fULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        {
            // Inlined CFunc: _act_comb__TOP__0
            vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__rst 
                = ((::IData)(vlSelfRef.sim_top__DOT__rst) 
                   | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__rst_extra));
        }
    }
    if ((((0x000000000000000dULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        {
            // Inlined CFunc: _act_comb__TOP__1
            vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__din 
                = ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__force_en)
                    ? (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__force_in)
                    : ((2U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__src))
                        ? ((1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__src))
                            ? ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b3__DOT__q) 
                                 << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b2__DOT__q) 
                                           << 2U)) 
                               | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b1__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b0__DOT__q)))
                            : ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b3__DOT__q) 
                                 << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b2__DOT__q) 
                                           << 2U)) 
                               | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b1__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b0__DOT__q))))
                        : ((1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__src))
                            ? ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b3__DOT__q) 
                                 << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b2__DOT__q) 
                                           << 2U)) 
                               | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b1__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b0__DOT__q)))
                            : ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b3__DOT__q) 
                                 << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b2__DOT__q) 
                                           << 2U)) 
                               | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b1__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__q))))));
        }
        vlSelfRef.__VtraceActivity[5U] = 1U;
    }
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
