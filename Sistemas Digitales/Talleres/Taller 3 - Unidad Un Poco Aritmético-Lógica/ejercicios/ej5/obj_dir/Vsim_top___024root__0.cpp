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
void Vsim_top___024root___act_comb__TOP__0(Vsim_top___024root* vlSelf);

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
            if ((((0x000000000000001dULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                Vsim_top___024root___act_comb__TOP__0(vlSelf);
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
        VL_FATAL_MT("/workspaces/UBA/taller/ejercicios/lib/sim_top.sv", 4, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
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
                vlSelfRef.__VtraceActivity[4U] = 1U;
            }
            if ((((0x000000000000001dULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vsim_top___024root___act_comb__TOP__0(vlSelf);
                vlSelfRef.__VtraceActivity[5U] = 1U;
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
    vlSymsp->_vm_contextp__->dumpfile("obj_dir/sim.vcd"s);
    vlSymsp->_traceDumpOpen();
    vlSelfRef.sim_top__DOT__rst = 1U;
    sim_top__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    while (VL_LTS_III(32, 0U, sim_top__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vsim_top___024root____VbeforeTrig_he6df0dba__0(vlSelf, 
                                                       "@(posedge sim_top.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0dba__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge sim_top.clk)", 
                                                                         "/workspaces/UBA/taller/ejercicios/lib/sim_top.sv", 
                                                                         12);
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
                                                                         "/workspaces/UBA/taller/ejercicios/lib/sim_top.sv", 
                                                                         14);
    }
    sim_top__DOT__unnamedblk1_2__DOT____Vrepeat1 = 2U;
    while (VL_LTS_III(32, 0U, sim_top__DOT__unnamedblk1_2__DOT____Vrepeat1)) {
        Vsim_top___024root____VbeforeTrig_he6df0dba__0(vlSelf, 
                                                       "@(posedge sim_top.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0dba__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge sim_top.clk)", 
                                                                         "/workspaces/UBA/taller/ejercicios/lib/sim_top.sv", 
                                                                         15);
        sim_top__DOT__unnamedblk1_2__DOT____Vrepeat1 
            = (sim_top__DOT__unnamedblk1_2__DOT____Vrepeat1 
               - (::IData)(1U));
    }
    if (VL_UNLIKELY(((1U & (~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__pass_all)))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: sim_top.sv:16: Assertion failed in %m: Hubo tests que fallaron\n",3, 'M',vlSymsp->__Vm_topNames[1].c_str(),"", 'T',-12
                     , '#',64,VL_TIME_UNITED_Q(1));
        VL_STOP_MT("/workspaces/UBA/taller/ejercicios/lib/sim_top.sv", 16, "", false);
    }
    VL_FINISH_MT("/workspaces/UBA/taller/ejercicios/lib/sim_top.sv", 17, "");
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
    ::CData/*1:0*/ __Vtask_sim_top__DOT__tb__DOT__force_register__target_12;
    __Vtask_sim_top__DOT__tb__DOT__force_register__target_12 = 0;
    ::CData/*3:0*/ __Vtask_sim_top__DOT__tb__DOT__force_register__value_13;
    __Vtask_sim_top__DOT__tb__DOT__force_register__value_13 = 0;
    ::CData/*1:0*/ __Vtask_sim_top__DOT__tb__DOT__we_only__target_14;
    __Vtask_sim_top__DOT__tb__DOT__we_only__target_14 = 0;
    ::CData/*1:0*/ __Vtask_sim_top__DOT__tb__DOT__force_register__target_15;
    __Vtask_sim_top__DOT__tb__DOT__force_register__target_15 = 0;
    ::CData/*3:0*/ __Vtask_sim_top__DOT__tb__DOT__force_register__value_16;
    __Vtask_sim_top__DOT__tb__DOT__force_register__value_16 = 0;
    ::CData/*1:0*/ __Vtask_sim_top__DOT__tb__DOT__we_only__target_17;
    __Vtask_sim_top__DOT__tb__DOT__we_only__target_17 = 0;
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
    ::CData/*1:0*/ __Vtask_sim_top__DOT__tb__DOT__force_register__target_30;
    __Vtask_sim_top__DOT__tb__DOT__force_register__target_30 = 0;
    ::CData/*3:0*/ __Vtask_sim_top__DOT__tb__DOT__force_register__value_31;
    __Vtask_sim_top__DOT__tb__DOT__force_register__value_31 = 0;
    ::CData/*1:0*/ __Vtask_sim_top__DOT__tb__DOT__we_only__target_32;
    __Vtask_sim_top__DOT__tb__DOT__we_only__target_32 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_34;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_34 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_35;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_35 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_37;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_37 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_38;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_38 = 0;
    ::CData/*1:0*/ __Vtask_sim_top__DOT__tb__DOT__force_register__target_39;
    __Vtask_sim_top__DOT__tb__DOT__force_register__target_39 = 0;
    ::CData/*3:0*/ __Vtask_sim_top__DOT__tb__DOT__force_register__value_40;
    __Vtask_sim_top__DOT__tb__DOT__force_register__value_40 = 0;
    ::CData/*1:0*/ __Vtask_sim_top__DOT__tb__DOT__we_only__target_41;
    __Vtask_sim_top__DOT__tb__DOT__we_only__target_41 = 0;
    ::CData/*1:0*/ __Vtask_sim_top__DOT__tb__DOT__load_operands__source_a_42;
    __Vtask_sim_top__DOT__tb__DOT__load_operands__source_a_42 = 0;
    ::CData/*1:0*/ __Vtask_sim_top__DOT__tb__DOT__load_operands__source_b_43;
    __Vtask_sim_top__DOT__tb__DOT__load_operands__source_b_43 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_45;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_45 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_46;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_46 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_48;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_48 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_49;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_49 = 0;
    ::CData/*1:0*/ __Vtask_sim_top__DOT__tb__DOT__save_result__operation_50;
    __Vtask_sim_top__DOT__tb__DOT__save_result__operation_50 = 0;
    ::CData/*1:0*/ __Vtask_sim_top__DOT__tb__DOT__save_result__target_51;
    __Vtask_sim_top__DOT__tb__DOT__save_result__target_51 = 0;
    ::CData/*1:0*/ __Vtask_sim_top__DOT__tb__DOT__we_only__target_52;
    __Vtask_sim_top__DOT__tb__DOT__we_only__target_52 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_54;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_54 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_55;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_55 = 0;
    ::CData/*1:0*/ __Vtask_sim_top__DOT__tb__DOT__load_operands__source_a_56;
    __Vtask_sim_top__DOT__tb__DOT__load_operands__source_a_56 = 0;
    ::CData/*1:0*/ __Vtask_sim_top__DOT__tb__DOT__load_operands__source_b_57;
    __Vtask_sim_top__DOT__tb__DOT__load_operands__source_b_57 = 0;
    ::CData/*1:0*/ __Vtask_sim_top__DOT__tb__DOT__save_result__operation_58;
    __Vtask_sim_top__DOT__tb__DOT__save_result__operation_58 = 0;
    ::CData/*1:0*/ __Vtask_sim_top__DOT__tb__DOT__save_result__target_59;
    __Vtask_sim_top__DOT__tb__DOT__save_result__target_59 = 0;
    ::CData/*1:0*/ __Vtask_sim_top__DOT__tb__DOT__we_only__target_60;
    __Vtask_sim_top__DOT__tb__DOT__we_only__target_60 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_62;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_62 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_63;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_63 = 0;
    ::CData/*1:0*/ __Vtask_sim_top__DOT__tb__DOT__load_operands__source_a_64;
    __Vtask_sim_top__DOT__tb__DOT__load_operands__source_a_64 = 0;
    ::CData/*1:0*/ __Vtask_sim_top__DOT__tb__DOT__load_operands__source_b_65;
    __Vtask_sim_top__DOT__tb__DOT__load_operands__source_b_65 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_67;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_67 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_68;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_68 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_70;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_70 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_71;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_71 = 0;
    ::CData/*1:0*/ __Vtask_sim_top__DOT__tb__DOT__save_result__operation_72;
    __Vtask_sim_top__DOT__tb__DOT__save_result__operation_72 = 0;
    ::CData/*1:0*/ __Vtask_sim_top__DOT__tb__DOT__save_result__target_73;
    __Vtask_sim_top__DOT__tb__DOT__save_result__target_73 = 0;
    ::CData/*1:0*/ __Vtask_sim_top__DOT__tb__DOT__we_only__target_74;
    __Vtask_sim_top__DOT__tb__DOT__we_only__target_74 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_76;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_76 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_77;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_77 = 0;
    ::CData/*1:0*/ __Vtask_sim_top__DOT__tb__DOT__load_operands__source_a_78;
    __Vtask_sim_top__DOT__tb__DOT__load_operands__source_a_78 = 0;
    ::CData/*1:0*/ __Vtask_sim_top__DOT__tb__DOT__load_operands__source_b_79;
    __Vtask_sim_top__DOT__tb__DOT__load_operands__source_b_79 = 0;
    ::CData/*1:0*/ __Vtask_sim_top__DOT__tb__DOT__save_result__operation_80;
    __Vtask_sim_top__DOT__tb__DOT__save_result__operation_80 = 0;
    ::CData/*1:0*/ __Vtask_sim_top__DOT__tb__DOT__save_result__target_81;
    __Vtask_sim_top__DOT__tb__DOT__save_result__target_81 = 0;
    ::CData/*1:0*/ __Vtask_sim_top__DOT__tb__DOT__we_only__target_82;
    __Vtask_sim_top__DOT__tb__DOT__we_only__target_82 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_84;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_84 = 0;
    ::IData/*31:0*/ __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_85;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_85 = 0;
    // Body
    vlSelfRef.sim_top__DOT__tb__DOT__done = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__pass_all = 1U;
    vlSelfRef.sim_top__DOT__tb__DOT__nfail = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__op = 0U;
    while (vlSelfRef.sim_top__DOT__rst) {
        Vsim_top___024root____VbeforeTrig_hf94defb6__0(vlSelf, 
                                                       "@( (~ sim_top.rst))");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hf94defb6__0.trigger(1U, 
                                                                         nullptr, 
                                                                         "@( (~ sim_top.rst))", 
                                                                         "uupal_tb.sv", 
                                                                         39);
        vlSelfRef.__VtraceActivity[2U] = 1U;
    }
    Vsim_top___024root____VbeforeTrig_he6df0e7f__0(vlSelf, 
                                                   "@(negedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0e7f__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge sim_top.clk)", 
                                                                     "uupal_tb.sv", 
                                                                     39);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_2 = 0U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_1 
        = vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__q;
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_0 = "reset R0"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_1 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_2)) {
        VL_WRITEF_NX("FAIL: %s got=%0d (%b) exp=%0d (%b)\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_0)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_1
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_1
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_2
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_2);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_0));
    }
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_5 = 0U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_4 
        = vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__q;
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_3 = "reset R1"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_4 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_5)) {
        VL_WRITEF_NX("FAIL: %s got=%0d (%b) exp=%0d (%b)\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_3)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_4
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_4
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_5
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_5);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_3));
    }
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_8 = 0U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_7 
        = vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__q;
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_6 = "reset R2"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_7 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_8)) {
        VL_WRITEF_NX("FAIL: %s got=%0d (%b) exp=%0d (%b)\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_6)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_7
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_7
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_8
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_8);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_6));
    }
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_11 = 0U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_10 
        = vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__q;
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_9 = "reset R3"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_10 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_11)) {
        VL_WRITEF_NX("FAIL: %s got=%0d (%b) exp=%0d (%b)\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_9)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_10
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_10
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_11
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_11);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_9));
    }
    __Vtask_sim_top__DOT__tb__DOT__force_register__value_13 = 3U;
    __Vtask_sim_top__DOT__tb__DOT__force_register__target_12 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__op = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 1U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = __Vtask_sim_top__DOT__tb__DOT__force_register__value_13;
    __Vtask_sim_top__DOT__tb__DOT__we_only__target_14 
        = __Vtask_sim_top__DOT__tb__DOT__force_register__target_12;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = (0U == (::IData)(__Vtask_sim_top__DOT__tb__DOT__we_only__target_14));
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = (1U == (::IData)(__Vtask_sim_top__DOT__tb__DOT__we_only__target_14));
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = (2U == (::IData)(__Vtask_sim_top__DOT__tb__DOT__we_only__target_14));
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = (3U == (::IData)(__Vtask_sim_top__DOT__tb__DOT__we_only__target_14));
    Vsim_top___024root____VbeforeTrig_he6df0dba__0(vlSelf, 
                                                   "@(posedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0dba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller/ejercicios/lib/tb_helpers.svh", 
                                                                     13);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    Vsim_top___024root____VbeforeTrig_he6df0e7f__0(vlSelf, 
                                                   "@(negedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0e7f__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller/ejercicios/lib/tb_helpers.svh", 
                                                                     13);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__op = 0U;
    __Vtask_sim_top__DOT__tb__DOT__force_register__value_16 = 5U;
    __Vtask_sim_top__DOT__tb__DOT__force_register__target_15 = 1U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__op = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 1U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = __Vtask_sim_top__DOT__tb__DOT__force_register__value_16;
    __Vtask_sim_top__DOT__tb__DOT__we_only__target_17 
        = __Vtask_sim_top__DOT__tb__DOT__force_register__target_15;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = (0U == (::IData)(__Vtask_sim_top__DOT__tb__DOT__we_only__target_17));
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = (1U == (::IData)(__Vtask_sim_top__DOT__tb__DOT__we_only__target_17));
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = (2U == (::IData)(__Vtask_sim_top__DOT__tb__DOT__we_only__target_17));
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = (3U == (::IData)(__Vtask_sim_top__DOT__tb__DOT__we_only__target_17));
    Vsim_top___024root____VbeforeTrig_he6df0dba__0(vlSelf, 
                                                   "@(posedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0dba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller/ejercicios/lib/tb_helpers.svh", 
                                                                     13);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    Vsim_top___024root____VbeforeTrig_he6df0e7f__0(vlSelf, 
                                                   "@(negedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0e7f__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller/ejercicios/lib/tb_helpers.svh", 
                                                                     13);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__op = 0U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_20 = 3U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_19 
        = vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__q;
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_18 = "R0=3"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_19 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_20)) {
        VL_WRITEF_NX("FAIL: %s got=%0d (%b) exp=%0d (%b)\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_18)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_19
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_19
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_20
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_20);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_18));
    }
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_23 = 5U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_22 
        = vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__q;
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_21 = "R1=5"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_22 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_23)) {
        VL_WRITEF_NX("FAIL: %s got=%0d (%b) exp=%0d (%b)\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_21)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_22
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_22
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_23
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_23);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_21));
    }
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_26 = 5U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_25 
        = vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__q;
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_24 = "force R0 no toca R1"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_25 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_26)) {
        VL_WRITEF_NX("FAIL: %s got=%0d (%b) exp=%0d (%b)\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_24)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_25
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_25
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_26
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_26);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_24));
    }
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_29 = 3U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_28 
        = vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__q;
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_27 = "force R1 no toca R0"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_28 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_29)) {
        VL_WRITEF_NX("FAIL: %s got=%0d (%b) exp=%0d (%b)\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_27)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_28
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_28
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_29
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_29);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_27));
    }
    __Vtask_sim_top__DOT__tb__DOT__force_register__value_31 = 7U;
    __Vtask_sim_top__DOT__tb__DOT__force_register__target_30 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__op = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 1U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = __Vtask_sim_top__DOT__tb__DOT__force_register__value_31;
    __Vtask_sim_top__DOT__tb__DOT__we_only__target_32 
        = __Vtask_sim_top__DOT__tb__DOT__force_register__target_30;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = (0U == (::IData)(__Vtask_sim_top__DOT__tb__DOT__we_only__target_32));
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = (1U == (::IData)(__Vtask_sim_top__DOT__tb__DOT__we_only__target_32));
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = (2U == (::IData)(__Vtask_sim_top__DOT__tb__DOT__we_only__target_32));
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = (3U == (::IData)(__Vtask_sim_top__DOT__tb__DOT__we_only__target_32));
    Vsim_top___024root____VbeforeTrig_he6df0dba__0(vlSelf, 
                                                   "@(posedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0dba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller/ejercicios/lib/tb_helpers.svh", 
                                                                     13);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    Vsim_top___024root____VbeforeTrig_he6df0e7f__0(vlSelf, 
                                                   "@(negedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0e7f__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller/ejercicios/lib/tb_helpers.svh", 
                                                                     13);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__op = 0U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_35 = 7U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_34 
        = vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__q;
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_33 = "we0 reescribe R0"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_34 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_35)) {
        VL_WRITEF_NX("FAIL: %s got=%0d (%b) exp=%0d (%b)\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_33)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_34
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_34
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_35
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_35);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_33));
    }
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_38 = 5U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_37 
        = vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__q;
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_36 = "we0 no toca R1"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_37 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_38)) {
        VL_WRITEF_NX("FAIL: %s got=%0d (%b) exp=%0d (%b)\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_36)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_37
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_37
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_38
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_38);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_36));
    }
    __Vtask_sim_top__DOT__tb__DOT__force_register__value_40 = 3U;
    __Vtask_sim_top__DOT__tb__DOT__force_register__target_39 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__op = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 1U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = __Vtask_sim_top__DOT__tb__DOT__force_register__value_40;
    __Vtask_sim_top__DOT__tb__DOT__we_only__target_41 
        = __Vtask_sim_top__DOT__tb__DOT__force_register__target_39;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = (0U == (::IData)(__Vtask_sim_top__DOT__tb__DOT__we_only__target_41));
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = (1U == (::IData)(__Vtask_sim_top__DOT__tb__DOT__we_only__target_41));
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = (2U == (::IData)(__Vtask_sim_top__DOT__tb__DOT__we_only__target_41));
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = (3U == (::IData)(__Vtask_sim_top__DOT__tb__DOT__we_only__target_41));
    Vsim_top___024root____VbeforeTrig_he6df0dba__0(vlSelf, 
                                                   "@(posedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0dba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller/ejercicios/lib/tb_helpers.svh", 
                                                                     13);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    Vsim_top___024root____VbeforeTrig_he6df0e7f__0(vlSelf, 
                                                   "@(negedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0e7f__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller/ejercicios/lib/tb_helpers.svh", 
                                                                     13);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__op = 0U;
    __Vtask_sim_top__DOT__tb__DOT__load_operands__source_b_43 = 1U;
    __Vtask_sim_top__DOT__tb__DOT__load_operands__source_a_42 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__op = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_a = __Vtask_sim_top__DOT__tb__DOT__load_operands__source_a_42;
    vlSelfRef.sim_top__DOT__tb__DOT__src_b = __Vtask_sim_top__DOT__tb__DOT__load_operands__source_b_43;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_a = 1U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_b = 1U;
    Vsim_top___024root____VbeforeTrig_he6df0dba__0(vlSelf, 
                                                   "@(posedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0dba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller/ejercicios/lib/tb_helpers.svh", 
                                                                     13);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    Vsim_top___024root____VbeforeTrig_he6df0e7f__0(vlSelf, 
                                                   "@(negedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0e7f__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller/ejercicios/lib/tb_helpers.svh", 
                                                                     13);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__op = 0U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_46 = 3U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_45 
        = vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__q;
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_44 = "operando A"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_45 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_46)) {
        VL_WRITEF_NX("FAIL: %s got=%0d (%b) exp=%0d (%b)\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_44)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_45
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_45
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_46
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_46);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_44));
    }
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_49 = 5U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_48 
        = vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__q;
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_47 = "operando B"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_48 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_49)) {
        VL_WRITEF_NX("FAIL: %s got=%0d (%b) exp=%0d (%b)\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_47)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_48
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_48
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_49
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_49);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_47));
    }
    __Vtask_sim_top__DOT__tb__DOT__save_result__target_51 = 2U;
    __Vtask_sim_top__DOT__tb__DOT__save_result__operation_50 = 2U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__op = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__op = __Vtask_sim_top__DOT__tb__DOT__save_result__operation_50;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    __Vtask_sim_top__DOT__tb__DOT__we_only__target_52 
        = __Vtask_sim_top__DOT__tb__DOT__save_result__target_51;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = (0U == (::IData)(__Vtask_sim_top__DOT__tb__DOT__we_only__target_52));
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = (1U == (::IData)(__Vtask_sim_top__DOT__tb__DOT__we_only__target_52));
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = (2U == (::IData)(__Vtask_sim_top__DOT__tb__DOT__we_only__target_52));
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = (3U == (::IData)(__Vtask_sim_top__DOT__tb__DOT__we_only__target_52));
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "uupal_tb.sv", 
                                                     34);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    Vsim_top___024root____VbeforeTrig_he6df0dba__0(vlSelf, 
                                                   "@(posedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0dba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller/ejercicios/lib/tb_helpers.svh", 
                                                                     13);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    Vsim_top___024root____VbeforeTrig_he6df0e7f__0(vlSelf, 
                                                   "@(negedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0e7f__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller/ejercicios/lib/tb_helpers.svh", 
                                                                     13);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__op = 0U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_55 = 8U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_54 
        = vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__q;
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_53 = "R2=R0+R1"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_54 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_55)) {
        VL_WRITEF_NX("FAIL: %s got=%0d (%b) exp=%0d (%b)\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_53)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_54
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_54
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_55
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_55);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_53));
    }
    __Vtask_sim_top__DOT__tb__DOT__load_operands__source_b_57 = 1U;
    __Vtask_sim_top__DOT__tb__DOT__load_operands__source_a_56 = 2U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__op = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_a = __Vtask_sim_top__DOT__tb__DOT__load_operands__source_a_56;
    vlSelfRef.sim_top__DOT__tb__DOT__src_b = __Vtask_sim_top__DOT__tb__DOT__load_operands__source_b_57;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_a = 1U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_b = 1U;
    Vsim_top___024root____VbeforeTrig_he6df0dba__0(vlSelf, 
                                                   "@(posedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0dba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller/ejercicios/lib/tb_helpers.svh", 
                                                                     13);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    Vsim_top___024root____VbeforeTrig_he6df0e7f__0(vlSelf, 
                                                   "@(negedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0e7f__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller/ejercicios/lib/tb_helpers.svh", 
                                                                     13);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__op = 0U;
    __Vtask_sim_top__DOT__tb__DOT__save_result__target_59 = 3U;
    __Vtask_sim_top__DOT__tb__DOT__save_result__operation_58 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__op = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__op = __Vtask_sim_top__DOT__tb__DOT__save_result__operation_58;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    __Vtask_sim_top__DOT__tb__DOT__we_only__target_60 
        = __Vtask_sim_top__DOT__tb__DOT__save_result__target_59;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = (0U == (::IData)(__Vtask_sim_top__DOT__tb__DOT__we_only__target_60));
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = (1U == (::IData)(__Vtask_sim_top__DOT__tb__DOT__we_only__target_60));
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = (2U == (::IData)(__Vtask_sim_top__DOT__tb__DOT__we_only__target_60));
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = (3U == (::IData)(__Vtask_sim_top__DOT__tb__DOT__we_only__target_60));
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "uupal_tb.sv", 
                                                     34);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    Vsim_top___024root____VbeforeTrig_he6df0dba__0(vlSelf, 
                                                   "@(posedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0dba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller/ejercicios/lib/tb_helpers.svh", 
                                                                     13);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    Vsim_top___024root____VbeforeTrig_he6df0e7f__0(vlSelf, 
                                                   "@(negedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0e7f__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller/ejercicios/lib/tb_helpers.svh", 
                                                                     13);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__op = 0U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_63 = 0U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_62 
        = vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__q;
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_61 = "R3=R2 AND R1"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_62 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_63)) {
        VL_WRITEF_NX("FAIL: %s got=%0d (%b) exp=%0d (%b)\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_61)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_62
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_62
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_63
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_63);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_61));
    }
    __Vtask_sim_top__DOT__tb__DOT__load_operands__source_b_65 = 1U;
    __Vtask_sim_top__DOT__tb__DOT__load_operands__source_a_64 = 3U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__op = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_a = __Vtask_sim_top__DOT__tb__DOT__load_operands__source_a_64;
    vlSelfRef.sim_top__DOT__tb__DOT__src_b = __Vtask_sim_top__DOT__tb__DOT__load_operands__source_b_65;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_a = 1U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_b = 1U;
    Vsim_top___024root____VbeforeTrig_he6df0dba__0(vlSelf, 
                                                   "@(posedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0dba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller/ejercicios/lib/tb_helpers.svh", 
                                                                     13);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    Vsim_top___024root____VbeforeTrig_he6df0e7f__0(vlSelf, 
                                                   "@(negedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0e7f__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller/ejercicios/lib/tb_helpers.svh", 
                                                                     13);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__op = 0U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_68 = 0U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_67 
        = vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__q;
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_66 = "R3 llega a operand_a"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_67 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_68)) {
        VL_WRITEF_NX("FAIL: %s got=%0d (%b) exp=%0d (%b)\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_66)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_67
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_67
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_68
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_68);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_66));
    }
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_71 = 5U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_70 
        = vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__q;
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_69 = "R1 llega a operand_b"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_70 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_71)) {
        VL_WRITEF_NX("FAIL: %s got=%0d (%b) exp=%0d (%b)\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_69)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_70
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_70
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_71
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_71);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_69));
    }
    __Vtask_sim_top__DOT__tb__DOT__save_result__target_73 = 0U;
    __Vtask_sim_top__DOT__tb__DOT__save_result__operation_72 = 1U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__op = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__op = __Vtask_sim_top__DOT__tb__DOT__save_result__operation_72;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    __Vtask_sim_top__DOT__tb__DOT__we_only__target_74 
        = __Vtask_sim_top__DOT__tb__DOT__save_result__target_73;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = (0U == (::IData)(__Vtask_sim_top__DOT__tb__DOT__we_only__target_74));
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = (1U == (::IData)(__Vtask_sim_top__DOT__tb__DOT__we_only__target_74));
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = (2U == (::IData)(__Vtask_sim_top__DOT__tb__DOT__we_only__target_74));
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = (3U == (::IData)(__Vtask_sim_top__DOT__tb__DOT__we_only__target_74));
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "uupal_tb.sv", 
                                                     34);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    Vsim_top___024root____VbeforeTrig_he6df0dba__0(vlSelf, 
                                                   "@(posedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0dba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller/ejercicios/lib/tb_helpers.svh", 
                                                                     13);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    Vsim_top___024root____VbeforeTrig_he6df0e7f__0(vlSelf, 
                                                   "@(negedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0e7f__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller/ejercicios/lib/tb_helpers.svh", 
                                                                     13);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__op = 0U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_77 = 5U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_76 
        = vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__q;
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_75 = "R0=R3 OR R1"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_76 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_77)) {
        VL_WRITEF_NX("FAIL: %s got=%0d (%b) exp=%0d (%b)\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_75)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_76
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_76
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_77
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_77);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_75));
    }
    __Vtask_sim_top__DOT__tb__DOT__load_operands__source_b_79 = 2U;
    __Vtask_sim_top__DOT__tb__DOT__load_operands__source_a_78 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__op = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_a = __Vtask_sim_top__DOT__tb__DOT__load_operands__source_a_78;
    vlSelfRef.sim_top__DOT__tb__DOT__src_b = __Vtask_sim_top__DOT__tb__DOT__load_operands__source_b_79;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_a = 1U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_b = 1U;
    Vsim_top___024root____VbeforeTrig_he6df0dba__0(vlSelf, 
                                                   "@(posedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0dba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller/ejercicios/lib/tb_helpers.svh", 
                                                                     13);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    Vsim_top___024root____VbeforeTrig_he6df0e7f__0(vlSelf, 
                                                   "@(negedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0e7f__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller/ejercicios/lib/tb_helpers.svh", 
                                                                     13);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__op = 0U;
    __Vtask_sim_top__DOT__tb__DOT__save_result__target_81 = 1U;
    __Vtask_sim_top__DOT__tb__DOT__save_result__operation_80 = 3U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__op = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__op = __Vtask_sim_top__DOT__tb__DOT__save_result__operation_80;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    __Vtask_sim_top__DOT__tb__DOT__we_only__target_82 
        = __Vtask_sim_top__DOT__tb__DOT__save_result__target_81;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = (0U == (::IData)(__Vtask_sim_top__DOT__tb__DOT__we_only__target_82));
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = (1U == (::IData)(__Vtask_sim_top__DOT__tb__DOT__we_only__target_82));
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = (2U == (::IData)(__Vtask_sim_top__DOT__tb__DOT__we_only__target_82));
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = (3U == (::IData)(__Vtask_sim_top__DOT__tb__DOT__we_only__target_82));
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "uupal_tb.sv", 
                                                     34);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    Vsim_top___024root____VbeforeTrig_he6df0dba__0(vlSelf, 
                                                   "@(posedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0dba__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller/ejercicios/lib/tb_helpers.svh", 
                                                                     13);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    Vsim_top___024root____VbeforeTrig_he6df0e7f__0(vlSelf, 
                                                   "@(negedge sim_top.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_he6df0e7f__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge sim_top.clk)", 
                                                                     "/workspaces/UBA/taller/ejercicios/lib/tb_helpers.svh", 
                                                                     13);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_in = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__force_en = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we0 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we1 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we2 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__we3 = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__src_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_a = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__load_op_b = 0U;
    vlSelfRef.sim_top__DOT__tb__DOT__op = 0U;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_85 = 0x0000000dU;
    __Vtask_sim_top__DOT__tb__DOT__expect_eq__got_84 
        = vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__q;
    vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_83 = "R1=R0-R2 modulo 16"s;
    if ((__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_84 
         != __Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_85)) {
        VL_WRITEF_NX("FAIL: %s got=%0d (%b) exp=%0d (%b)\n",5
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_83)
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_84
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__got_84
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_85
                     , '~',32,__Vtask_sim_top__DOT__tb__DOT__expect_eq__exp_85);
        vlSelfRef.sim_top__DOT__tb__DOT__nfail = ((::IData)(1U) 
                                                  + vlSelfRef.sim_top__DOT__tb__DOT__nfail);
    } else {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_83));
    }
    vlSelfRef.sim_top__DOT__tb__DOT__pass_all = (0U 
                                                 == vlSelfRef.sim_top__DOT__tb__DOT__nfail);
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
                                                         "/workspaces/UBA/taller/ejercicios/lib/sim_top.sv", 
                                                         7);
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

void Vsim_top___024root___act_comb__TOP__0(Vsim_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___act_comb__TOP__0\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__din 
        = ((2U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__src_b))
            ? ((1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__src_b))
                ? (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__q)
                : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__q))
            : ((1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__src_b))
                ? (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__q)
                : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__q)));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__din 
        = ((2U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__src_a))
            ? ((1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__src_a))
                ? (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__q)
                : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__q))
            : ((1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__src_a))
                ? (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__q)
                : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__q)));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__din 
        = ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__force_en)
            ? (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__force_in)
            : ((2U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__op))
                ? ((((1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__op))
                      ? ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__restador_4b__DOT__fs3__DOT__r1__DOT__b) 
                           ^ ((::IData)(vlSelfRef.__Vdfg_Regularize_500) 
                              >> 3U)) << 2U) | ((2U 
                                                 & (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__restador_4b__DOT__fs2__DOT__r1__DOT__b) 
                                                     << 1U) 
                                                    ^ 
                                                    (0x7ffffffeU 
                                                     & ((::IData)(vlSelfRef.__Vdfg_Regularize_500) 
                                                        >> 1U)))) 
                                                | (1U 
                                                   & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__restador_4b__DOT__fs1__DOT__r1__DOT__b) 
                                                      ^ 
                                                      ((::IData)(vlSelfRef.__Vdfg_Regularize_500) 
                                                       >> 1U)))))
                      : ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__sumador_4b__DOT__fa3__DOT__s1__DOT__b) 
                           ^ ((::IData)(vlSelfRef.__Vdfg_Regularize_500) 
                              >> 3U)) << 2U) | ((2U 
                                                 & (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__sumador_4b__DOT__fa2__DOT__s1__DOT__b) 
                                                     << 1U) 
                                                    ^ 
                                                    (0x7ffffffeU 
                                                     & ((::IData)(vlSelfRef.__Vdfg_Regularize_500) 
                                                        >> 1U)))) 
                                                | (1U 
                                                   & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__compuerta_and_4b__DOT__result) 
                                                      ^ 
                                                      ((::IData)(vlSelfRef.__Vdfg_Regularize_500) 
                                                       >> 1U)))))) 
                    << 1U) | (1U & (::IData)(vlSelfRef.__Vdfg_Regularize_500)))
                : ((1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__op))
                    ? ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__q) 
                       | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__q))
                    : (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__compuerta_and_4b__DOT__result))));
    if (vlSelfRef.sim_top__DOT__tb__DOT__load_op_b) {
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b3__DOT__u_ff__DOT__d 
            = (1U & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__din) 
                     >> 3U));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b2__DOT__u_ff__DOT__d 
            = (1U & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__din) 
                     >> 2U));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b1__DOT__u_ff__DOT__d 
            = (1U & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__din) 
                     >> 1U));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b0__DOT__u_ff__DOT__d 
            = (1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__din));
    } else {
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b3__DOT__u_ff__DOT__d 
            = (1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b3__DOT__u_ff__DOT__q));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b2__DOT__u_ff__DOT__d 
            = (1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b2__DOT__u_ff__DOT__q));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b1__DOT__u_ff__DOT__d 
            = (1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b1__DOT__u_ff__DOT__q));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b0__DOT__u_ff__DOT__d 
            = (1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b0__DOT__u_ff__DOT__q));
    }
    if (vlSelfRef.sim_top__DOT__tb__DOT__load_op_a) {
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b3__DOT__u_ff__DOT__d 
            = (1U & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__din) 
                     >> 3U));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b2__DOT__u_ff__DOT__d 
            = (1U & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__din) 
                     >> 2U));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b1__DOT__u_ff__DOT__d 
            = (1U & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__din) 
                     >> 1U));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b0__DOT__u_ff__DOT__d 
            = (1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__din));
    } else {
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b3__DOT__u_ff__DOT__d 
            = (1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b3__DOT__u_ff__DOT__q));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b2__DOT__u_ff__DOT__d 
            = (1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b2__DOT__u_ff__DOT__q));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b1__DOT__u_ff__DOT__d 
            = (1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b1__DOT__u_ff__DOT__q));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b0__DOT__u_ff__DOT__d 
            = (1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b0__DOT__u_ff__DOT__q));
    }
    if (vlSelfRef.sim_top__DOT__tb__DOT__we3) {
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b3__DOT__u_ff__DOT__d 
            = (1U & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__din) 
                     >> 3U));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b2__DOT__u_ff__DOT__d 
            = (1U & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__din) 
                     >> 2U));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b1__DOT__u_ff__DOT__d 
            = (1U & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__din) 
                     >> 1U));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b0__DOT__u_ff__DOT__d 
            = (1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__din));
    } else {
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b3__DOT__u_ff__DOT__d 
            = (1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b3__DOT__u_ff__DOT__q));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b2__DOT__u_ff__DOT__d 
            = (1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b2__DOT__u_ff__DOT__q));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b1__DOT__u_ff__DOT__d 
            = (1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b1__DOT__u_ff__DOT__q));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b0__DOT__u_ff__DOT__d 
            = (1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b0__DOT__u_ff__DOT__q));
    }
    if (vlSelfRef.sim_top__DOT__tb__DOT__we2) {
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b3__DOT__u_ff__DOT__d 
            = (1U & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__din) 
                     >> 3U));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b2__DOT__u_ff__DOT__d 
            = (1U & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__din) 
                     >> 2U));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b1__DOT__u_ff__DOT__d 
            = (1U & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__din) 
                     >> 1U));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b0__DOT__u_ff__DOT__d 
            = (1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__din));
    } else {
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b3__DOT__u_ff__DOT__d 
            = (1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b3__DOT__u_ff__DOT__q));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b2__DOT__u_ff__DOT__d 
            = (1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b2__DOT__u_ff__DOT__q));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b1__DOT__u_ff__DOT__d 
            = (1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b1__DOT__u_ff__DOT__q));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b0__DOT__u_ff__DOT__d 
            = (1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b0__DOT__u_ff__DOT__q));
    }
    if (vlSelfRef.sim_top__DOT__tb__DOT__we1) {
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b3__DOT__u_ff__DOT__d 
            = (1U & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__din) 
                     >> 3U));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b2__DOT__u_ff__DOT__d 
            = (1U & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__din) 
                     >> 2U));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b1__DOT__u_ff__DOT__d 
            = (1U & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__din) 
                     >> 1U));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b0__DOT__u_ff__DOT__d 
            = (1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__din));
    } else {
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b3__DOT__u_ff__DOT__d 
            = (1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b3__DOT__u_ff__DOT__q));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b2__DOT__u_ff__DOT__d 
            = (1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b2__DOT__u_ff__DOT__q));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b1__DOT__u_ff__DOT__d 
            = (1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b1__DOT__u_ff__DOT__q));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b0__DOT__u_ff__DOT__d 
            = (1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b0__DOT__u_ff__DOT__q));
    }
    if (vlSelfRef.sim_top__DOT__tb__DOT__we0) {
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b3__DOT__u_ff__DOT__d 
            = (1U & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__din) 
                     >> 3U));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b2__DOT__u_ff__DOT__d 
            = (1U & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__din) 
                     >> 2U));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b1__DOT__u_ff__DOT__d 
            = (1U & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__din) 
                     >> 1U));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b0__DOT__u_ff__DOT__d 
            = (1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__din));
    } else {
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b3__DOT__u_ff__DOT__d 
            = (1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b3__DOT__u_ff__DOT__q));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b2__DOT__u_ff__DOT__d 
            = (1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b2__DOT__u_ff__DOT__q));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b1__DOT__u_ff__DOT__d 
            = (1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b1__DOT__u_ff__DOT__q));
        vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b0__DOT__u_ff__DOT__d 
            = (1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b0__DOT__u_ff__DOT__q));
    }
}

void Vsim_top___024root___nba_sequent__TOP__0(Vsim_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___nba_sequent__TOP__0\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b3__DOT__u_ff__DOT__q 
        = ((~ (::IData)(vlSelfRef.sim_top__DOT__rst)) 
           & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b3__DOT__u_ff__DOT__d));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b2__DOT__u_ff__DOT__q 
        = ((~ (::IData)(vlSelfRef.sim_top__DOT__rst)) 
           & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b2__DOT__u_ff__DOT__d));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b1__DOT__u_ff__DOT__q 
        = ((~ (::IData)(vlSelfRef.sim_top__DOT__rst)) 
           & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b1__DOT__u_ff__DOT__d));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b0__DOT__u_ff__DOT__q 
        = ((~ (::IData)(vlSelfRef.sim_top__DOT__rst)) 
           & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b0__DOT__u_ff__DOT__d));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b3__DOT__u_ff__DOT__q 
        = ((~ (::IData)(vlSelfRef.sim_top__DOT__rst)) 
           & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b3__DOT__u_ff__DOT__d));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b2__DOT__u_ff__DOT__q 
        = ((~ (::IData)(vlSelfRef.sim_top__DOT__rst)) 
           & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b2__DOT__u_ff__DOT__d));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b1__DOT__u_ff__DOT__q 
        = ((~ (::IData)(vlSelfRef.sim_top__DOT__rst)) 
           & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b1__DOT__u_ff__DOT__d));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b0__DOT__u_ff__DOT__q 
        = ((~ (::IData)(vlSelfRef.sim_top__DOT__rst)) 
           & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b0__DOT__u_ff__DOT__d));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b3__DOT__u_ff__DOT__q 
        = ((~ (::IData)(vlSelfRef.sim_top__DOT__rst)) 
           & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b3__DOT__u_ff__DOT__d));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b2__DOT__u_ff__DOT__q 
        = ((~ (::IData)(vlSelfRef.sim_top__DOT__rst)) 
           & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b2__DOT__u_ff__DOT__d));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b1__DOT__u_ff__DOT__q 
        = ((~ (::IData)(vlSelfRef.sim_top__DOT__rst)) 
           & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b1__DOT__u_ff__DOT__d));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b0__DOT__u_ff__DOT__q 
        = ((~ (::IData)(vlSelfRef.sim_top__DOT__rst)) 
           & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b0__DOT__u_ff__DOT__d));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b3__DOT__u_ff__DOT__q 
        = ((~ (::IData)(vlSelfRef.sim_top__DOT__rst)) 
           & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b3__DOT__u_ff__DOT__d));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b2__DOT__u_ff__DOT__q 
        = ((~ (::IData)(vlSelfRef.sim_top__DOT__rst)) 
           & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b2__DOT__u_ff__DOT__d));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b1__DOT__u_ff__DOT__q 
        = ((~ (::IData)(vlSelfRef.sim_top__DOT__rst)) 
           & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b1__DOT__u_ff__DOT__d));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b0__DOT__u_ff__DOT__q 
        = ((~ (::IData)(vlSelfRef.sim_top__DOT__rst)) 
           & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b0__DOT__u_ff__DOT__d));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b3__DOT__u_ff__DOT__q 
        = ((~ (::IData)(vlSelfRef.sim_top__DOT__rst)) 
           & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b3__DOT__u_ff__DOT__d));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b3__DOT__u_ff__DOT__q 
        = ((~ (::IData)(vlSelfRef.sim_top__DOT__rst)) 
           & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b3__DOT__u_ff__DOT__d));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b2__DOT__u_ff__DOT__q 
        = ((~ (::IData)(vlSelfRef.sim_top__DOT__rst)) 
           & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b2__DOT__u_ff__DOT__d));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b2__DOT__u_ff__DOT__q 
        = ((~ (::IData)(vlSelfRef.sim_top__DOT__rst)) 
           & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b2__DOT__u_ff__DOT__d));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b1__DOT__u_ff__DOT__q 
        = ((~ (::IData)(vlSelfRef.sim_top__DOT__rst)) 
           & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b1__DOT__u_ff__DOT__d));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b1__DOT__u_ff__DOT__q 
        = ((~ (::IData)(vlSelfRef.sim_top__DOT__rst)) 
           & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b1__DOT__u_ff__DOT__d));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b0__DOT__u_ff__DOT__q 
        = ((~ (::IData)(vlSelfRef.sim_top__DOT__rst)) 
           & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b0__DOT__u_ff__DOT__d));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b0__DOT__u_ff__DOT__q 
        = ((~ (::IData)(vlSelfRef.sim_top__DOT__rst)) 
           & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b0__DOT__u_ff__DOT__d));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__q 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b3__DOT__u_ff__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b2__DOT__u_ff__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b1__DOT__u_ff__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b0__DOT__u_ff__DOT__q)));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__q 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b3__DOT__u_ff__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b2__DOT__u_ff__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b1__DOT__u_ff__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b0__DOT__u_ff__DOT__q)));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__q 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b3__DOT__u_ff__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b2__DOT__u_ff__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b1__DOT__u_ff__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b0__DOT__u_ff__DOT__q)));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__q 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b3__DOT__u_ff__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b2__DOT__u_ff__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b1__DOT__u_ff__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b0__DOT__u_ff__DOT__q)));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__q 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b3__DOT__u_ff__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b2__DOT__u_ff__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b1__DOT__u_ff__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b0__DOT__u_ff__DOT__q)));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__restador_4b__DOT__fs1__DOT__r1__DOT__b 
        = ((~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b0__DOT__u_ff__DOT__q)) 
           & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b0__DOT__u_ff__DOT__q));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__q 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b3__DOT__u_ff__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b2__DOT__u_ff__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b1__DOT__u_ff__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b0__DOT__u_ff__DOT__q)));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__compuerta_and_4b__DOT__result 
        = ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__q) 
           & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__q));
    vlSelfRef.__Vdfg_Regularize_500 = ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__q) 
                                       ^ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__q));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__sumador_4b__DOT__fa2__DOT__s1__DOT__b 
        = (1U & (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__compuerta_and_4b__DOT__result) 
                  >> 1U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__compuerta_and_4b__DOT__result) 
                            & ((::IData)(vlSelfRef.__Vdfg_Regularize_500) 
                               >> 1U))));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__restador_4b__DOT__fs2__DOT__r1__DOT__b 
        = (((~ ((::IData)(vlSelfRef.__Vdfg_Regularize_500) 
                >> 1U)) & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__restador_4b__DOT__fs1__DOT__r1__DOT__b)) 
           | ((~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b1__DOT__u_ff__DOT__q)) 
              & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b1__DOT__u_ff__DOT__q)));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__sumador_4b__DOT__fa3__DOT__s1__DOT__b 
        = (1U & (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__compuerta_and_4b__DOT__result) 
                  >> 2U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__sumador_4b__DOT__fa2__DOT__s1__DOT__b) 
                            & ((::IData)(vlSelfRef.__Vdfg_Regularize_500) 
                               >> 2U))));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__restador_4b__DOT__fs3__DOT__r1__DOT__b 
        = (((~ ((::IData)(vlSelfRef.__Vdfg_Regularize_500) 
                >> 2U)) & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__restador_4b__DOT__fs2__DOT__r1__DOT__b)) 
           | ((~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b2__DOT__u_ff__DOT__q)) 
              & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b2__DOT__u_ff__DOT__q)));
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
