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
VL_ATTR_COLD void Vsim_top___024root___stl_comb__TOP__0(Vsim_top___024root* vlSelf);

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
                Vsim_top___024root___stl_comb__TOP__0(vlSelf);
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

VL_ATTR_COLD void Vsim_top___024root___stl_comb__TOP__0(Vsim_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___stl_comb__TOP__0\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__q 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b3__DOT__u_ff__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b2__DOT__u_ff__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b1__DOT__u_ff__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b0__DOT__u_ff__DOT__q)));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__q 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b3__DOT__u_ff__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b2__DOT__u_ff__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b1__DOT__u_ff__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b0__DOT__u_ff__DOT__q)));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__q 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b3__DOT__u_ff__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b2__DOT__u_ff__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b1__DOT__u_ff__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b0__DOT__u_ff__DOT__q)));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__q 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b3__DOT__u_ff__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b2__DOT__u_ff__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b1__DOT__u_ff__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b0__DOT__u_ff__DOT__q)));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__restador_4b__DOT__fs1__DOT__r1__DOT__b 
        = ((~ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b0__DOT__u_ff__DOT__q)) 
           & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b0__DOT__u_ff__DOT__q));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__q 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b3__DOT__u_ff__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b2__DOT__u_ff__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b1__DOT__u_ff__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b0__DOT__u_ff__DOT__q)));
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__q 
        = ((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b3__DOT__u_ff__DOT__q) 
             << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b2__DOT__u_ff__DOT__q) 
                       << 2U)) | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b1__DOT__u_ff__DOT__q) 
                                   << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b0__DOT__u_ff__DOT__q)));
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
    vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__compuerta_and_4b__DOT__result 
        = ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__q) 
           & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__q));
    vlSelfRef.__Vdfg_Regularize_500 = ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__q) 
                                       ^ (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__q));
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
    vlSelf->sim_top__DOT__tb__DOT__we0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6694083616346457009ull);
    vlSelf->sim_top__DOT__tb__DOT__we1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18000738162312929594ull);
    vlSelf->sim_top__DOT__tb__DOT__we2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3040683914065009311ull);
    vlSelf->sim_top__DOT__tb__DOT__we3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 82640113596366877ull);
    vlSelf->sim_top__DOT__tb__DOT__load_op_a = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15016561342497989392ull);
    vlSelf->sim_top__DOT__tb__DOT__load_op_b = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8270684038552559718ull);
    vlSelf->sim_top__DOT__tb__DOT__src_a = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 941689211681791435ull);
    vlSelf->sim_top__DOT__tb__DOT__src_b = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 5194931667482497760ull);
    vlSelf->sim_top__DOT__tb__DOT__op = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 8635571930154692363ull);
    vlSelf->sim_top__DOT__tb__DOT__nfail = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3770900744349794232ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__restador_4b__DOT__fs3__DOT__r1__DOT__b = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14566975703832626122ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__restador_4b__DOT__fs2__DOT__r1__DOT__b = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7014293319240499795ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__restador_4b__DOT__fs1__DOT__r1__DOT__b = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18420261758410329679ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__sumador_4b__DOT__fa3__DOT__s1__DOT__b = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9235115251715311628ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__sumador_4b__DOT__fa2__DOT__s1__DOT__b = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3809700207030106975ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__q = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 5735738773874366364ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b3__DOT__u_ff__DOT__d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9414986654053550661ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b3__DOT__u_ff__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12175216340596901624ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b2__DOT__u_ff__DOT__d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1245983450619774108ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b2__DOT__u_ff__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7251273337779450265ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b1__DOT__u_ff__DOT__d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8254732849600102677ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b1__DOT__u_ff__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7956962381792653795ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b0__DOT__u_ff__DOT__d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16702610900871008563ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b0__DOT__u_ff__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1120913420438036270ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__q = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 16839904604674521155ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b3__DOT__u_ff__DOT__d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1358958780064432137ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b3__DOT__u_ff__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10197474247763628495ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b2__DOT__u_ff__DOT__d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6836701004308075415ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b2__DOT__u_ff__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14826466918989720855ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b1__DOT__u_ff__DOT__d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10219503757826322228ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b1__DOT__u_ff__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6249806695622569820ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b0__DOT__u_ff__DOT__d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5266170588396027104ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b0__DOT__u_ff__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 528372847124319280ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__q = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 12565611140608770467ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b3__DOT__u_ff__DOT__d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4510139910828033397ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b3__DOT__u_ff__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17769393598453109510ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b2__DOT__u_ff__DOT__d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9383951948473456479ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b2__DOT__u_ff__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6752744075652036566ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b1__DOT__u_ff__DOT__d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7396979996605342191ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b1__DOT__u_ff__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12986981277291345485ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b0__DOT__u_ff__DOT__d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12763489097486736338ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b0__DOT__u_ff__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12367580627829431653ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__din = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 3376086046543677147ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__q = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 9679914141370799393ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b3__DOT__u_ff__DOT__d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1569651826025775063ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b3__DOT__u_ff__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8646069422015073425ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b2__DOT__u_ff__DOT__d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6250188247364121785ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b2__DOT__u_ff__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9322967900272235338ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b1__DOT__u_ff__DOT__d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4721761482198859447ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b1__DOT__u_ff__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1119750583135719335ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b0__DOT__u_ff__DOT__d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14507521213967951237ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b0__DOT__u_ff__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16338928985150395635ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__din = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 12484846899668242085ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__q = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 6654947506788128415ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b3__DOT__u_ff__DOT__d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3917499771831343742ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b3__DOT__u_ff__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14773642087737519900ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b2__DOT__u_ff__DOT__d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7745484104092524774ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b2__DOT__u_ff__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10293049441181410780ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b1__DOT__u_ff__DOT__d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7625216032864032585ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b1__DOT__u_ff__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16818046006054798169ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b0__DOT__u_ff__DOT__d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7710120273454638832ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b0__DOT__u_ff__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18437142264283448464ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__din = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 4134919519589395395ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__q = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 16915513013427484144ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b3__DOT__u_ff__DOT__d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10403235360745902396ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b3__DOT__u_ff__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16121587111139137208ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b2__DOT__u_ff__DOT__d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11576772527506453161ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b2__DOT__u_ff__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9790650301115849238ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b1__DOT__u_ff__DOT__d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12978033426531140422ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b1__DOT__u_ff__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15588613453406832335ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b0__DOT__u_ff__DOT__d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2376166606483075296ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b0__DOT__u_ff__DOT__q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4762304259803587585ull);
    vlSelf->sim_top__DOT__tb__DOT__dut__DOT__compuerta_and_4b__DOT__result = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 1634047360035179224ull);
    vlSelf->__Vdfg_Regularize_500 = 0;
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
