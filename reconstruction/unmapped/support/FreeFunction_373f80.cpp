// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x373f80 ShowGlobalVars
// Adapted bodies: none
#include "FreeFunction_373f80.h"

namespace {

struct GlobalVisitor373f80
{
    GlobalVisitor373f80() {}

    GlobalVisitor373f80(const GlobalVisitor373f80&) {}

    ~GlobalVisitor373f80() {}

    std::uint32_t operator()(void* globalForm) const
    {
        return VisitGlobal373f80(globalForm);
    }
};

inline FormArrayIter373f80 ArrayBegin(const FormArray373f80& arr)
{
    return FormArrayIter373f80((arr.elemCount == 0) ? nullptr : arr.elems);
}

inline FormArrayIter373f80 ArrayEnd(const FormArray373f80& arr)
{
    return FormArrayIter373f80((arr.elemCount == 0) ? nullptr : arr.elems + arr.elemCount);
}

template <typename Fn>
inline void ForEachGlobal(DataHandler373f80* handler, Fn fn)
{
    FormArrayIter373f80 it = ArrayBegin(handler->globals);
    while (it != ArrayEnd(handler->globals)) {
        if (fn(*it.ptr) != 1) {
            it = ArrayEnd(handler->globals);
        } else {
            ++it.ptr;
        }
    }
}

}  // namespace

// Prints the globals header and iterates over all loaded global variable forms.
bool ShowGlobalVars(
    const void*    paramInfo,
    void*          scriptData,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&        result,
    std::uint32_t& opcodeOffsetPtr)
{
    (void)paramInfo;
    (void)scriptData;
    (void)thisObj;
    (void)containingObj;
    (void)scriptObj;
    (void)locals;
    (void)result;
    (void)opcodeOffsetPtr;

    g_consoleLog373f80->Print(g_header373f80);
    GlobalVisitor373f80 visitor;
    ForEachGlobal(g_dataHandler373f80, visitor);
    return true;
}
