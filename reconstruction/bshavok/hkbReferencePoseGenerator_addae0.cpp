// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaddae0 hkbReferencePoseGenerator::FinishLoadedObject
// CI hash: 0xaddae0 ?FinishLoadedObject@hkbReferencePoseGenerator@@SAXPEAXH@Z
// Adapted bodies: none.
#include "hkbReferencePoseGenerator_addae0.h"

// Rebuilds a node loaded from a packfile in place, keeping its loaded data.
void hkbReferencePoseGenerator::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbReferencePoseGenerator(flag);
}
