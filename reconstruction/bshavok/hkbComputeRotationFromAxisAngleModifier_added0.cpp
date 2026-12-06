// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb06cb0 hkbComputeRotationFromAxisAngleModifier::Clone
// CI hash: 0xb06cb0 ?Clone@hkbComputeRotationFromAxisAngleModifier@@QEBAPEAV1@XZ
// 0xae5f90 hkbComputeRotationFromAxisAngleModifier::GetVtable
// CI hash: 0xae5f90 ?GetVtable@hkbComputeRotationFromAxisAngleModifier@@SAPEBXXZ
// 0xadded0 hkbComputeRotationFromAxisAngleModifier::FinishLoadedObject
// CI hash: 0xadded0 ?FinishLoadedObject@hkbComputeRotationFromAxisAngleModifier@@SAXPEAXH@Z
// Adapted bodies: none.
#include "hkbComputeRotationFromAxisAngleModifier_added0.h"

// A copy of this node, made by the class allocator.
hkbComputeRotationFromAxisAngleModifier* hkbComputeRotationFromAxisAngleModifier::Clone() const
{
    return new hkbComputeRotationFromAxisAngleModifier(*this);
}

// The vtable of a node built in place on the stack; nothing is destroyed afterwards.
const void* hkbComputeRotationFromAxisAngleModifier::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbComputeRotationFromAxisAngleModifier)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbComputeRotationFromAxisAngleModifier(flag));
}

// Rebuilds a node loaded from a packfile in place, keeping its loaded data.
void hkbComputeRotationFromAxisAngleModifier::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbComputeRotationFromAxisAngleModifier(flag);
}
