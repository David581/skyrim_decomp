// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSLimbIKModifier: EXE_RTTI; the RTTI name of the vtable that holds this Clone
// BSLimbIKModifier::Clone: GUESS(low); the body copies the object
// unk50, unk54, unk58, unk5A, unk5C, unk60, unk64, unk68, unk70: GUESS(low); named by offset, typed by the width the copy constructor stores (hkRefPtr where it adds a reference, hkArray where it resets an array, hkVector4 for a 16-byte copy)
// BSLimbIKModifier::BSLimbIKModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkbModifier.h"
#include <cstddef>

class BSLimbIKModifier : public hkbModifier
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSLimbIKModifier(const BSLimbIKModifier& a_rhs) noexcept;

    BSLimbIKModifier* Clone() const;

    std::uint32_t unk50;  // 50
    std::uint32_t unk54;  // 54
    std::uint16_t unk58;  // 58
    std::uint16_t unk5A;  // 5A
    std::uint32_t unk5C;  // 5C
    std::uint32_t unk60;  // 60
    std::uint32_t unk64;  // 64
    std::uint32_t unk68;  // 68
    void*         unk70;  // 70
};
static_assert(sizeof(BSLimbIKModifier) == 0x78, "BSLimbIKModifier size");
static_assert(offsetof(BSLimbIKModifier, unk50) == 0x50, "BSLimbIKModifier::unk50 offset");
static_assert(offsetof(BSLimbIKModifier, unk54) == 0x54, "BSLimbIKModifier::unk54 offset");
static_assert(offsetof(BSLimbIKModifier, unk58) == 0x58, "BSLimbIKModifier::unk58 offset");
static_assert(offsetof(BSLimbIKModifier, unk5A) == 0x5A, "BSLimbIKModifier::unk5A offset");
static_assert(offsetof(BSLimbIKModifier, unk5C) == 0x5C, "BSLimbIKModifier::unk5C offset");
static_assert(offsetof(BSLimbIKModifier, unk60) == 0x60, "BSLimbIKModifier::unk60 offset");
static_assert(offsetof(BSLimbIKModifier, unk64) == 0x64, "BSLimbIKModifier::unk64 offset");
static_assert(offsetof(BSLimbIKModifier, unk68) == 0x68, "BSLimbIKModifier::unk68 offset");
static_assert(offsetof(BSLimbIKModifier, unk70) == 0x70, "BSLimbIKModifier::unk70 offset");
