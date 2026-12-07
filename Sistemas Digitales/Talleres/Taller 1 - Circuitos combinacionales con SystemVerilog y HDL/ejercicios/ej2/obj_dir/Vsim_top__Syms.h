// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VSIM_TOP__SYMS_H_
#define VERILATED_VSIM_TOP__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vsim_top.h"

// INCLUDE MODULE CLASSES
#include "Vsim_top___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vsim_top__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vsim_top* const __Vm_modelp;
    const bool __Vm_isRoot;
    std::string __Vm_topNames[2];
    VlDeleter __Vm_deleter;
    bool& __Vm_didInit;

    // MODULE INSTANCE STATE
    union {
        struct {
            Vsim_top___024root             TOP;
        } vlInst;
    };

    // CONSTRUCTORS
    Vsim_top__Syms(VerilatedContext* contextp, Vsim_top* modelp, const char* namep, bool isRoot);
    ~Vsim_top__Syms();

    // METHODS
    const char* name() const { return vlInst.TOP.vlNamep; }
};

#endif  // guard
