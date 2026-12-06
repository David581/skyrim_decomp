// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTimerModifier: EXE_RTTI; the RTTI name of the vtable that holds this Clone
// BSTimerModifier::Clone: GUESS(low); the body copies the object
// unk50, unk58, unk60, unk68, unk6C: GUESS(low); named by offset, typed by the width the copy constructor stores (hkRefPtr where it adds a reference, hkArray where it resets an array, hkVector4 for a 16-byte copy)
// unk54: GUESS(low); ranges the copy constructor does not store member by member (copied as a block, built by a call, or left alone)
// BSTimerModifier::BSTimerModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkbModifier.h"
#include "hkRefPtr.h"
#include <cstddef>

class BSTimerModifier : public hkbModifier
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSTimerModifier(const BSTimerModifier& a_rhs) noexcept;

    BSTimerModifier* Clone() const;

    std::uint32_t                unk50;       // 50
    std::uint8_t                 unk54[0x4];  // 54
    std::uint32_t                unk58;       // 58
    hkRefPtr<hkReferencedObject> unk60;       // 60
    std::uint8_t                 unk68;       // 68
    std::uint32_t                unk6C;       // 6C
};
static_assert(sizeof(BSTimerModifier) == 0x70, "BSTimerModifier size");
static_assert(offsetof(BSTimerModifier, unk50) == 0x50, "BSTimerModifier::unk50 offset");
static_assert(offsetof(BSTimerModifier, unk58) == 0x58, "BSTimerModifier::unk58 offset");
static_assert(offsetof(BSTimerModifier, unk60) == 0x60, "BSTimerModifier::unk60 offset");
static_assert(offsetof(BSTimerModifier, unk68) == 0x68, "BSTimerModifier::unk68 offset");
static_assert(offsetof(BSTimerModifier, unk6C) == 0x6C, "BSTimerModifier::unk6C offset");
