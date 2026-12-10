// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb0b620 hkbFootIkModifier::Clone
// CI hash: 0xb0b620 ?Clone@hkbFootIkModifier@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "hkbFootIkModifier_b0b620.h"

// A copy of this object, made by the class allocator.
hkbFootIkModifier* hkbFootIkModifier::Clone() const
{
    return new hkbFootIkModifier(*this);
}
