// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vsim_top__Syms.h"


void Vsim_top___024root__trace_chg_0_sub_0(Vsim_top___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vsim_top___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root__trace_chg_0\n"); );
    // Body
    Vsim_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vsim_top___024root*>(voidSelf);
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vsim_top___024root__trace_chg_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

void Vsim_top___024root__trace_chg_0_sub_0(Vsim_top___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root__trace_chg_0_sub_0\n"); );
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY(((vlSelfRef.__VtraceActivity[1U] 
                      | vlSelfRef.__VtraceActivity[2U])))) {
        bufp->chgBit(oldp+0,(vlSelfRef.sim_top__DOT__tb__DOT__done));
        bufp->chgBit(oldp+1,(vlSelfRef.sim_top__DOT__tb__DOT__pass_all));
        bufp->chgCData(oldp+2,(vlSelfRef.sim_top__DOT__tb__DOT__force_in),4);
        bufp->chgBit(oldp+3,(vlSelfRef.sim_top__DOT__tb__DOT__force_en));
        bufp->chgCData(oldp+4,(vlSelfRef.sim_top__DOT__tb__DOT__src),2);
        bufp->chgBit(oldp+5,(vlSelfRef.sim_top__DOT__tb__DOT__we0));
        bufp->chgBit(oldp+6,(vlSelfRef.sim_top__DOT__tb__DOT__we1));
        bufp->chgBit(oldp+7,(vlSelfRef.sim_top__DOT__tb__DOT__we2));
        bufp->chgBit(oldp+8,(vlSelfRef.sim_top__DOT__tb__DOT__we3));
        bufp->chgBit(oldp+9,(vlSelfRef.sim_top__DOT__tb__DOT__rst_extra));
        bufp->chgIData(oldp+10,(vlSelfRef.sim_top__DOT__tb__DOT__nfail),32);
        bufp->chgIData(oldp+11,(vlSelfRef.sim_top__DOT__tb__DOT__npass),32);
    }
    if (VL_UNLIKELY(((vlSelfRef.__VtraceActivity[3U] 
                      | vlSelfRef.__VtraceActivity[5U])))) {
        bufp->chgCData(oldp+12,(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__din),4);
        bufp->chgBit(oldp+13,((1U & (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__din))));
        bufp->chgBit(oldp+14,((1U & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__din) 
                                     >> 1U))));
        bufp->chgBit(oldp+15,((1U & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__din) 
                                     >> 2U))));
        bufp->chgBit(oldp+16,((1U & ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__din) 
                                     >> 3U))));
    }
    if (VL_UNLIKELY((vlSelfRef.__VtraceActivity[4U]))) {
        bufp->chgCData(oldp+17,(((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b3__DOT__q) 
                                   << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b2__DOT__q) 
                                             << 2U)) 
                                 | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b1__DOT__q) 
                                     << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__q)))),4);
        bufp->chgCData(oldp+18,(((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b3__DOT__q) 
                                   << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b2__DOT__q) 
                                             << 2U)) 
                                 | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b1__DOT__q) 
                                     << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b0__DOT__q)))),4);
        bufp->chgCData(oldp+19,(((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b3__DOT__q) 
                                   << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b2__DOT__q) 
                                             << 2U)) 
                                 | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b1__DOT__q) 
                                     << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b0__DOT__q)))),4);
        bufp->chgCData(oldp+20,(((((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b3__DOT__q) 
                                   << 3U) | ((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b2__DOT__q) 
                                             << 2U)) 
                                 | (((::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b1__DOT__q) 
                                     << 1U) | (::IData)(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b0__DOT__q)))),4);
        bufp->chgBit(oldp+21,(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__q));
        bufp->chgBit(oldp+22,(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b1__DOT__q));
        bufp->chgBit(oldp+23,(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b2__DOT__q));
        bufp->chgBit(oldp+24,(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b3__DOT__q));
        bufp->chgBit(oldp+25,(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b0__DOT__q));
        bufp->chgBit(oldp+26,(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b1__DOT__q));
        bufp->chgBit(oldp+27,(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b2__DOT__q));
        bufp->chgBit(oldp+28,(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d1__DOT__b3__DOT__q));
        bufp->chgBit(oldp+29,(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b0__DOT__q));
        bufp->chgBit(oldp+30,(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b1__DOT__q));
        bufp->chgBit(oldp+31,(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b2__DOT__q));
        bufp->chgBit(oldp+32,(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d2__DOT__b3__DOT__q));
        bufp->chgBit(oldp+33,(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b0__DOT__q));
        bufp->chgBit(oldp+34,(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b1__DOT__q));
        bufp->chgBit(oldp+35,(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b2__DOT__q));
        bufp->chgBit(oldp+36,(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d3__DOT__b3__DOT__q));
    }
    bufp->chgBit(oldp+37,(vlSelfRef.sim_top__DOT__clk));
    bufp->chgBit(oldp+38,(vlSelfRef.sim_top__DOT__rst));
    bufp->chgBit(oldp+39,(vlSelfRef.sim_top__DOT__tb__DOT__dut__DOT__d0__DOT__b0__DOT__rst));
}

void Vsim_top___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root__trace_cleanup\n"); );
    // Body
    Vsim_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vsim_top___024root*>(voidSelf);
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->vlInst.TOP.__VtraceActivity[0U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[1U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[2U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[3U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[4U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[5U] = 0U;
}
