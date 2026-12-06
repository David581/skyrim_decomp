// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb06130 hkbCharacterControllerModifier::Clone
// CI hash: 0xb06130 ?Clone@hkbCharacterControllerModifier@@QEBAPEAV1@XZ
// 0xae5d80 hkbCharacterControllerModifier::GetVtable
// CI hash: 0xae5d80 ?GetVtable@hkbCharacterControllerModifier@@SAPEBXXZ
// 0xaddcc0 hkbCharacterControllerModifier::FinishLoadedObject
// CI hash: 0xaddcc0 ?FinishLoadedObject@hkbCharacterControllerModifier@@SAXPEAXH@Z
// Adapted bodies: none.
#include "hkbCharacterControllerModifier_addcc0.h"

// A copy of this node, made by the class allocator.
hkbCharacterControllerModifier* hkbCharacterControllerModifier::Clone() const
{
    return new hkbCharacterControllerModifier(*this);
}

// The vtable of a node built in place on the stack; nothing is destroyed afterwards.
const void* hkbCharacterControllerModifier::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbCharacterControllerModifier)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbCharacterControllerModifier(flag));
}

// Rebuilds a node loaded from a packfile in place, keeping its loaded data.
void hkbCharacterControllerModifier::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbCharacterControllerModifier(flag);
}
