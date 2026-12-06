// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb147e0 hkbMoveCharacterModifier::Clone
// CI hash: 0xb147e0 ?Clone@hkbMoveCharacterModifier@@QEBAPEAV1@XZ
// 0xae6910 hkbMoveCharacterModifier::GetVtable
// CI hash: 0xae6910 ?GetVtable@hkbMoveCharacterModifier@@SAPEBXXZ
// 0xaded10 hkbMoveCharacterModifier::FinishLoadedObject
// CI hash: 0xaded10 ?FinishLoadedObject@hkbMoveCharacterModifier@@SAXPEAXH@Z
// Adapted bodies: none.
#include "hkbMoveCharacterModifier_aded10.h"

// A copy of this node, made by the class allocator.
hkbMoveCharacterModifier* hkbMoveCharacterModifier::Clone() const
{
    return new hkbMoveCharacterModifier(*this);
}

// The vtable of a node built in place on the stack; nothing is destroyed afterwards.
const void* hkbMoveCharacterModifier::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbMoveCharacterModifier)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbMoveCharacterModifier(flag));
}

// Rebuilds a node loaded from a packfile in place, keeping its loaded data.
void hkbMoveCharacterModifier::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbMoveCharacterModifier(flag);
}
