// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb1cd60 hkbGeneratorTransitionEffect::Clone
// CI hash: 0xb1cd60 ?Clone@hkbGeneratorTransitionEffect@@QEBAPEAV1@XZ
// 0xae6400 hkbGeneratorTransitionEffect::GetVtable
// CI hash: 0xae6400 ?GetVtable@hkbGeneratorTransitionEffect@@SAPEBXXZ
// 0xadfc00 hkbGeneratorTransitionEffect::FinishLoadedObject
// CI hash: 0xadfc00 ?FinishLoadedObject@hkbGeneratorTransitionEffect@@SAXPEAXH@Z
// Adapted bodies: none.
#include "hkbGeneratorTransitionEffect_adfc00.h"

// A copy of this node, made by the class allocator.
hkbGeneratorTransitionEffect* hkbGeneratorTransitionEffect::Clone() const
{
    return new hkbGeneratorTransitionEffect(*this);
}

// The vtable of a node built in place on the stack; nothing is destroyed afterwards.
const void* hkbGeneratorTransitionEffect::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbGeneratorTransitionEffect)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbGeneratorTransitionEffect(flag));
}

// Rebuilds a node loaded from a packfile in place, keeping its loaded data.
void hkbGeneratorTransitionEffect::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbGeneratorTransitionEffect(flag);
}
