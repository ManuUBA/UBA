// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsim_top.h for the primary calling header

#include "Vsim_top__pch.h"

void Vsim_top___024root___timing_ready(Vsim_top___024root* vlSelf);

VL_ATTR_COLD void Vsim_top___024root___eval_static(Vsim_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___eval_static\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__sim_top__DOT__clk__0 
        = vlSelfRef.sim_top__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__sim_top__DOT__tb__DOT__done__0 
        = vlSelfRef.sim_top__DOT__tb__DOT__done;
    vlSelfRef.__Vtrigprevexpr_h966a2335__1 = (1U & 
                                              (~ (::IData)(vlSelfRef.sim_top__DOT__rst)));
    Vsim_top___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((::IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsim_top___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vsim_top___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

VL_ATTR_COLD bool Vsim_top___024root___eval_stl(Vsim_top___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___eval_stl\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VstlExecute;
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vsim_top___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vsim_top___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_body__stl
            if ((((1ULL & vlSelfRef.__VstlTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _stl_comb__TOP__0
                    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__rst 
                        = ((::IData)(vlSelfRef.sim_top__DOT__rst) 
                           | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__rst_extra));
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
                {
                    // Inlined CFunc: __VtraceActivitySetAll
                    vlSelfRef.__VtraceActivity[0U] = 1U;
                    vlSelfRef.__VtraceActivity[1U] = 1U;
                    vlSelfRef.__VtraceActivity[2U] = 1U;
                    vlSelfRef.__VtraceActivity[3U] = 1U;
                    vlSelfRef.__VtraceActivity[4U] = 1U;
                    vlSelfRef.__VtraceActivity[5U] = 1U;
                }
            }
        }
    }
    return (__VstlExecute);
}

VL_ATTR_COLD void Vsim_top___024root___eval_dump_triggers__stl(Vsim_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___eval_dump_triggers__stl\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vsim_top___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsim_top___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vsim_top___024root___eval_dump_triggers__ico(Vsim_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___eval_dump_triggers__ico\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vsim_top___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsim_top___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vsim_top___024root___eval_dump_triggers__act(Vsim_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___eval_dump_triggers__act\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vsim_top___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vsim_top___024root___eval_dump_triggers__nba(Vsim_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___eval_dump_triggers__nba\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vsim_top___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vsim_top___024root___eval_dump_triggers__obs(Vsim_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___eval_dump_triggers__obs\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vsim_top___024root___eval_dump_triggers__react(Vsim_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___eval_dump_triggers__react\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vsim_top___024root___eval_final(Vsim_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___eval_final\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsim_top___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (::IData)(Vsim_top___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vsim_top___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___trigger_anySet__stl\n"); );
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

bool Vsim_top___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsim_top___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (::IData)(Vsim_top___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vsim_top___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsim_top___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (::IData)(Vsim_top___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge sim_top.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @( sim_top.tb.done)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @( (~ sim_top.rst))\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @(negedge sim_top.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 4U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 4 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vsim_top___024root___ctor_var_reset(Vsim_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___ctor_var_reset\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->sim_top__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3530725056373553288ull);
    vlSelf->sim_top__DOT__rst = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11400418036824371223ull);
    vlSelf->sim_top__DOT__tb__DOT__done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6924630684918347666ull);
    vlSelf->sim_top__DOT__tb__DOT__pass_all = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5089446729460096732ull);
    vlSelf->sim_top__DOT__tb__DOT__force_in = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 17808076716579637202ull);
    vlSelf->sim_top__DOT__tb__DOT__force_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11825736345054608814ull);
    vlSelf->sim_top__DOT__tb__DOT__src = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 4269988290084301558ull);
    vlSelf->sim_top__DOT__tb__DOT__we0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6694083616346457009ull);
    vlSelf->sim_top__DOT__tb__DOT__we1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18000738162312929594ull);
    vlSelf->sim_top__DOT__tb__DOT__we2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3040683914065009311ull);
    vlSelf->sim_top__DOT__tb__DOT__we3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 82640113596366877ull);
    vlSelf->sim_top__DOT__tb__DOT__rst_extra = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8651839580731846872ull);
    vlSelf->sim_top__DOT__tb__DOT__nfail = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3770900744349794232ull);
    vlSelf->sim_top__DOT__tb__DOT__npass = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4804682576698571265ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b3__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4977352574879176470ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b2__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13017326808908573061ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b1__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15130544079609485007ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b0__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18139723033347135401ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b3__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13764985819409817474ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b2__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10757961830926906931ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b1__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8040405614735308155ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b0__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6147601937170043253ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b3__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8791968536521746974ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b2__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17204951449452788317ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b1__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2883445930976855104ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b0__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3468756662844127734ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__din = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 4843736027572593169ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b3__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17145526230098437677ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b2__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16852154546521705354ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b1__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5441354850513195571ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__rst = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3845891923110403993ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12190799731761159616ull);
    vlSelf->__VstlTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VstlTriggered.data(), sizeof(vlSelf->__VstlTriggered[0]), 1);
    vlSelf->__VicoTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VicoTriggered.data(), sizeof(vlSelf->__VicoTriggered[0]), 1);
    vlSelf->__VactTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggered.data(), sizeof(vlSelf->__VactTriggered[0]), 1);
    vlSelf->__VactTriggeredAcc[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggeredAcc.data(), sizeof(vlSelf->__VactTriggeredAcc[0]), 1);
    vlSelf->__Vtrigprevexpr___TOP__sim_top__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__sim_top__DOT__tb__DOT__done__0 = 0;
    vlSelf->__Vtrigprevexpr_h966a2335__1 = 0;
    vlSelf->__VnbaTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VnbaTriggered.data(), sizeof(vlSelf->__VnbaTriggered[0]), 1);
    vlSelf->__Vi = 0;
    vlSelf->__VtraceActivity[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VtraceActivity.data(), sizeof(vlSelf->__VtraceActivity[0]), 6);
}
