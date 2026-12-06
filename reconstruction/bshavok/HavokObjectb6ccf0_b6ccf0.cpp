// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb6ccf0 HavokObjectb6ccf0::Clone
// CI hash: 0xb6ccf0 ?Clone@HavokObjectb6ccf0@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "HavokObjectb6ccf0_b6ccf0.h"

// A new object, made by the class allocator, that keeps a pointer back to this one (guess: a
// per-use instance of a shared definition).
HavokObjectb6ccf0* HavokObjectb6ccf0::Clone() const
{
    return new HavokObjectb6ccf0(this);
}
