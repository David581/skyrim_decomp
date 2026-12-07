// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb18e00 hkbSetWorldFromModelModifier::Clone
// CI hash: 0xb18e00 ?Clone@hkbSetWorldFromModelModifier@@QEBAPEAV1@XZ
// 0xae6d90 hkbSetWorldFromModelModifier::GetVtable
// CI hash: 0xae6d90 ?GetVtable@hkbSetWorldFromModelModifier@@SAPEBXXZ
// 0xadf230 hkbSetWorldFromModelModifier::FinishLoadedObject
// CI hash: 0xadf230 ?FinishLoadedObject@hkbSetWorldFromModelModifier@@SAXPEAXH@Z
// Adapted bodies: none.
#include "hkbSetWorldFromModelModifier_adf230.h"

// A copy of this node, made by the class allocator.
hkbSetWorldFromModelModifier* hkbSetWorldFromModelModifier::Clone() const
{
    return new hkbSetWorldFromModelModifier(*this);
}

// The vtable of a node built in place on the stack; nothing is destroyed afterwards.
const void* hkbSetWorldFromModelModifier::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbSetWorldFromModelModifier)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbSetWorldFromModelModifier(flag));
}

// Rebuilds a node loaded from a packfile in place, keeping its loaded data.
void hkbSetWorldFromModelModifier::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbSetWorldFromModelModifier(flag);
}
