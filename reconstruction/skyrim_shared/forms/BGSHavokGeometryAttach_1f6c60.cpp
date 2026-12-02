// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x1f6c60 BGSHavokGeometryAttach::Function1f6c60
// CI hash: 0x1f6c60 ?Function1f6c60@BGSHavokGeometryAttach@@QEAAXXZ
// Adapted bodies: none
#include "BGSHavokGeometryAttach_1f6c60.h"

// Creates a local detach policy and passes its address to the registered callback.
void BGSHavokGeometryAttach::Function1f6c60()
{
    DetachPolicy policy;
    s_callback(&policy);
}
