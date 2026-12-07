// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vcompuerta_misterios_tb__pch.h"
#include "verilated_fst_c.h"

//============================================================
// Constructors

Vcompuerta_misterios_tb::Vcompuerta_misterios_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vcompuerta_misterios_tb{_vcontextp__, _vcname__, true} {}

Vcompuerta_misterios_tb::Vcompuerta_misterios_tb(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vcompuerta_misterios_tb__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vcompuerta_misterios_tb::Vcompuerta_misterios_tb(const char* _vcname__)
    : Vcompuerta_misterios_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vcompuerta_misterios_tb::~Vcompuerta_misterios_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vcompuerta_misterios_tb___024root___eval_debug_assertions(Vcompuerta_misterios_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vcompuerta_misterios_tb___024root___eval_static(Vcompuerta_misterios_tb___024root* vlSelf);
void Vcompuerta_misterios_tb___024root___eval_initial(Vcompuerta_misterios_tb___024root* vlSelf);
VL_ATTR_COLD bool Vcompuerta_misterios_tb___024root___eval_stl(Vcompuerta_misterios_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vcompuerta_misterios_tb___024root___eval_sample(Vcompuerta_misterios_tb___024root* vlSelf);
bool Vcompuerta_misterios_tb___024root___eval_ico(Vcompuerta_misterios_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vcompuerta_misterios_tb___024root___eval_act(Vcompuerta_misterios_tb___024root* vlSelf);
bool Vcompuerta_misterios_tb___024root___eval_inact(Vcompuerta_misterios_tb___024root* vlSelf);
bool Vcompuerta_misterios_tb___024root___eval_nba(Vcompuerta_misterios_tb___024root* vlSelf);
bool Vcompuerta_misterios_tb___024root___eval_obs(Vcompuerta_misterios_tb___024root* vlSelf);
bool Vcompuerta_misterios_tb___024root___eval_react(Vcompuerta_misterios_tb___024root* vlSelf);
void Vcompuerta_misterios_tb___024root___eval_postponed(Vcompuerta_misterios_tb___024root* vlSelf);
VL_ATTR_COLD void Vcompuerta_misterios_tb___024root___eval_final(Vcompuerta_misterios_tb___024root* vlSelf);
VL_ATTR_COLD void Vcompuerta_misterios_tb___024root___eval_dump_triggers__stl(Vcompuerta_misterios_tb___024root* vlSelf);
VL_ATTR_COLD void Vcompuerta_misterios_tb___024root___eval_dump_triggers__ico(Vcompuerta_misterios_tb___024root* vlSelf);
VL_ATTR_COLD void Vcompuerta_misterios_tb___024root___eval_dump_triggers__act(Vcompuerta_misterios_tb___024root* vlSelf);
VL_ATTR_COLD void Vcompuerta_misterios_tb___024root___eval_dump_triggers__nba(Vcompuerta_misterios_tb___024root* vlSelf);
VL_ATTR_COLD void Vcompuerta_misterios_tb___024root___eval_dump_triggers__obs(Vcompuerta_misterios_tb___024root* vlSelf);
VL_ATTR_COLD void Vcompuerta_misterios_tb___024root___eval_dump_triggers__react(Vcompuerta_misterios_tb___024root* vlSelf);

void Vcompuerta_misterios_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vcompuerta_misterios_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vcompuerta_misterios_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vcompuerta_misterios_tb___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vcompuerta_misterios_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vcompuerta_misterios_tb::evalStatic() {
    Vcompuerta_misterios_tb___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vcompuerta_misterios_tb::evalInitial() {
    Vcompuerta_misterios_tb___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vcompuerta_misterios_tb::evalStl(bool firstIteration) {
    return Vcompuerta_misterios_tb___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vcompuerta_misterios_tb::evalSample() {
    Vcompuerta_misterios_tb___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vcompuerta_misterios_tb::evalIco(bool firstIteration) {
    return Vcompuerta_misterios_tb___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vcompuerta_misterios_tb::evalAct() {
    return Vcompuerta_misterios_tb___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vcompuerta_misterios_tb::evalInact() {
    return Vcompuerta_misterios_tb___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vcompuerta_misterios_tb::evalNba() {
    return Vcompuerta_misterios_tb___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vcompuerta_misterios_tb::evalObs() {
    return Vcompuerta_misterios_tb___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vcompuerta_misterios_tb::evalReact() {
    return Vcompuerta_misterios_tb___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vcompuerta_misterios_tb::evalPostponed() {
    Vcompuerta_misterios_tb___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vcompuerta_misterios_tb::evalFinal() {
    Vcompuerta_misterios_tb___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vcompuerta_misterios_tb::dumpTriggersStl() {
    Vcompuerta_misterios_tb___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vcompuerta_misterios_tb::dumpTriggersIco() {
    Vcompuerta_misterios_tb___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vcompuerta_misterios_tb::dumpTriggersAct() {
    Vcompuerta_misterios_tb___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vcompuerta_misterios_tb::dumpTriggersNba() {
    Vcompuerta_misterios_tb___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vcompuerta_misterios_tb::dumpTriggersObs() {
    Vcompuerta_misterios_tb___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vcompuerta_misterios_tb::dumpTriggersReact() {
    Vcompuerta_misterios_tb___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

void Vcompuerta_misterios_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vcompuerta_misterios_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vcompuerta_misterios_tb::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vcompuerta_misterios_tb::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vcompuerta_misterios_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vcompuerta_misterios_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vcompuerta_misterios_tb::hierName() const { return vlSymsp->name(); }
const char* Vcompuerta_misterios_tb::modelName() const { return "Vcompuerta_misterios_tb"; }
unsigned Vcompuerta_misterios_tb::threads() const { return 1; }
void Vcompuerta_misterios_tb::prepareClone() const { contextp()->prepareClone(); }
void Vcompuerta_misterios_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vcompuerta_misterios_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vcompuerta_misterios_tb___024root__trace_decl_types(VerilatedFst* tracep);

void Vcompuerta_misterios_tb___024root__trace_init_top(Vcompuerta_misterios_tb___024root* vlSelf, VerilatedFst* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedFst* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vcompuerta_misterios_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vcompuerta_misterios_tb___024root*>(voidSelf);
    Vcompuerta_misterios_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vcompuerta_misterios_tb___024root__trace_decl_types(tracep);
    Vcompuerta_misterios_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vcompuerta_misterios_tb___024root__trace_register(Vcompuerta_misterios_tb___024root* vlSelf, VerilatedFst* tracep);

VL_ATTR_COLD void Vcompuerta_misterios_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedFstC* const stfp = dynamic_cast<VerilatedFstC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vcompuerta_misterios_tb::trace()' called on non-VerilatedFstC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->vlInst.TOP), name(), false, 12);
    Vcompuerta_misterios_tb___024root__trace_register(&(vlSymsp->vlInst.TOP), stfp->spTrace());
}
