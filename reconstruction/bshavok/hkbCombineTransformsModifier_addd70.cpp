// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb06860 hkbCombineTransformsModifier::Clone
// CI hash: 0xb06860 ?Clone@hkbCombineTransformsModifier@@QEBAPEAV1@XZ
// 0xae5ec0 hkbCombineTransformsModifier::GetVtable
// CI hash: 0xae5ec0 ?GetVtable@hkbCombineTransformsModifier@@SAPEBXXZ
// 0xaddd70 hkbCombineTransformsModifier::FinishLoadedObject
// CI hash: 0xaddd70 ?FinishLoadedObject@hkbCombineTransformsModifier@@SAXPEAXH@Z
// Adapted bodies: none.
#include "hkbCombineTransformsModifier_addd70.h"

// A copy of this node, made by the class allocator.
hkbCombineTransformsModifier* hkbCombineTransformsModifier::Clone() const
{
    return new hkbCombineTransformsModifier(*this);
}

// The vtable of a node built in place on the stack; nothing is destroyed afterwards.
const void* hkbCombineTransformsModifier::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbCombineTransformsModifier)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbCombineTransformsModifier(flag));
}

// Rebuilds a node loaded from a packfile in place, keeping its loaded data.
void hkbCombineTransformsModifier::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbCombineTransformsModifier(flag);
}
