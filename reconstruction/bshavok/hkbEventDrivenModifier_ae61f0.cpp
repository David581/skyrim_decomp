// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb09bd0 hkbEventDrivenModifier::Clone
// CI hash: 0xb09bd0 ?Clone@hkbEventDrivenModifier@@QEBAPEAV1@XZ
// 0xae61f0 hkbEventDrivenModifier::GetVtable
// CI hash: 0xae61f0 ?GetVtable@hkbEventDrivenModifier@@SAPEBXXZ
// Adapted bodies: none.
#include "hkbEventDrivenModifier_ae61f0.h"

// A copy of this node, made by the class allocator.
hkbEventDrivenModifier* hkbEventDrivenModifier::Clone() const
{
    return new hkbEventDrivenModifier(*this);
}

// The vtable of a node built in place on the stack; nothing is destroyed afterwards.
const void* hkbEventDrivenModifier::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbEventDrivenModifier)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbEventDrivenModifier(flag));
}
