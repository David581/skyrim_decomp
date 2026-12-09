// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbTwistModifier: EXE_RTTI; the RTTI name of the vtable that holds this Clone
// hkbTwistModifier::Clone: GUESS(low); the body copies the object
// unk70, unk80: GUESS(low); named by offset, typed by the width the copy constructor stores (hkRefPtr where it adds a reference, hkArray where it resets an array, hkVector4 for a 16-byte copy)
// unk50: GUESS(low); ranges the copy constructor does not store member by member (copied as a block, built by a call, or left alone)
// hkbTwistModifier::hkbTwistModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkbModifier.h"
#include "hkArray.h"
#include <cstddef>

class hkbTwistModifier : public hkbModifier
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbTwistModifier(const hkbTwistModifier& a_rhs) noexcept;

    hkbTwistModifier* Clone() const;

    std::uint8_t  unk50[0x20];  // 50
    hkArray<void> unk70;        // 70
    hkArray<void> unk80;        // 80
};
static_assert(sizeof(hkbTwistModifier) == 0x90, "hkbTwistModifier size");
static_assert(offsetof(hkbTwistModifier, unk70) == 0x70, "hkbTwistModifier::unk70 offset");
static_assert(offsetof(hkbTwistModifier, unk80) == 0x80, "hkbTwistModifier::unk80 offset");
