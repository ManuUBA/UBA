// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vcircuito_ej2_tb__pch.h"
#include "verilated_fst_c.h"

//============================================================
// Constructors

Vcircuito_ej2_tb::Vcircuito_ej2_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vcircuito_ej2_tb{_vcontextp__, _vcname__, true} {}

Vcircuito_ej2_tb::Vcircuito_ej2_tb(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vcircuito_ej2_tb__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vcircuito_ej2_tb::Vcircuito_ej2_tb(const char* _vcname__)
    : Vcircuito_ej2_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vcircuito_ej2_tb::~Vcircuito_ej2_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vcircuito_ej2_tb___024root___eval_debug_assertions(Vcircuito_ej2_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vcircuito_ej2_tb___024root___eval_static(Vcircuito_ej2_tb___024root* vlSelf);
void Vcircuito_ej2_tb___024root___eval_initial(Vcircuito_ej2_tb___024root* vlSelf);
VL_ATTR_COLD bool Vcircuito_ej2_tb___024root___eval_stl(Vcircuito_ej2_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vcircuito_ej2_tb___024root___eval_sample(Vcircuito_ej2_tb___024root* vlSelf);
bool Vcircuito_ej2_tb___024root___eval_ico(Vcircuito_ej2_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vcircuito_ej2_tb___024root___eval_act(Vcircuito_ej2_tb___024root* vlSelf);
bool Vcircuito_ej2_tb___024root___eval_inact(Vcircuito_ej2_tb___024root* vlSelf);
bool Vcircuito_ej2_tb___024root___eval_nba(Vcircuito_ej2_tb___024root* vlSelf);
bool Vcircuito_ej2_tb___024root___eval_obs(Vcircuito_ej2_tb___024root* vlSelf);
bool Vcircuito_ej2_tb___024root___eval_react(Vcircuito_ej2_tb___024root* vlSelf);
void Vcircuito_ej2_tb___024root___eval_postponed(Vcircuito_ej2_tb___024root* vlSelf);
VL_ATTR_COLD void Vcircuito_ej2_tb___024root___eval_final(Vcircuito_ej2_tb___024root* vlSelf);
VL_ATTR_COLD void Vcircuito_ej2_tb___024root___eval_dump_triggers__stl(Vcircuito_ej2_tb___024root* vlSelf);
VL_ATTR_COLD void Vcircuito_ej2_tb___024root___eval_dump_triggers__ico(Vcircuito_ej2_tb___024root* vlSelf);
VL_ATTR_COLD void Vcircuito_ej2_tb___024root___eval_dump_triggers__act(Vcircuito_ej2_tb___024root* vlSelf);
VL_ATTR_COLD void Vcircuito_ej2_tb___024root___eval_dump_triggers__nba(Vcircuito_ej2_tb___024root* vlSelf);
VL_ATTR_COLD void Vcircuito_ej2_tb___024root___eval_dump_triggers__obs(Vcircuito_ej2_tb___024root* vlSelf);
VL_ATTR_COLD void Vcircuito_ej2_tb___024root___eval_dump_triggers__react(Vcircuito_ej2_tb___024root* vlSelf);

void Vcircuito_ej2_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vcircuito_ej2_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vcircuito_ej2_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vcircuito_ej2_tb___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vcircuito_ej2_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vcircuito_ej2_tb::evalStatic() {
    Vcircuito_ej2_tb___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vcircuito_ej2_tb::evalInitial() {
    Vcircuito_ej2_tb___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vcircuito_ej2_tb::evalStl(bool firstIteration) {
    return Vcircuito_ej2_tb___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vcircuito_ej2_tb::evalSample() {
    Vcircuito_ej2_tb___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vcircuito_ej2_tb::evalIco(bool firstIteration) {
    return Vcircuito_ej2_tb___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vcircuito_ej2_tb::evalAct() {
    return Vcircuito_ej2_tb___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vcircuito_ej2_tb::evalInact() {
    return Vcircuito_ej2_tb___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vcircuito_ej2_tb::evalNba() {
    return Vcircuito_ej2_tb___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vcircuito_ej2_tb::evalObs() {
    return Vcircuito_ej2_tb___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vcircuito_ej2_tb::evalReact() {
    return Vcircuito_ej2_tb___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vcircuito_ej2_tb::evalPostponed() {
    Vcircuito_ej2_tb___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vcircuito_ej2_tb::evalFinal() {
    Vcircuito_ej2_tb___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vcircuito_ej2_tb::dumpTriggersStl() {
    Vcircuito_ej2_tb___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vcircuito_ej2_tb::dumpTriggersIco() {
    Vcircuito_ej2_tb___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vcircuito_ej2_tb::dumpTriggersAct() {
    Vcircuito_ej2_tb___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vcircuito_ej2_tb::dumpTriggersNba() {
    Vcircuito_ej2_tb___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vcircuito_ej2_tb::dumpTriggersObs() {
    Vcircuito_ej2_tb___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vcircuito_ej2_tb::dumpTriggersReact() {
    Vcircuito_ej2_tb___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

void Vcircuito_ej2_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vcircuito_ej2_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vcircuito_ej2_tb::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vcircuito_ej2_tb::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vcircuito_ej2_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vcircuito_ej2_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vcircuito_ej2_tb::hierName() const { return vlSymsp->name(); }
const char* Vcircuito_ej2_tb::modelName() const { return "Vcircuito_ej2_tb"; }
unsigned Vcircuito_ej2_tb::threads() const { return 1; }
void Vcircuito_ej2_tb::prepareClone() const { contextp()->prepareClone(); }
void Vcircuito_ej2_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vcircuito_ej2_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vcircuito_ej2_tb___024root__trace_decl_types(VerilatedFst* tracep);

void Vcircuito_ej2_tb___024root__trace_init_top(Vcircuito_ej2_tb___024root* vlSelf, VerilatedFst* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedFst* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vcircuito_ej2_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vcircuito_ej2_tb___024root*>(voidSelf);
    Vcircuito_ej2_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vcircuito_ej2_tb___024root__trace_decl_types(tracep);
    Vcircuito_ej2_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vcircuito_ej2_tb___024root__trace_register(Vcircuito_ej2_tb___024root* vlSelf, VerilatedFst* tracep);

VL_ATTR_COLD void Vcircuito_ej2_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedFstC* const stfp = dynamic_cast<VerilatedFstC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vcircuito_ej2_tb::trace()' called on non-VerilatedFstC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->vlInst.TOP), name(), false, 16);
    Vcircuito_ej2_tb___024root__trace_register(&(vlSymsp->vlInst.TOP), stfp->spTrace());
}
