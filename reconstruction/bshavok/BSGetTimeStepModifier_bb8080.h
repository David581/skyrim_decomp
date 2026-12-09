// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSGetTimeStepModifier: EXE_RTTI; the RTTI name of the vtable that holds this Clone
// BSGetTimeStepModifier::Clone: GUESS(low); the body copies the object
// unk50: GUESS(low); named by offset, typed by the width the copy constructor stores (hkRefPtr where it adds a reference, hkArray where it resets an array, hkVector4 for a 16-byte copy)
// BSGetTimeStepModifier::BSGetTimeStepModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkbModifier.h"
#include <cstddef>

class BSGetTimeStepModifier : public hkbModifier
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSGetTimeStepModifier(const BSGetTimeStepModifier& a_rhs) noexcept;

    BSGetTimeStepModifier* Clone() const;

    std::uint32_t unk50;  // 50
};
static_assert(sizeof(BSGetTimeStepModifier) == 0x58, "BSGetTimeStepModifier size");
static_assert(offsetof(BSGetTimeStepModifier, unk50) == 0x50, "BSGetTimeStepModifier::unk50 offset");
