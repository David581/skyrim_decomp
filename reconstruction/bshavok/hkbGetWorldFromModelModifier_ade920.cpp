// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb10790 hkbGetWorldFromModelModifier::Clone
// CI hash: 0xb10790 ?Clone@hkbGetWorldFromModelModifier@@QEBAPEAV1@XZ
// 0xae6530 hkbGetWorldFromModelModifier::GetVtable
// CI hash: 0xae6530 ?GetVtable@hkbGetWorldFromModelModifier@@SAPEBXXZ
// 0xade920 hkbGetWorldFromModelModifier::FinishLoadedObject
// CI hash: 0xade920 ?FinishLoadedObject@hkbGetWorldFromModelModifier@@SAXPEAXH@Z
// Adapted bodies: none.
#include "hkbGetWorldFromModelModifier_ade920.h"

// A copy of this node, made by the class allocator.
hkbGetWorldFromModelModifier* hkbGetWorldFromModelModifier::Clone() const
{
    return new hkbGetWorldFromModelModifier(*this);
}

// The vtable of a node built in place on the stack; nothing is destroyed afterwards.
const void* hkbGetWorldFromModelModifier::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbGetWorldFromModelModifier)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbGetWorldFromModelModifier(flag));
}

// Rebuilds a node loaded from a packfile in place, keeping its loaded data.
void hkbGetWorldFromModelModifier::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbGetWorldFromModelModifier(flag);
}
