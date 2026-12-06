// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbSequence: EXE_RTTI; the RTTI name of the vtable that holds this Clone
// hkbSequence::Clone: GUESS(low); the body copies the object
// unk50, unk60, unk90, unk94, unk98, unkA0, unkA8, unkB0, unkC0, unkD0, unkE0, unkF0, unkF4: GUESS(low); named by offset, typed by the width the copy constructor stores (hkRefPtr where it adds a reference, hkArray where it resets an array, hkVector4 for a 16-byte copy)
// unk70: GUESS(low); ranges the copy constructor does not store member by member (copied as a block, built by a call, or left alone)
// hkbSequence::hkbSequence (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkbModifier.h"
#include "hkArray.h"
#include "hkRefPtr.h"
#include <cstddef>

class hkbSequence : public hkbModifier
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbSequence(const hkbSequence& a_rhs) noexcept;

    hkbSequence* Clone() const;

    hkArray<void>                unk50;        // 50
    hkArray<void>                unk60;        // 60
    std::uint8_t                 unk70[0x20];  // 70
    std::uint32_t                unk90;        // 90
    std::uint32_t                unk94;        // 94
    hkRefPtr<hkReferencedObject> unk98;        // 98
    hkRefPtr<hkReferencedObject> unkA0;        // A0
    hkRefPtr<hkReferencedObject> unkA8;        // A8
    hkArray<void>                unkB0;        // B0
    hkArray<void>                unkC0;        // C0
    hkArray<void>                unkD0;        // D0
    hkArray<void>                unkE0;        // E0
    std::uint32_t                unkF0;        // F0
    std::uint8_t                 unkF4;        // F4
};
static_assert(sizeof(hkbSequence) == 0xF8, "hkbSequence size");
static_assert(offsetof(hkbSequence, unk50) == 0x50, "hkbSequence::unk50 offset");
static_assert(offsetof(hkbSequence, unk60) == 0x60, "hkbSequence::unk60 offset");
static_assert(offsetof(hkbSequence, unk90) == 0x90, "hkbSequence::unk90 offset");
static_assert(offsetof(hkbSequence, unk94) == 0x94, "hkbSequence::unk94 offset");
static_assert(offsetof(hkbSequence, unk98) == 0x98, "hkbSequence::unk98 offset");
static_assert(offsetof(hkbSequence, unkA0) == 0xA0, "hkbSequence::unkA0 offset");
static_assert(offsetof(hkbSequence, unkA8) == 0xA8, "hkbSequence::unkA8 offset");
static_assert(offsetof(hkbSequence, unkB0) == 0xB0, "hkbSequence::unkB0 offset");
static_assert(offsetof(hkbSequence, unkC0) == 0xC0, "hkbSequence::unkC0 offset");
static_assert(offsetof(hkbSequence, unkD0) == 0xD0, "hkbSequence::unkD0 offset");
static_assert(offsetof(hkbSequence, unkE0) == 0xE0, "hkbSequence::unkE0 offset");
static_assert(offsetof(hkbSequence, unkF0) == 0xF0, "hkbSequence::unkF0 offset");
static_assert(offsetof(hkbSequence, unkF4) == 0xF4, "hkbSequence::unkF4 offset");
