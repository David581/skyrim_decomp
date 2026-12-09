// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSDirectAtModifier: EXE_RTTI; the RTTI name of the vtable that holds this Clone
// BSDirectAtModifier::Clone: GUESS(low); the body copies the object
// unk50, unk52, unk54, unk56, unk58, unk5C, unk60, unk64, unk68, unk6C, unk70, unk80, unk84, unk88, unk8C, unk90, unk94, unk98, unk9C, unkA0, unkA8, unkB0, unkC0, unkD0: GUESS(low); named by offset, typed by the width the copy constructor stores (hkRefPtr where it adds a reference, hkArray where it resets an array, hkVector4 for a 16-byte copy)
// BSDirectAtModifier::BSDirectAtModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkbModifier.h"
#include "hkArray.h"
#include "hkVector4.h"
#include <cstddef>

class BSDirectAtModifier : public hkbModifier
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSDirectAtModifier(const BSDirectAtModifier& a_rhs) noexcept;

    BSDirectAtModifier* Clone() const;

    std::uint8_t  unk50;  // 50
    std::uint16_t unk52;  // 52
    std::uint16_t unk54;  // 54
    std::uint16_t unk56;  // 56
    std::uint32_t unk58;  // 58
    std::uint32_t unk5C;  // 5C
    std::uint32_t unk60;  // 60
    std::uint32_t unk64;  // 64
    std::uint32_t unk68;  // 68
    std::uint32_t unk6C;  // 6C
    hkVector4     unk70;  // 70
    std::uint32_t unk80;  // 80
    std::uint8_t  unk84;  // 84
    std::uint32_t unk88;  // 88
    std::uint32_t unk8C;  // 8C
    std::uint32_t unk90;  // 90
    std::uint8_t  unk94;  // 94
    std::uint32_t unk98;  // 98
    std::uint32_t unk9C;  // 9C
    std::uint32_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint8_t  unkB0;  // B0
    hkVector4     unkC0;  // C0
    hkArray<void> unkD0;  // D0
};
static_assert(sizeof(BSDirectAtModifier) == 0xE0, "BSDirectAtModifier size");
static_assert(offsetof(BSDirectAtModifier, unk50) == 0x50, "BSDirectAtModifier::unk50 offset");
static_assert(offsetof(BSDirectAtModifier, unk52) == 0x52, "BSDirectAtModifier::unk52 offset");
static_assert(offsetof(BSDirectAtModifier, unk54) == 0x54, "BSDirectAtModifier::unk54 offset");
static_assert(offsetof(BSDirectAtModifier, unk56) == 0x56, "BSDirectAtModifier::unk56 offset");
static_assert(offsetof(BSDirectAtModifier, unk58) == 0x58, "BSDirectAtModifier::unk58 offset");
static_assert(offsetof(BSDirectAtModifier, unk5C) == 0x5C, "BSDirectAtModifier::unk5C offset");
static_assert(offsetof(BSDirectAtModifier, unk60) == 0x60, "BSDirectAtModifier::unk60 offset");
static_assert(offsetof(BSDirectAtModifier, unk64) == 0x64, "BSDirectAtModifier::unk64 offset");
static_assert(offsetof(BSDirectAtModifier, unk68) == 0x68, "BSDirectAtModifier::unk68 offset");
static_assert(offsetof(BSDirectAtModifier, unk6C) == 0x6C, "BSDirectAtModifier::unk6C offset");
static_assert(offsetof(BSDirectAtModifier, unk70) == 0x70, "BSDirectAtModifier::unk70 offset");
static_assert(offsetof(BSDirectAtModifier, unk80) == 0x80, "BSDirectAtModifier::unk80 offset");
static_assert(offsetof(BSDirectAtModifier, unk84) == 0x84, "BSDirectAtModifier::unk84 offset");
static_assert(offsetof(BSDirectAtModifier, unk88) == 0x88, "BSDirectAtModifier::unk88 offset");
static_assert(offsetof(BSDirectAtModifier, unk8C) == 0x8C, "BSDirectAtModifier::unk8C offset");
static_assert(offsetof(BSDirectAtModifier, unk90) == 0x90, "BSDirectAtModifier::unk90 offset");
static_assert(offsetof(BSDirectAtModifier, unk94) == 0x94, "BSDirectAtModifier::unk94 offset");
static_assert(offsetof(BSDirectAtModifier, unk98) == 0x98, "BSDirectAtModifier::unk98 offset");
static_assert(offsetof(BSDirectAtModifier, unk9C) == 0x9C, "BSDirectAtModifier::unk9C offset");
static_assert(offsetof(BSDirectAtModifier, unkA0) == 0xA0, "BSDirectAtModifier::unkA0 offset");
static_assert(offsetof(BSDirectAtModifier, unkA8) == 0xA8, "BSDirectAtModifier::unkA8 offset");
static_assert(offsetof(BSDirectAtModifier, unkB0) == 0xB0, "BSDirectAtModifier::unkB0 offset");
static_assert(offsetof(BSDirectAtModifier, unkC0) == 0xC0, "BSDirectAtModifier::unkC0 offset");
static_assert(offsetof(BSDirectAtModifier, unkD0) == 0xD0, "BSDirectAtModifier::unkD0 offset");
