// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbEvaluateExpressionModifier: EXE_RTTI; the RTTI name of the vtable that holds this Clone
// hkbEvaluateExpressionModifier::Clone: GUESS(low); the body copies the object
// unk50, unk58, unk60: GUESS(low); named by offset, typed by the width the copy constructor stores (hkRefPtr where it adds a reference, hkArray where it resets an array, hkVector4 for a 16-byte copy)
// hkbEvaluateExpressionModifier::hkbEvaluateExpressionModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkbModifier.h"
#include "hkArray.h"
#include "hkRefPtr.h"
#include <cstddef>

class hkbEvaluateExpressionModifier : public hkbModifier
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbEvaluateExpressionModifier(const hkbEvaluateExpressionModifier& a_rhs) noexcept;

    hkbEvaluateExpressionModifier* Clone() const;

    hkRefPtr<hkReferencedObject> unk50;  // 50
    hkRefPtr<hkReferencedObject> unk58;  // 58
    hkArray<void>                unk60;  // 60
};
static_assert(sizeof(hkbEvaluateExpressionModifier) == 0x70, "hkbEvaluateExpressionModifier size");
static_assert(offsetof(hkbEvaluateExpressionModifier, unk50) == 0x50, "hkbEvaluateExpressionModifier::unk50 offset");
static_assert(offsetof(hkbEvaluateExpressionModifier, unk58) == 0x58, "hkbEvaluateExpressionModifier::unk58 offset");
static_assert(offsetof(hkbEvaluateExpressionModifier, unk60) == 0x60, "hkbEvaluateExpressionModifier::unk60 offset");
