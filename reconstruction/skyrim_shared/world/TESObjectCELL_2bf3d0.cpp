// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// 0x2bf3d0 TESObjectCELL::Function2bf3d0
// CI hash: 0x2bf3d0 ?Function2bf3d0@TESObjectCELL@@QEAAXXZ
// Adapted bodies: none
#include "TESObjectCELL_2bf3d0.h"

// Forwards to an operation on the cell's extra data list (the member at 0x48).
// Not an adjustor thunk: TESObjectCELL holds its ExtraDataList at 0x48, and the
// callee is that list's member, so the cell stays the owner.
void TESObjectCELL::Function2bf3d0()
{
    return extraList.Function16f960();
}
