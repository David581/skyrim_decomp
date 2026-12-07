// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb0a390 hkbEventsFromRangeModifier::Clone
// CI hash: 0xb0a390 ?Clone@hkbEventsFromRangeModifier@@QEBAPEAV1@XZ
// 0xae6290 hkbEventsFromRangeModifier::GetVtable
// CI hash: 0xae6290 ?GetVtable@hkbEventsFromRangeModifier@@SAPEBXXZ
// Adapted bodies: none.
#include "hkbEventsFromRangeModifier_ae6290.h"

// A copy of this node, made by the class allocator.
hkbEventsFromRangeModifier* hkbEventsFromRangeModifier::Clone() const
{
    return new hkbEventsFromRangeModifier(*this);
}

// The vtable of a node built in place on the stack; nothing is destroyed afterwards.
const void* hkbEventsFromRangeModifier::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbEventsFromRangeModifier)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbEventsFromRangeModifier(flag));
}
