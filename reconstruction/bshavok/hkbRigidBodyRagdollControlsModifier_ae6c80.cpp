// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xae6c80 hkbRigidBodyRagdollControlsModifier::GetVtable
// CI hash: 0xae6c80 ?GetVtable@hkbRigidBodyRagdollControlsModifier@@SAPEBXXZ
// Adapted bodies: none.
#include "hkbRigidBodyRagdollControlsModifier_ae6c80.h"

// The vtable of a node built in place on the stack; nothing is destroyed afterwards.
const void* hkbRigidBodyRagdollControlsModifier::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbRigidBodyRagdollControlsModifier)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbRigidBodyRagdollControlsModifier(flag));
}
