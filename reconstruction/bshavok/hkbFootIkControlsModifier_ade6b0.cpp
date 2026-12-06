// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xae6380 hkbFootIkControlsModifier::GetVtable
// CI hash: 0xae6380 ?GetVtable@hkbFootIkControlsModifier@@SAPEBXXZ
// 0xade6b0 hkbFootIkControlsModifier::FinishLoadedObject
// CI hash: 0xade6b0 ?FinishLoadedObject@hkbFootIkControlsModifier@@SAXPEAXH@Z
// Adapted bodies: none.
#include "hkbFootIkControlsModifier_ade6b0.h"

// The vtable of a node built in place on the stack; nothing is destroyed afterwards.
const void* hkbFootIkControlsModifier::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbFootIkControlsModifier)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbFootIkControlsModifier(flag));
}

// Rebuilds a node loaded from a packfile in place, keeping its loaded data.
void hkbFootIkControlsModifier::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbFootIkControlsModifier(flag);
}
