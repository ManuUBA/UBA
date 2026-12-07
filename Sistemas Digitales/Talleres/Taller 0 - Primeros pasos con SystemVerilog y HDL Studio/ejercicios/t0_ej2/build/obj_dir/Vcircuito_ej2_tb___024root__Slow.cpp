// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcircuito_ej2_tb.h for the primary calling header

#include "Vcircuito_ej2_tb__pch.h"

void Vcircuito_ej2_tb___024root___ctor_var_reset(Vcircuito_ej2_tb___024root* vlSelf);

void Vcircuito_ej2_tb___024root__ctor(Vcircuito_ej2_tb___024root* vlSelf, Vcircuito_ej2_tb__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VdlySched, *vlSelf->vlSymsp->_vm_contextp__);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VtrigSched_hbf5c4125__0);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VtrigSched_hecafe45c__0);
    // Reset structure values
    Vcircuito_ej2_tb___024root___ctor_var_reset(vlSelf);
}

Vcircuito_ej2_tb___024root::Vcircuito_ej2_tb___024root(Vcircuito_ej2_tb__Syms* symsp, const char* namep) {
    Vcircuito_ej2_tb___024root__ctor(this, symsp, namep);
}

void Vcircuito_ej2_tb___024root__dtor(Vcircuito_ej2_tb___024root* vlSelf) {
    // Destroy members
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VtrigSched_hecafe45c__0);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VtrigSched_hbf5c4125__0);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VdlySched);
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vcircuito_ej2_tb___024root::~Vcircuito_ej2_tb___024root() {
    Vcircuito_ej2_tb___024root__dtor(this);
}
