// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb01da0 hkbBlenderGenerator::Clone
// CI hash: 0xb01da0 ?Clone@hkbBlenderGenerator@@QEBAPEAV1@XZ
// 0xae5c60 hkbBlenderGenerator::GetVtable
// CI hash: 0xae5c60 ?GetVtable@hkbBlenderGenerator@@SAPEBXXZ
// Adapted bodies: none.
#include "hkbBlenderGenerator_ae5c60.h"

// A copy of this node, made by the class allocator.
hkbBlenderGenerator* hkbBlenderGenerator::Clone() const
{
    return new hkbBlenderGenerator(*this);
}

// The vtable of a node built in place on the stack; nothing is destroyed afterwards.
const void* hkbBlenderGenerator::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbBlenderGenerator)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbBlenderGenerator(flag));
}
