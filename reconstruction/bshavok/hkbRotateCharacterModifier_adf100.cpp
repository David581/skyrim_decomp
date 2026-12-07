// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb172e0 hkbRotateCharacterModifier::Clone
// CI hash: 0xb172e0 ?Clone@hkbRotateCharacterModifier@@QEBAPEAV1@XZ
// 0xae6cd0 hkbRotateCharacterModifier::GetVtable
// CI hash: 0xae6cd0 ?GetVtable@hkbRotateCharacterModifier@@SAPEBXXZ
// 0xadf100 hkbRotateCharacterModifier::FinishLoadedObject
// CI hash: 0xadf100 ?FinishLoadedObject@hkbRotateCharacterModifier@@SAXPEAXH@Z
// Adapted bodies: none.
#include "hkbRotateCharacterModifier_adf100.h"

// A copy of this node, made by the class allocator.
hkbRotateCharacterModifier* hkbRotateCharacterModifier::Clone() const
{
    return new hkbRotateCharacterModifier(*this);
}

// The vtable of a node built in place on the stack; nothing is destroyed afterwards.
const void* hkbRotateCharacterModifier::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbRotateCharacterModifier)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbRotateCharacterModifier(flag));
}

// Rebuilds a node loaded from a packfile in place, keeping its loaded data.
void hkbRotateCharacterModifier::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbRotateCharacterModifier(flag);
}
