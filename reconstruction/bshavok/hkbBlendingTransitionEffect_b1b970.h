// Source exposure: mixed (the pinned image listing and its RTTI; through hkbTransitionEffect.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbBlendingTransitionEffect: EXE_RTTI; the RTTI name of the vtable that holds this Clone
// hkbBlendingTransitionEffect::Clone: GUESS(low); the body copies the object
// unk50, unk54, unk58, unk5A, unk5B, unk60, unk68, unk70, unk80, unk88: GUESS(low); named by offset, typed by the width the copy constructor stores (hkRefPtr where it adds a reference, hkArray where it resets an array, hkVector4 for a 16-byte copy)
// hkbBlendingTransitionEffect::hkbBlendingTransitionEffect (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkbTransitionEffect.h"
#include "hkArray.h"
#include <cstddef>

class hkbBlendingTransitionEffect : public hkbTransitionEffect
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbBlendingTransitionEffect(const hkbBlendingTransitionEffect& a_rhs) noexcept;

    hkbBlendingTransitionEffect* Clone() const;

    std::uint32_t unk50;  // 50
    std::uint32_t unk54;  // 54
    std::uint16_t unk58;  // 58
    std::uint8_t  unk5A;  // 5A
    std::uint8_t  unk5B;  // 5B
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    hkArray<void> unk70;  // 70
    std::uint64_t unk80;  // 80
    std::uint16_t unk88;  // 88
};
static_assert(sizeof(hkbBlendingTransitionEffect) == 0x90, "hkbBlendingTransitionEffect size");
static_assert(offsetof(hkbBlendingTransitionEffect, unk50) == 0x50, "hkbBlendingTransitionEffect::unk50 offset");
static_assert(offsetof(hkbBlendingTransitionEffect, unk54) == 0x54, "hkbBlendingTransitionEffect::unk54 offset");
static_assert(offsetof(hkbBlendingTransitionEffect, unk58) == 0x58, "hkbBlendingTransitionEffect::unk58 offset");
static_assert(offsetof(hkbBlendingTransitionEffect, unk5A) == 0x5A, "hkbBlendingTransitionEffect::unk5A offset");
static_assert(offsetof(hkbBlendingTransitionEffect, unk5B) == 0x5B, "hkbBlendingTransitionEffect::unk5B offset");
static_assert(offsetof(hkbBlendingTransitionEffect, unk60) == 0x60, "hkbBlendingTransitionEffect::unk60 offset");
static_assert(offsetof(hkbBlendingTransitionEffect, unk68) == 0x68, "hkbBlendingTransitionEffect::unk68 offset");
static_assert(offsetof(hkbBlendingTransitionEffect, unk70) == 0x70, "hkbBlendingTransitionEffect::unk70 offset");
static_assert(offsetof(hkbBlendingTransitionEffect, unk80) == 0x80, "hkbBlendingTransitionEffect::unk80 offset");
static_assert(offsetof(hkbBlendingTransitionEffect, unk88) == 0x88, "hkbBlendingTransitionEffect::unk88 offset");
