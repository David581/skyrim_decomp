// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb06a80 hkbComputeDirectionModifier::Clone
// CI hash: 0xb06a80 ?Clone@hkbComputeDirectionModifier@@QEBAPEAV1@XZ
// 0xae5f30 hkbComputeDirectionModifier::GetVtable
// CI hash: 0xae5f30 ?GetVtable@hkbComputeDirectionModifier@@SAPEBXXZ
// 0xadde20 hkbComputeDirectionModifier::FinishLoadedObject
// CI hash: 0xadde20 ?FinishLoadedObject@hkbComputeDirectionModifier@@SAXPEAXH@Z
// Adapted bodies: none.
#include "hkbComputeDirectionModifier_adde20.h"

// A copy of this node, made by the class allocator.
hkbComputeDirectionModifier* hkbComputeDirectionModifier::Clone() const
{
    return new hkbComputeDirectionModifier(*this);
}

// The vtable of a node built in place on the stack; nothing is destroyed afterwards.
const void* hkbComputeDirectionModifier::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbComputeDirectionModifier)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbComputeDirectionModifier(flag));
}

// Rebuilds a node loaded from a packfile in place, keeping its loaded data.
void hkbComputeDirectionModifier::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbComputeDirectionModifier(flag);
}
