// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vsim_top__pch.h"

//============================================================
// Constructors

Vsim_top::Vsim_top(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vsim_top{_vcontextp__, _vcname__, true} {}

Vsim_top::Vsim_top(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vsim_top__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vsim_top::Vsim_top(const char* _vcname__)
    : Vsim_top(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vsim_top::~Vsim_top() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vsim_top___024root___eval_debug_assertions(Vsim_top___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vsim_top___024root___eval_static(Vsim_top___024root* vlSelf);
void Vsim_top___024root___eval_initial(Vsim_top___024root* vlSelf);
VL_ATTR_COLD bool Vsim_top___024root___eval_stl(Vsim_top___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vsim_top___024root___eval_sample(Vsim_top___024root* vlSelf);
bool Vsim_top___024root___eval_ico(Vsim_top___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vsim_top___024root___eval_act(Vsim_top___024root* vlSelf);
bool Vsim_top___024root___eval_inact(Vsim_top___024root* vlSelf);
bool Vsim_top___024root___eval_nba(Vsim_top___024root* vlSelf);
bool Vsim_top___024root___eval_obs(Vsim_top___024root* vlSelf);
bool Vsim_top___024root___eval_react(Vsim_top___024root* vlSelf);
void Vsim_top___024root___eval_postponed(Vsim_top___024root* vlSelf);
VL_ATTR_COLD void Vsim_top___024root___eval_final(Vsim_top___024root* vlSelf);
VL_ATTR_COLD void Vsim_top___024root___eval_dump_triggers__stl(Vsim_top___024root* vlSelf);
VL_ATTR_COLD void Vsim_top___024root___eval_dump_triggers__ico(Vsim_top___024root* vlSelf);
VL_ATTR_COLD void Vsim_top___024root___eval_dump_triggers__act(Vsim_top___024root* vlSelf);
VL_ATTR_COLD void Vsim_top___024root___eval_dump_triggers__nba(Vsim_top___024root* vlSelf);
VL_ATTR_COLD void Vsim_top___024root___eval_dump_triggers__obs(Vsim_top___024root* vlSelf);
VL_ATTR_COLD void Vsim_top___024root___eval_dump_triggers__react(Vsim_top___024root* vlSelf);

void Vsim_top::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vsim_top::eval_step\n"); );
    m_evalLoop.eval();
}

void Vsim_top::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vsim_top___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vsim_top::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vsim_top::evalStatic() {
    Vsim_top___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vsim_top::evalInitial() {
    Vsim_top___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vsim_top::evalStl(bool firstIteration) {
    return Vsim_top___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vsim_top::evalSample() {
    Vsim_top___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vsim_top::evalIco(bool firstIteration) {
    return Vsim_top___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vsim_top::evalAct() {
    return Vsim_top___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vsim_top::evalInact() {
    return Vsim_top___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vsim_top::evalNba() {
    return Vsim_top___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vsim_top::evalObs() {
    return Vsim_top___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vsim_top::evalReact() {
    return Vsim_top___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vsim_top::evalPostponed() {
    Vsim_top___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vsim_top::evalFinal() {
    Vsim_top___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vsim_top::dumpTriggersStl() {
    Vsim_top___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vsim_top::dumpTriggersIco() {
    Vsim_top___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vsim_top::dumpTriggersAct() {
    Vsim_top___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vsim_top::dumpTriggersNba() {
    Vsim_top___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vsim_top::dumpTriggersObs() {
    Vsim_top___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vsim_top::dumpTriggersReact() {
    Vsim_top___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

//============================================================
// Events and timing
bool Vsim_top::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vsim_top::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vsim_top::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vsim_top::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vsim_top::hierName() const { return vlSymsp->name(); }
const char* Vsim_top::modelName() const { return "Vsim_top"; }
unsigned Vsim_top::threads() const { return 1; }
void Vsim_top::prepareClone() const { contextp()->prepareClone(); }
void Vsim_top::atClone() const {
    contextp()->threadPoolpOnClone();
}
