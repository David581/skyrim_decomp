// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb09640 hkbEvaluateHandleModifier::Clone
// CI hash: 0xb09640 ?Clone@hkbEvaluateHandleModifier@@QEBAPEAV1@XZ
// 0xae61a0 hkbEvaluateHandleModifier::GetVtable
// CI hash: 0xae61a0 ?GetVtable@hkbEvaluateHandleModifier@@SAPEBXXZ
// Adapted bodies: none.
#include "hkbEvaluateHandleModifier_ae61a0.h"

// A copy of this node, made by the class allocator.
hkbEvaluateHandleModifier* hkbEvaluateHandleModifier::Clone() const
{
    return new hkbEvaluateHandleModifier(*this);
}

// The vtable of a node built in place on the stack; nothing is destroyed afterwards.
const void* hkbEvaluateHandleModifier::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbEvaluateHandleModifier)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbEvaluateHandleModifier(flag));
}
