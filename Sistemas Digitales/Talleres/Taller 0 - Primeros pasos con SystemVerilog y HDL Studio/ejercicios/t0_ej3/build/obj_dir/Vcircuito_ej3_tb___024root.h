// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vcircuito_ej3_tb.h for the primary calling header

#ifndef VERILATED_VCIRCUITO_EJ3_TB___024ROOT_H_
#define VERILATED_VCIRCUITO_EJ3_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vcircuito_ej3_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vcircuito_ej3_tb___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    ::CData/*0:0*/ circuito_ej3_tb__DOT__clk;
    ::CData/*0:0*/ circuito_ej3_tb__DOT__rst;
    ::CData/*0:0*/ circuito_ej3_tb__DOT__oracle__DOT__pass;
    ::CData/*0:0*/ circuito_ej3_tb__DOT__oracle__DOT__done;
    ::CData/*1:0*/ circuito_ej3_tb__DOT__oracle__DOT__value;
    ::CData/*0:0*/ circuito_ej3_tb__DOT__oracle__DOT__dv;
    ::CData/*0:0*/ circuito_ej3_tb__DOT__oracle__DOT__tests_passing;
    ::CData/*0:0*/ circuito_ej3_tb__DOT__oracle__DOT__first;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__circuito_ej3_tb__DOT__clk__0;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__circuito_ej3_tb__DOT__oracle__DOT__done__0;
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
            ::VlTriggerScheduler __VtrigSched_he1a4ce01__0;
            ::VlTriggerScheduler __VtrigSched_h97acdc5d__0;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vcircuito_ej3_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vcircuito_ej3_tb___024root(Vcircuito_ej3_tb__Syms* symsp, const char* namep);
    ~Vcircuito_ej3_tb___024root();
    VL_UNCOPYABLE(Vcircuito_ej3_tb___024root);
    VL_UNMOVABLE(Vcircuito_ej3_tb___024root);

    // INTERNAL METHODS
};


#endif  // guard
