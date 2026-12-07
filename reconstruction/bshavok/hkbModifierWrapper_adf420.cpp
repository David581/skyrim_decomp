// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xae68c0 hkbModifierWrapper::GetVtable
// CI hash: 0xae68c0 ?GetVtable@hkbModifierWrapper@@SAPEBXXZ
// 0xadf420 hkbModifierWrapper::FinishLoadedObject
// CI hash: 0xadf420 ?FinishLoadedObject@hkbModifierWrapper@@SAXPEAXH@Z
// Adapted bodies: none.
#include "hkbModifierWrapper_adf420.h"

// The vtable of a node built in place on the stack; nothing is destroyed afterwards.
const void* hkbModifierWrapper::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbModifierWrapper)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbModifierWrapper(flag));
}

// Rebuilds a node loaded from a packfile in place, keeping its loaded data.
void hkbModifierWrapper::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbModifierWrapper(flag);
}
