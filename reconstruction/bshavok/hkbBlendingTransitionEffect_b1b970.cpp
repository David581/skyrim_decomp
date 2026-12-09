// Source exposure: mixed (the pinned image listing and its RTTI; through hkbTransitionEffect.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb1b970 hkbBlendingTransitionEffect::Clone
// CI hash: 0xb1b970 ?Clone@hkbBlendingTransitionEffect@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "hkbBlendingTransitionEffect_b1b970.h"

// A copy of this object, made by the class allocator.
hkbBlendingTransitionEffect* hkbBlendingTransitionEffect::Clone() const
{
    return new hkbBlendingTransitionEffect(*this);
}
