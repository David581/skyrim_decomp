// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x10d42c0 HavokObject10d42c0::Clone
// CI hash: 0x10d42c0 ?Clone@HavokObject10d42c0@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "HavokObject10d42c0_10d42c0.h"

// A copy of this object, made by the class allocator.
HavokObject10d42c0* HavokObject10d42c0::Clone() const
{
    return new HavokObject10d42c0(*this);
}
