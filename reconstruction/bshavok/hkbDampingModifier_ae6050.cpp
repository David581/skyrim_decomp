// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb07160 hkbDampingModifier::Clone
// CI hash: 0xb07160 ?Clone@hkbDampingModifier@@QEBAPEAV1@XZ
// 0xae6050 hkbDampingModifier::GetVtable
// CI hash: 0xae6050 ?GetVtable@hkbDampingModifier@@SAPEBXXZ
// Adapted bodies: none.
#include "hkbDampingModifier_ae6050.h"

// A copy of this node, made by the class allocator.
hkbDampingModifier* hkbDampingModifier::Clone() const
{
    return new hkbDampingModifier(*this);
}

// The vtable of a node built in place on the stack; nothing is destroyed afterwards.
const void* hkbDampingModifier::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbDampingModifier)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbDampingModifier(flag));
}
