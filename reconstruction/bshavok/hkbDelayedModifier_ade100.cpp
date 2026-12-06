// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb076b0 hkbDelayedModifier::Clone
// CI hash: 0xb076b0 ?Clone@hkbDelayedModifier@@QEBAPEAV1@XZ
// 0xae60b0 hkbDelayedModifier::GetVtable
// CI hash: 0xae60b0 ?GetVtable@hkbDelayedModifier@@SAPEBXXZ
// 0xade100 hkbDelayedModifier::FinishLoadedObject
// CI hash: 0xade100 ?FinishLoadedObject@hkbDelayedModifier@@SAXPEAXH@Z
// Adapted bodies: none.
#include "hkbDelayedModifier_ade100.h"

// A copy of this node, made by the class allocator.
hkbDelayedModifier* hkbDelayedModifier::Clone() const
{
    return new hkbDelayedModifier(*this);
}

// The vtable of a node built in place on the stack; nothing is destroyed afterwards.
const void* hkbDelayedModifier::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbDelayedModifier)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbDelayedModifier(flag));
}

// Rebuilds a node loaded from a packfile in place, keeping its loaded data.
void hkbDelayedModifier::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbDelayedModifier(flag);
}
