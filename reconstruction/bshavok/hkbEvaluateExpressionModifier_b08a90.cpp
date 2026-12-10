// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb08a90 hkbEvaluateExpressionModifier::Clone
// CI hash: 0xb08a90 ?Clone@hkbEvaluateExpressionModifier@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "hkbEvaluateExpressionModifier_b08a90.h"

// A copy of this object, made by the class allocator.
hkbEvaluateExpressionModifier* hkbEvaluateExpressionModifier::Clone() const
{
    return new hkbEvaluateExpressionModifier(*this);
}
