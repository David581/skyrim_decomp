// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x3742f0 ShowQuests
// Adapted bodies: none
#include "FreeFunction_3742f0.h"

namespace {

struct QuestVisitor3742f0
{
    QuestVisitor3742f0() {}

    QuestVisitor3742f0(const QuestVisitor3742f0&) {}

    ~QuestVisitor3742f0() {}

    std::uint32_t operator()(void* quest) const
    {
        return VisitQuest3742f0(quest);
    }
};

inline FormArrayIter3742f0 ArrayBegin(const FormArray3742f0& arr)
{
    return FormArrayIter3742f0((arr.elemCount == 0) ? nullptr : arr.elems);
}

inline FormArrayIter3742f0 ArrayEnd(const FormArray3742f0& arr)
{
    return FormArrayIter3742f0((arr.elemCount == 0) ? nullptr : arr.elems + arr.elemCount);
}

template <typename Fn>
inline void ForEachQuest(DataHandler3742f0* handler, Fn fn)
{
    FormArrayIter3742f0 it = ArrayBegin(handler->quests);
    while (it != ArrayEnd(handler->quests)) {
        if (fn(*it.ptr) != 1) {
            it = ArrayEnd(handler->quests);
        } else {
            ++it.ptr;
        }
    }
}

}  // namespace

// Iterates over all loaded quest forms and prints each one until the visitor stops.
bool ShowQuests(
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

    QuestVisitor3742f0 visitor;
    ForEachQuest(g_dataHandler3742f0, visitor);
    return true;
}
