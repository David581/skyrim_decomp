// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbFootIkModifier: EXE_RTTI; the RTTI name of the vtable that holds this Clone
// hkbFootIkModifier::Clone: GUESS(low); the body copies the object
// unk50, unk60, unk70, unkB0, unkD8, unkE8, unkEC, unkF0: GUESS(low); named by offset, typed by the width the copy constructor stores (hkRefPtr where it adds a reference, hkArray where it resets an array, hkVector4 for a 16-byte copy)
// unk80, unkC0: GUESS(low); ranges the copy constructor does not store member by member (copied as a block, built by a call, or left alone)
// hkbFootIkModifier::hkbFootIkModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkbModifier.h"
#include "hkArray.h"
#include "hkVector4.h"
#include <cstddef>

class hkbFootIkModifier : public hkbModifier
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbFootIkModifier(const hkbFootIkModifier& a_rhs) noexcept;

    hkbFootIkModifier* Clone() const;

    hkVector4     unk50;        // 50
    hkVector4     unk60;        // 60
    hkVector4     unk70;        // 70
    std::uint8_t  unk80[0x30];  // 80
    hkVector4     unkB0;        // B0
    std::uint8_t  unkC0[0x18];  // C0
    hkArray<void> unkD8;        // D8
    std::uint32_t unkE8;        // E8
    std::uint8_t  unkEC;        // EC
    std::uint32_t unkF0;        // F0
};
static_assert(sizeof(hkbFootIkModifier) == 0x100, "hkbFootIkModifier size");
static_assert(offsetof(hkbFootIkModifier, unk50) == 0x50, "hkbFootIkModifier::unk50 offset");
static_assert(offsetof(hkbFootIkModifier, unk60) == 0x60, "hkbFootIkModifier::unk60 offset");
static_assert(offsetof(hkbFootIkModifier, unk70) == 0x70, "hkbFootIkModifier::unk70 offset");
static_assert(offsetof(hkbFootIkModifier, unkB0) == 0xB0, "hkbFootIkModifier::unkB0 offset");
static_assert(offsetof(hkbFootIkModifier, unkD8) == 0xD8, "hkbFootIkModifier::unkD8 offset");
static_assert(offsetof(hkbFootIkModifier, unkE8) == 0xE8, "hkbFootIkModifier::unkE8 offset");
static_assert(offsetof(hkbFootIkModifier, unkEC) == 0xEC, "hkbFootIkModifier::unkEC offset");
static_assert(offsetof(hkbFootIkModifier, unkF0) == 0xF0, "hkbFootIkModifier::unkF0 offset");
