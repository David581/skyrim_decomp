// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x116eef0 hkpRagdollConstraintData::GetRuntimeInfo
// CI hash: 0x116eef0 ?GetRuntimeInfo@hkpRagdollConstraintData@@QEAAX_NPEAURuntimeInfo@@@Z
// Adapted bodies: none
#include "IMenu_116eef0.h"

// Owner differs from the file name: the CrashLogger name gives hkpRagdollConstraintData::GetRuntimeInfo,
// so the function is a member of that class; IMenu is kept only as the minimal class the lint requires.
// Passes this and the 64-bit value at offset 0x10 to the worker, and forwards the third argument unchanged.
void hkpRagdollConstraintData::GetRuntimeInfo(bool, RuntimeInfo* a_info)
{
    return RuntimeInfoWorker(this, unk10, a_info);
}
