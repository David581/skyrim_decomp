// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb07af0 hkbDetectCloseToGroundModifier::Clone
// CI hash: 0xb07af0 ?Clone@hkbDetectCloseToGroundModifier@@QEBAPEAV1@XZ
// 0xae6110 hkbDetectCloseToGroundModifier::GetVtable
// CI hash: 0xae6110 ?GetVtable@hkbDetectCloseToGroundModifier@@SAPEBXXZ
// 0xade1b0 hkbDetectCloseToGroundModifier::FinishLoadedObject
// CI hash: 0xade1b0 ?FinishLoadedObject@hkbDetectCloseToGroundModifier@@SAXPEAXH@Z
// Adapted bodies: none.
#include "hkbDetectCloseToGroundModifier_ade1b0.h"

// A copy of this node, made by the class allocator.
hkbDetectCloseToGroundModifier* hkbDetectCloseToGroundModifier::Clone() const
{
    return new hkbDetectCloseToGroundModifier(*this);
}

// The vtable of a node built in place on the stack; nothing is destroyed afterwards.
const void* hkbDetectCloseToGroundModifier::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbDetectCloseToGroundModifier)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbDetectCloseToGroundModifier(flag));
}

// Rebuilds a node loaded from a packfile in place, keeping its loaded data.
void hkbDetectCloseToGroundModifier::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbDetectCloseToGroundModifier(flag);
}
