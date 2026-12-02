// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x4a7ae0 TESConditionItem::Function4a7ae0
// CI hash: 0x4a7ae0 ?Function4a7ae0@TESConditionItem@@QEAA_NPEAX0@Z
// Adapted bodies: none
#include "TESConditionItem_4a7ae0.h"

// Builds a call context from the two forwarded arguments with a zero flag,
// then returns the result of testing this item against that context.
bool TESConditionItem::Function4a7ae0(void* a_first, void* a_second)
{
    ConditionCallContext context;
    context.Init(a_first, a_second, 0);
    return IsTrue(&context);
}
