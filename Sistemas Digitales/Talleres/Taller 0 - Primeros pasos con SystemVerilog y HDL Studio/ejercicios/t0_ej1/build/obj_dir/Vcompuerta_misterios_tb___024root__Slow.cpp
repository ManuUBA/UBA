// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcompuerta_misterios_tb.h for the primary calling header

#include "Vcompuerta_misterios_tb__pch.h"

void Vcompuerta_misterios_tb___024root___ctor_var_reset(Vcompuerta_misterios_tb___024root* vlSelf);

void Vcompuerta_misterios_tb___024root__ctor(Vcompuerta_misterios_tb___024root* vlSelf, Vcompuerta_misterios_tb__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VdlySched, *vlSelf->vlSymsp->_vm_contextp__);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VtrigSched_h820fac04__0);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VtrigSched_h51e9b993__0);
    // Reset structure values
    Vcompuerta_misterios_tb___024root___ctor_var_reset(vlSelf);
}

Vcompuerta_misterios_tb___024root::Vcompuerta_misterios_tb___024root(Vcompuerta_misterios_tb__Syms* symsp, const char* namep) {
    Vcompuerta_misterios_tb___024root__ctor(this, symsp, namep);
}

void Vcompuerta_misterios_tb___024root__dtor(Vcompuerta_misterios_tb___024root* vlSelf) {
    // Destroy members
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VtrigSched_h51e9b993__0);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VtrigSched_h820fac04__0);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VdlySched);
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vcompuerta_misterios_tb___024root::~Vcompuerta_misterios_tb___024root() {
    Vcompuerta_misterios_tb___024root__dtor(this);
}
