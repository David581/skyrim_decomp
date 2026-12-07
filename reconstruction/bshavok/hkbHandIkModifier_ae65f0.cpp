// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb11ab0 hkbHandIkModifier::Clone
// CI hash: 0xb11ab0 ?Clone@hkbHandIkModifier@@QEBAPEAV1@XZ
// 0xae65f0 hkbHandIkModifier::GetVtable
// CI hash: 0xae65f0 ?GetVtable@hkbHandIkModifier@@SAPEBXXZ
// Adapted bodies: none.
#include "hkbHandIkModifier_ae65f0.h"

// A copy of this node, made by the class allocator.
hkbHandIkModifier* hkbHandIkModifier::Clone() const
{
    return new hkbHandIkModifier(*this);
}

// The vtable of a node built in place on the stack; nothing is destroyed afterwards.
const void* hkbHandIkModifier::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbHandIkModifier)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbHandIkModifier(flag));
}
