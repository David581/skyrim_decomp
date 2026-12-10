// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb196a0 hkbTwistModifier::Clone
// CI hash: 0xb196a0 ?Clone@hkbTwistModifier@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "hkbTwistModifier_b196a0.h"

// A copy of this object, made by the class allocator.
hkbTwistModifier* hkbTwistModifier::Clone() const
{
    return new hkbTwistModifier(*this);
}
