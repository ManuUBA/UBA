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
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        ::CData/*0:0*/ sim_top__DOT__clk;
        ::CData/*0:0*/ sim_top__DOT__rst;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__done;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__pass_all;
        ::CData/*3:0*/ sim_top__DOT__tb__DOT__force_in;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__force_en;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__we0;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__we1;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__we2;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__we3;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__load_op_a;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__load_op_b;
        ::CData/*1:0*/ sim_top__DOT__tb__DOT__src_a;
        ::CData/*1:0*/ sim_top__DOT__tb__DOT__src_b;
        ::CData/*1:0*/ sim_top__DOT__tb__DOT__op;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__restador_4b__DOT__fs3__DOT__r1__DOT__b;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__restador_4b__DOT__fs2__DOT__r1__DOT__b;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__restador_4b__DOT__fs1__DOT__r1__DOT__b;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__sumador_4b__DOT__fa3__DOT__s1__DOT__b;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__sumador_4b__DOT__fa2__DOT__s1__DOT__b;
        ::CData/*3:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__q;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b3__DOT__u_ff__DOT__d;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b3__DOT__u_ff__DOT__q;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b2__DOT__u_ff__DOT__d;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b2__DOT__u_ff__DOT__q;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b1__DOT__u_ff__DOT__d;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b1__DOT__u_ff__DOT__q;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b0__DOT__u_ff__DOT__d;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b3__DOT__b0__DOT__u_ff__DOT__q;
        ::CData/*3:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__q;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b3__DOT__u_ff__DOT__d;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b3__DOT__u_ff__DOT__q;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b2__DOT__u_ff__DOT__d;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b2__DOT__u_ff__DOT__q;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b1__DOT__u_ff__DOT__d;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b1__DOT__u_ff__DOT__q;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b0__DOT__u_ff__DOT__d;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b2__DOT__b0__DOT__u_ff__DOT__q;
        ::CData/*3:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__q;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b3__DOT__u_ff__DOT__d;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b3__DOT__u_ff__DOT__q;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b2__DOT__u_ff__DOT__d;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b2__DOT__u_ff__DOT__q;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b1__DOT__u_ff__DOT__d;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b1__DOT__u_ff__DOT__q;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b0__DOT__u_ff__DOT__d;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b1__DOT__b0__DOT__u_ff__DOT__q;
        ::CData/*3:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__din;
        ::CData/*3:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__q;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b3__DOT__u_ff__DOT__d;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b3__DOT__u_ff__DOT__q;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b2__DOT__u_ff__DOT__d;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b2__DOT__u_ff__DOT__q;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b1__DOT__u_ff__DOT__d;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b1__DOT__u_ff__DOT__q;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b0__DOT__u_ff__DOT__d;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__registro_4b0__DOT__b0__DOT__u_ff__DOT__q;
        ::CData/*3:0*/ sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__din;
        ::CData/*3:0*/ sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__q;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b3__DOT__u_ff__DOT__d;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b3__DOT__u_ff__DOT__q;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b2__DOT__u_ff__DOT__d;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b2__DOT__u_ff__DOT__q;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b1__DOT__u_ff__DOT__d;
    };
    struct {
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b1__DOT__u_ff__DOT__q;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b0__DOT__u_ff__DOT__d;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__op8__DOT__b0__DOT__u_ff__DOT__q;
        ::CData/*3:0*/ sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__din;
        ::CData/*3:0*/ sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__q;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b3__DOT__u_ff__DOT__d;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b3__DOT__u_ff__DOT__q;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b2__DOT__u_ff__DOT__d;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b2__DOT__u_ff__DOT__q;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b1__DOT__u_ff__DOT__d;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b1__DOT__u_ff__DOT__q;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b0__DOT__u_ff__DOT__d;
        ::CData/*0:0*/ sim_top__DOT__tb__DOT__dut__DOT__op4__DOT__b0__DOT__u_ff__DOT__q;
        ::CData/*3:0*/ sim_top__DOT__tb__DOT__dut__DOT__compuerta_and_4b__DOT__result;
        ::CData/*3:0*/ __Vdfg_Regularize_500;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__sim_top__DOT__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__sim_top__DOT__tb__DOT__done__0;
        ::CData/*0:0*/ __Vtrigprevexpr_h966a2335__1;
        ::IData/*31:0*/ sim_top__DOT__tb__DOT__nfail;
        ::IData/*31:0*/ __Vi;
        ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggeredAcc;
        ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;
        ::VlUnpacked<::CData/*0:0*/, 6> __VtraceActivity;
    };

    // NOT TRIVIALLY CONSTRUCTIBLE STATE
    union {
        struct {
            ::std::string __Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_0;
            ::std::string __Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_3;
            ::std::string __Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_6;
            ::std::string __Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_9;
            ::std::string __Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_18;
            ::std::string __Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_21;
            ::std::string __Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_24;
            ::std::string __Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_27;
            ::std::string __Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_33;
            ::std::string __Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_36;
            ::std::string __Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_44;
            ::std::string __Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_47;
            ::std::string __Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_53;
            ::std::string __Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_61;
            ::std::string __Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_66;
            ::std::string __Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_69;
            ::std::string __Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_75;
            ::std::string __Vtask_sim_top__DOT__tb__DOT__expect_eq__tag_83;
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
