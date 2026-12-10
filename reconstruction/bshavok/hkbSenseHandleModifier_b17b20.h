// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbSenseHandleModifier: EXE_RTTI; the RTTI name of the vtable that holds this Clone
// hkbSenseHandleModifier::Clone: GUESS(low); the body copies the object
// unk50, unk58, unk60, unk68, unk70, unk78, unk80, unkA0, unkA8, unkC8, unkD7: GUESS(low); named by offset, typed by the width the copy constructor stores (hkRefPtr where it adds a reference, hkArray where it resets an array, hkVector4 for a 16-byte copy)
// unk90, unkB0, unkCC: GUESS(low); ranges the copy constructor does not store member by member (copied as a block, built by a call, or left alone)
// hkbSenseHandleModifier::hkbSenseHandleModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkbModifier.h"
#include "hkVector4.h"
#include <cstddef>

class hkbSenseHandleModifier : public hkbModifier
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbSenseHandleModifier(const hkbSenseHandleModifier& a_rhs) noexcept;

    hkbSenseHandleModifier* Clone() const;

    std::uint64_t unk50;        // 50
    std::uint32_t unk58;        // 58
    std::uint64_t unk60;        // 60
    std::uint64_t unk68;        // 68
    std::uint64_t unk70;        // 70
    std::uint16_t unk78;        // 78
    hkVector4     unk80;        // 80
    std::uint8_t  unk90[0x10];  // 90
    std::uint64_t unkA0;        // A0
    std::uint64_t unkA8;        // A8
    std::uint8_t  unkB0[0x18];  // B0
    std::uint32_t unkC8;        // C8
    std::uint8_t  unkCC[0xB];   // CC
    std::uint8_t  unkD7;        // D7
};
static_assert(sizeof(hkbSenseHandleModifier) == 0xE0, "hkbSenseHandleModifier size");
static_assert(offsetof(hkbSenseHandleModifier, unk50) == 0x50, "hkbSenseHandleModifier::unk50 offset");
static_assert(offsetof(hkbSenseHandleModifier, unk58) == 0x58, "hkbSenseHandleModifier::unk58 offset");
static_assert(offsetof(hkbSenseHandleModifier, unk60) == 0x60, "hkbSenseHandleModifier::unk60 offset");
static_assert(offsetof(hkbSenseHandleModifier, unk68) == 0x68, "hkbSenseHandleModifier::unk68 offset");
static_assert(offsetof(hkbSenseHandleModifier, unk70) == 0x70, "hkbSenseHandleModifier::unk70 offset");
static_assert(offsetof(hkbSenseHandleModifier, unk78) == 0x78, "hkbSenseHandleModifier::unk78 offset");
static_assert(offsetof(hkbSenseHandleModifier, unk80) == 0x80, "hkbSenseHandleModifier::unk80 offset");
static_assert(offsetof(hkbSenseHandleModifier, unkA0) == 0xA0, "hkbSenseHandleModifier::unkA0 offset");
static_assert(offsetof(hkbSenseHandleModifier, unkA8) == 0xA8, "hkbSenseHandleModifier::unkA8 offset");
static_assert(offsetof(hkbSenseHandleModifier, unkC8) == 0xC8, "hkbSenseHandleModifier::unkC8 offset");
static_assert(offsetof(hkbSenseHandleModifier, unkD7) == 0xD7, "hkbSenseHandleModifier::unkD7 offset");
