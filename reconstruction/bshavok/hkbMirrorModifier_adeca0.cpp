// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xae6780 hkbMirrorModifier::GetVtable
// CI hash: 0xae6780 ?GetVtable@hkbMirrorModifier@@SAPEBXXZ
// 0xadeca0 hkbMirrorModifier::FinishLoadedObject
// CI hash: 0xadeca0 ?FinishLoadedObject@hkbMirrorModifier@@SAXPEAXH@Z
// Adapted bodies: none.
#include "hkbMirrorModifier_adeca0.h"

// The vtable of a node built in place on the stack; nothing is destroyed afterwards.
const void* hkbMirrorModifier::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbMirrorModifier)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbMirrorModifier(flag));
}

// Rebuilds a node loaded from a packfile in place, keeping its loaded data.
void hkbMirrorModifier::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbMirrorModifier(flag);
}
