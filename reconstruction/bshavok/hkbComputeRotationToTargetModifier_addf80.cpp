// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb06f00 hkbComputeRotationToTargetModifier::Clone
// CI hash: 0xb06f00 ?Clone@hkbComputeRotationToTargetModifier@@QEBAPEAV1@XZ
// 0xae5ff0 hkbComputeRotationToTargetModifier::GetVtable
// CI hash: 0xae5ff0 ?GetVtable@hkbComputeRotationToTargetModifier@@SAPEBXXZ
// 0xaddf80 hkbComputeRotationToTargetModifier::FinishLoadedObject
// CI hash: 0xaddf80 ?FinishLoadedObject@hkbComputeRotationToTargetModifier@@SAXPEAXH@Z
// Adapted bodies: none.
#include "hkbComputeRotationToTargetModifier_addf80.h"

// A copy of this node, made by the class allocator.
hkbComputeRotationToTargetModifier* hkbComputeRotationToTargetModifier::Clone() const
{
    return new hkbComputeRotationToTargetModifier(*this);
}

// The vtable of a node built in place on the stack; nothing is destroyed afterwards.
const void* hkbComputeRotationToTargetModifier::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbComputeRotationToTargetModifier)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbComputeRotationToTargetModifier(flag));
}

// Rebuilds a node loaded from a packfile in place, keeping its loaded data.
void hkbComputeRotationToTargetModifier::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbComputeRotationToTargetModifier(flag);
}
