// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb037a0 hkbManualSelectorGenerator::Clone
// CI hash: 0xb037a0 ?Clone@hkbManualSelectorGenerator@@QEBAPEAV1@XZ
// 0xae6720 hkbManualSelectorGenerator::GetVtable
// CI hash: 0xae6720 ?GetVtable@hkbManualSelectorGenerator@@SAPEBXXZ
// 0xadd940 hkbManualSelectorGenerator::FinishLoadedObject
// CI hash: 0xadd940 ?FinishLoadedObject@hkbManualSelectorGenerator@@SAXPEAXH@Z
// Adapted bodies: none.
#include "hkbManualSelectorGenerator_add940.h"

// A copy of this node, made by the class allocator.
hkbManualSelectorGenerator* hkbManualSelectorGenerator::Clone() const
{
    return new hkbManualSelectorGenerator(*this);
}

// The vtable of a node built in place on the stack; nothing is destroyed afterwards.
const void* hkbManualSelectorGenerator::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbManualSelectorGenerator)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbManualSelectorGenerator(flag));
}

// Rebuilds a node loaded from a packfile in place, keeping its loaded data.
void hkbManualSelectorGenerator::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbManualSelectorGenerator(flag);
}
