// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSSpeedSamplerModifier: EXE_RTTI; the RTTI name of the vtable that holds this Clone
// BSSpeedSamplerModifier::Clone: GUESS(low); the body copies the object
// unk50, unk54, unk58, unk5C: GUESS(low); named by offset, typed by the width the copy constructor stores (hkRefPtr where it adds a reference, hkArray where it resets an array, hkVector4 for a 16-byte copy)
// BSSpeedSamplerModifier::BSSpeedSamplerModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkbModifier.h"
#include <cstddef>

class BSSpeedSamplerModifier : public hkbModifier
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSSpeedSamplerModifier(const BSSpeedSamplerModifier& a_rhs) noexcept;

    BSSpeedSamplerModifier* Clone() const;

    std::uint32_t unk50;  // 50
    std::uint32_t unk54;  // 54
    std::uint32_t unk58;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(sizeof(BSSpeedSamplerModifier) == 0x60, "BSSpeedSamplerModifier size");
static_assert(offsetof(BSSpeedSamplerModifier, unk50) == 0x50, "BSSpeedSamplerModifier::unk50 offset");
static_assert(offsetof(BSSpeedSamplerModifier, unk54) == 0x54, "BSSpeedSamplerModifier::unk54 offset");
static_assert(offsetof(BSSpeedSamplerModifier, unk58) == 0x58, "BSSpeedSamplerModifier::unk58 offset");
static_assert(offsetof(BSSpeedSamplerModifier, unk5C) == 0x5C, "BSSpeedSamplerModifier::unk5C offset");
