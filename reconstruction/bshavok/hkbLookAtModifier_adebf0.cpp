// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb13bd0 hkbLookAtModifier::Clone
// CI hash: 0xb13bd0 ?Clone@hkbLookAtModifier@@QEBAPEAV1@XZ
// 0xae66c0 hkbLookAtModifier::GetVtable
// CI hash: 0xae66c0 ?GetVtable@hkbLookAtModifier@@SAPEBXXZ
// 0xadebf0 hkbLookAtModifier::FinishLoadedObject
// CI hash: 0xadebf0 ?FinishLoadedObject@hkbLookAtModifier@@SAXPEAXH@Z
// Adapted bodies: none.
#include "hkbLookAtModifier_adebf0.h"

// A copy of this node, made by the class allocator.
hkbLookAtModifier* hkbLookAtModifier::Clone() const
{
    return new hkbLookAtModifier(*this);
}

// The vtable of a node built in place on the stack; nothing is destroyed afterwards.
const void* hkbLookAtModifier::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbLookAtModifier)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbLookAtModifier(flag));
}

// Rebuilds a node loaded from a packfile in place, keeping its loaded data.
void hkbLookAtModifier::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbLookAtModifier(flag);
}
