// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbb2b10 BSIStateManagerModifier::Clone
// CI hash: 0xbb2b10 ?Clone@BSIStateManagerModifier@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "BSIStateManagerModifier_bb2b10.h"

// A copy of this object, made by the class allocator.
BSIStateManagerModifier* BSIStateManagerModifier::Clone() const
{
    return new BSIStateManagerModifier(*this);
}
