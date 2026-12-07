// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vcompuerta_misterios_tb.h for the primary calling header

#ifndef VERILATED_VCOMPUERTA_MISTERIOS_TB___024ROOT_H_
#define VERILATED_VCOMPUERTA_MISTERIOS_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vcompuerta_misterios_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vcompuerta_misterios_tb___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    ::CData/*0:0*/ compuerta_misterios_tb__DOT__clk;
    ::CData/*0:0*/ compuerta_misterios_tb__DOT__rst;
    ::CData/*0:0*/ compuerta_misterios_tb__DOT__oracle__DOT__done;
    ::CData/*0:0*/ compuerta_misterios_tb__DOT__oracle__DOT__value;
    ::CData/*0:0*/ compuerta_misterios_tb__DOT__oracle__DOT__dv;
    ::CData/*0:0*/ compuerta_misterios_tb__DOT__oracle__DOT__tests_passing;
    ::CData/*0:0*/ compuerta_misterios_tb__DOT__oracle__DOT__first;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__compuerta_misterios_tb__DOT__clk__0;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__compuerta_misterios_tb__DOT__oracle__DOT__done__0;
    ::IData/*31:0*/ __Vi;
    ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggeredAcc;
    ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;
    ::VlUnpacked<::CData/*0:0*/, 2> __VtraceActivity;

    // NOT TRIVIALLY CONSTRUCTIBLE STATE
    union {
        struct {
            ::VlDelayScheduler __VdlySched;
            ::VlTriggerScheduler __VtrigSched_h820fac04__0;
            ::VlTriggerScheduler __VtrigSched_h51e9b993__0;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vcompuerta_misterios_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vcompuerta_misterios_tb___024root(Vcompuerta_misterios_tb__Syms* symsp, const char* namep);
    ~Vcompuerta_misterios_tb___024root();
    VL_UNCOPYABLE(Vcompuerta_misterios_tb___024root);
    VL_UNMOVABLE(Vcompuerta_misterios_tb___024root);

    // INTERNAL METHODS
};


#endif  // guard
