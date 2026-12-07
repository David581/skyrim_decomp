// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xadf480 hkbModifier::FinishLoadedObject
// CI hash: 0xadf480 ?FinishLoadedObject@hkbModifier@@SAXPEAXH@Z
// Adapted bodies: none.
#include "hkbModifier_adf480.h"

// Rebuilds a node loaded from a packfile in place, keeping its loaded data.
void hkbModifier::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbModifier(flag);
}
