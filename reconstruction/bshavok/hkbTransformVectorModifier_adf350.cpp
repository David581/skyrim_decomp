// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb192b0 hkbTransformVectorModifier::Clone
// CI hash: 0xb192b0 ?Clone@hkbTransformVectorModifier@@QEBAPEAV1@XZ
// 0xae6f50 hkbTransformVectorModifier::GetVtable
// CI hash: 0xae6f50 ?GetVtable@hkbTransformVectorModifier@@SAPEBXXZ
// 0xadf350 hkbTransformVectorModifier::FinishLoadedObject
// CI hash: 0xadf350 ?FinishLoadedObject@hkbTransformVectorModifier@@SAXPEAXH@Z
// Adapted bodies: none.
#include "hkbTransformVectorModifier_adf350.h"

// A copy of this node, made by the class allocator.
hkbTransformVectorModifier* hkbTransformVectorModifier::Clone() const
{
    return new hkbTransformVectorModifier(*this);
}

// The vtable of a node built in place on the stack; nothing is destroyed afterwards.
const void* hkbTransformVectorModifier::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbTransformVectorModifier)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbTransformVectorModifier(flag));
}

// Rebuilds a node loaded from a packfile in place, keeping its loaded data.
void hkbTransformVectorModifier::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbTransformVectorModifier(flag);
}
