// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xae5b40 hkbAttributeModifier::GetVtable
// CI hash: 0xae5b40 ?GetVtable@hkbAttributeModifier@@SAPEBXXZ
// 0xaddc20 hkbAttributeModifier::FinishLoadedObject
// CI hash: 0xaddc20 ?FinishLoadedObject@hkbAttributeModifier@@SAXPEAXH@Z
// Adapted bodies: none.
#include "hkbAttributeModifier_addc20.h"

// The vtable of a node built in place on the stack; nothing is destroyed afterwards.
const void* hkbAttributeModifier::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbAttributeModifier)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbAttributeModifier(flag));
}

// Rebuilds a node loaded from a packfile in place, keeping its loaded data.
void hkbAttributeModifier::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbAttributeModifier(flag);
}
