// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb10040 hkbGetUpModifier::Clone
// CI hash: 0xb10040 ?Clone@hkbGetUpModifier@@QEBAPEAV1@XZ
// 0xae64d0 hkbGetUpModifier::GetVtable
// CI hash: 0xae64d0 ?GetVtable@hkbGetUpModifier@@SAPEBXXZ
// 0xade870 hkbGetUpModifier::FinishLoadedObject
// CI hash: 0xade870 ?FinishLoadedObject@hkbGetUpModifier@@SAXPEAXH@Z
// Adapted bodies: none.
#include "hkbGetUpModifier_ade870.h"

// A copy of this node, made by the class allocator.
hkbGetUpModifier* hkbGetUpModifier::Clone() const
{
    return new hkbGetUpModifier(*this);
}

// The vtable of a node built in place on the stack; nothing is destroyed afterwards.
const void* hkbGetUpModifier::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbGetUpModifier)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbGetUpModifier(flag));
}

// Rebuilds a node loaded from a packfile in place, keeping its loaded data.
void hkbGetUpModifier::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbGetUpModifier(flag);
}
