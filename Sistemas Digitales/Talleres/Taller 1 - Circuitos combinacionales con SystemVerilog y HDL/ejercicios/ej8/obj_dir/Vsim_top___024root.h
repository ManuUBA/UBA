// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vsim_top.h for the primary calling header

#ifndef VERILATED_VSIM_TOP___024ROOT_H_
#define VERILATED_VSIM_TOP___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vsim_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vsim_top___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    ::CData/*0:0*/ sim_top__DOT__clk;
    ::CData/*0:0*/ sim_top__DOT__rst;
    ::CData/*4:0*/ sim_top__DOT__tb__DOT__exp;
    ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__restador_4b__DOT__u2__DOT__bout;
    ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__restador_4b__DOT__u1__DOT__bout;
    ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__restador_4b__DOT__u0__DOT__u1__DOT__bout;
    ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__sumador_4b__DOT__u2__DOT__cout;
    ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__sumador_4b__DOT__u1__DOT__cout;
    ::CData/*0:0*/ sim_top__DOT__tb__DOT__oracle__DOT__done;
    ::CData/*0:0*/ sim_top__DOT__tb__DOT__oracle__DOT__tests_passing;
    ::CData/*0:0*/ sim_top__DOT__tb__DOT__oracle__DOT__first;
    ::CData/*3:0*/ __Vdfg_Regularize_74;
    ::CData/*3:0*/ __Vdfg_Regularize_75;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__sim_top__DOT__clk__0;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__sim_top__DOT__tb__DOT__oracle__DOT__done__0;
    ::SData/*8:0*/ sim_top__DOT__tb__DOT__oracle__DOT__value;
    ::IData/*31:0*/ __Vi;
    ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggeredAcc;
    ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;

    // NOT TRIVIALLY CONSTRUCTIBLE STATE
    union {
        struct {
            ::VlDelayScheduler __VdlySched;
            ::VlTriggerScheduler __VtrigSched_he6df0dba__0;
            ::VlTriggerScheduler __VtrigSched_h06bd7f09__0;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vsim_top__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vsim_top___024root(Vsim_top__Syms* symsp, const char* namep);
    ~Vsim_top___024root();
    VL_UNCOPYABLE(Vsim_top___024root);
    VL_UNMOVABLE(Vsim_top___024root);

    // INTERNAL METHODS
};


#endif  // guard
