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
    ::CData/*0:0*/ sim_top__DOT__tb__DOT__done;
    ::CData/*0:0*/ sim_top__DOT__tb__DOT__pass_all;
    ::CData/*3:0*/ sim_top__DOT__tb__DOT__force_in;
    ::CData/*0:0*/ sim_top__DOT__tb__DOT__we_a;
    ::CData/*0:0*/ sim_top__DOT__tb__DOT__we_b;
    ::CData/*0:0*/ sim_top__DOT__tb__DOT__we_s;
    ::CData/*0:0*/ sim_top__DOT__tb__DOT__rst_extra;
    ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__sumador_4b__DOT__fa2__DOT__ha1__DOT__b;
    ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b3__DOT__din;
    ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b3__DOT__q;
    ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b2__DOT__din;
    ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b2__DOT__q;
    ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b1__DOT__din;
    ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b1__DOT__q;
    ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__s4__DOT__b0__DOT__q;
    ::CData/*3:0*/ sim_top__DOT__tb__DOT__dut__DOT__b4__DOT__q;
    ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__b4__DOT__b3__DOT__q;
    ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__b4__DOT__b2__DOT__q;
    ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__b4__DOT__b1__DOT__q;
    ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__b4__DOT__b0__DOT__q;
    ::CData/*3:0*/ sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__q;
    ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__b3__DOT__q;
    ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__b2__DOT__q;
    ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__b1__DOT__q;
    ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__b0__DOT__rst;
    ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__a4__DOT__b0__DOT__q;
    ::CData/*3:0*/ __Vdfg_Regularize_187;
    ::CData/*3:0*/ __Vdfg_Regularize_188;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__sim_top__DOT__clk__0;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__sim_top__DOT__tb__DOT__done__0;
    ::CData/*0:0*/ __Vtrigprevexpr_h966a2335__1;
    ::IData/*31:0*/ sim_top__DOT__tb__DOT__nfail;
    ::IData/*31:0*/ sim_top__DOT__tb__DOT__npass;
    ::IData/*31:0*/ __Vi;
    ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggeredAcc;
    ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;
    ::VlUnpacked<::CData/*0:0*/, 4> __VtraceActivity;

    // NOT TRIVIALLY CONSTRUCTIBLE STATE
    union {
        struct {
            ::std::string __Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_0;
            ::std::string __Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_3;
            ::std::string __Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_6;
            ::std::string __Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_9;
            ::std::string __Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_12;
            ::std::string __Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_15;
            ::std::string __Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_18;
            ::std::string __Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_21;
            ::std::string __Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_24;
            ::std::string __Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_27;
            ::std::string __Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_30;
            ::std::string __Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_33;
            ::VlDelayScheduler __VdlySched;
            ::VlTriggerScheduler __VtrigSched_he6df0dba__0;
            ::VlTriggerScheduler __VtrigSched_h0ef4912b__0;
            ::VlTriggerScheduler __VtrigSched_hf94defb6__0;
            ::VlTriggerScheduler __VtrigSched_he6df0e7f__0;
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
