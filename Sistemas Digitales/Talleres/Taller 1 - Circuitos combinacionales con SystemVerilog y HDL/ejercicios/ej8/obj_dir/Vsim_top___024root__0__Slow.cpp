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
    vlSelfRef.__Vtrigprevexpr___TOP__sim_top__DOT__tb__DOT__oracle__DOT__done__0 
        = vlSelfRef.sim_top__DOT__tb__DOT__oracle__DOT__done;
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
                    vlSelfRef.sim_top__DOT__tb__DOT__exp 
                        = (0x0000001fU & ((0x00000100U 
                                           & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__oracle__DOT__value))
                                           ? ((0x0000000fU 
                                               & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__oracle__DOT__value) 
                                                  >> 4U)) 
                                              - (0x0000000fU 
                                                 & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__oracle__DOT__value)))
                                           : ((0x0000000fU 
                                               & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__oracle__DOT__value)) 
                                              + (0x0000000fU 
                                                 & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__oracle__DOT__value) 
                                                    >> 4U)))));
                    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__restador_4b__DOT__u0__DOT__u1__DOT__bout 
                        = (::IData)((1U == (0x0011U 
                                            & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__oracle__DOT__value))));
                    vlSelfRef.__Vdfg_Regularize_75 
                        = (0x0000000fU & (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__oracle__DOT__value) 
                                           >> 4U) & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__oracle__DOT__value)));
                    vlSelfRef.__Vdfg_Regularize_74 
                        = (0x0000000fU & (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__oracle__DOT__value) 
                                           >> 4U) ^ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__oracle__DOT__value)));
                    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__sumador_4b__DOT__u1__DOT__cout 
                        = (1U & (((::IData)(vlSelfRef.__Vdfg_Regularize_75) 
                                  >> 1U) | ((::IData)(vlSelfRef.__Vdfg_Regularize_75) 
                                            & ((::IData)(vlSelfRef.__Vdfg_Regularize_74) 
                                               >> 1U))));
                    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__restador_4b__DOT__u1__DOT__bout 
                        = (1U & (((~ ((::IData)(vlSelfRef.__Vdfg_Regularize_74) 
                                      >> 1U)) & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__restador_4b__DOT__u0__DOT__u1__DOT__bout)) 
                                 | (::IData)((2U == 
                                              (0x0022U 
                                               & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__oracle__DOT__value))))));
                    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__sumador_4b__DOT__u2__DOT__cout 
                        = (1U & (((::IData)(vlSelfRef.__Vdfg_Regularize_75) 
                                  >> 2U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__sumador_4b__DOT__u1__DOT__cout) 
                                            & ((::IData)(vlSelfRef.__Vdfg_Regularize_74) 
                                               >> 2U))));
                    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__restador_4b__DOT__u2__DOT__bout 
                        = (1U & (((~ ((::IData)(vlSelfRef.__Vdfg_Regularize_74) 
                                      >> 2U)) & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__restador_4b__DOT__u1__DOT__bout)) 
                                 | (::IData)((4U == 
                                              (0x0044U 
                                               & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__oracle__DOT__value))))));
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
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @( sim_top.tb.oracle.done)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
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
    vlSelf->sim_top__DOT__tb__DOT__exp = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 15148765940474975096ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__restador_4b__DOT__u2__DOT__bout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17254672485627357670ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__restador_4b__DOT__u1__DOT__bout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13034746607682657821ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__restador_4b__DOT__u0__DOT__u1__DOT__bout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8756491464907179645ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__sumador_4b__DOT__u2__DOT__cout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13849189749293516355ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__sumador_4b__DOT__u1__DOT__cout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10215745166829732135ull);
    vlSelf->sim_top__DOT__tb__DOT__oracle__DOT__done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4430089247498513438ull);
    vlSelf->sim_top__DOT__tb__DOT__oracle__DOT__value = VL_SCOPED_RAND_RESET_I(9, __VscopeHash, 204818934895979157ull);
    vlSelf->sim_top__DOT__tb__DOT__oracle__DOT__tests_passing = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2729346496452167318ull);
    vlSelf->sim_top__DOT__tb__DOT__oracle__DOT__first = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8482684709481172728ull);
    vlSelf->__Vdfg_Regularize_74 = 0;
    vlSelf->__Vdfg_Regularize_75 = 0;
    vlSelf->__VstlTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VstlTriggered.data(), sizeof(vlSelf->__VstlTriggered[0]), 1);
    vlSelf->__VicoTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VicoTriggered.data(), sizeof(vlSelf->__VicoTriggered[0]), 1);
    vlSelf->__VactTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggered.data(), sizeof(vlSelf->__VactTriggered[0]), 1);
    vlSelf->__VactTriggeredAcc[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggeredAcc.data(), sizeof(vlSelf->__VactTriggeredAcc[0]), 1);
    vlSelf->__Vtrigprevexpr___TOP__sim_top__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__sim_top__DOT__tb__DOT__oracle__DOT__done__0 = 0;
    vlSelf->__VnbaTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VnbaTriggered.data(), sizeof(vlSelf->__VnbaTriggered[0]), 1);
    vlSelf->__Vi = 0;
}
