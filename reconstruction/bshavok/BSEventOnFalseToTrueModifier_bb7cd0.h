// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSEventOnFalseToTrueModifier: EXE_RTTI; the RTTI name of the vtable that holds this Clone
// BSEventOnFalseToTrueModifier::Clone: GUESS(low); the body copies the object
// unk50, unk51, unk58, unk60, unk68, unk69, unk70, unk78, unk80, unk81, unk88, unk90, unk98, unk9A: GUESS(low); named by offset, typed by the width the copy constructor stores (hkRefPtr where it adds a reference, hkArray where it resets an array, hkVector4 for a 16-byte copy)
// unk52, unk6A, unk82: GUESS(low); ranges the copy constructor does not store member by member (copied as a block, built by a call, or left alone)
// BSEventOnFalseToTrueModifier::BSEventOnFalseToTrueModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkbModifier.h"
#include "hkRefPtr.h"
#include <cstddef>

class BSEventOnFalseToTrueModifier : public hkbModifier
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSEventOnFalseToTrueModifier(const BSEventOnFalseToTrueModifier& a_rhs) noexcept;

    BSEventOnFalseToTrueModifier* Clone() const;

    std::uint8_t                 unk50;       // 50
    std::uint8_t                 unk51;       // 51
    std::uint8_t                 unk52[0x6];  // 52
    std::uint32_t                unk58;       // 58
    hkRefPtr<hkReferencedObject> unk60;       // 60
    std::uint8_t                 unk68;       // 68
    std::uint8_t                 unk69;       // 69
    std::uint8_t                 unk6A[0x6];  // 6A
    std::uint32_t                unk70;       // 70
    hkRefPtr<hkReferencedObject> unk78;       // 78
    std::uint8_t                 unk80;       // 80
    std::uint8_t                 unk81;       // 81
    std::uint8_t                 unk82[0x6];  // 82
    std::uint32_t                unk88;       // 88
    hkRefPtr<hkReferencedObject> unk90;       // 90
    std::uint16_t                unk98;       // 98
    std::uint8_t                 unk9A;       // 9A
};
static_assert(sizeof(BSEventOnFalseToTrueModifier) == 0xA0, "BSEventOnFalseToTrueModifier size");
static_assert(offsetof(BSEventOnFalseToTrueModifier, unk50) == 0x50, "BSEventOnFalseToTrueModifier::unk50 offset");
static_assert(offsetof(BSEventOnFalseToTrueModifier, unk51) == 0x51, "BSEventOnFalseToTrueModifier::unk51 offset");
static_assert(offsetof(BSEventOnFalseToTrueModifier, unk58) == 0x58, "BSEventOnFalseToTrueModifier::unk58 offset");
static_assert(offsetof(BSEventOnFalseToTrueModifier, unk60) == 0x60, "BSEventOnFalseToTrueModifier::unk60 offset");
static_assert(offsetof(BSEventOnFalseToTrueModifier, unk68) == 0x68, "BSEventOnFalseToTrueModifier::unk68 offset");
static_assert(offsetof(BSEventOnFalseToTrueModifier, unk69) == 0x69, "BSEventOnFalseToTrueModifier::unk69 offset");
static_assert(offsetof(BSEventOnFalseToTrueModifier, unk70) == 0x70, "BSEventOnFalseToTrueModifier::unk70 offset");
static_assert(offsetof(BSEventOnFalseToTrueModifier, unk78) == 0x78, "BSEventOnFalseToTrueModifier::unk78 offset");
static_assert(offsetof(BSEventOnFalseToTrueModifier, unk80) == 0x80, "BSEventOnFalseToTrueModifier::unk80 offset");
static_assert(offsetof(BSEventOnFalseToTrueModifier, unk81) == 0x81, "BSEventOnFalseToTrueModifier::unk81 offset");
static_assert(offsetof(BSEventOnFalseToTrueModifier, unk88) == 0x88, "BSEventOnFalseToTrueModifier::unk88 offset");
static_assert(offsetof(BSEventOnFalseToTrueModifier, unk90) == 0x90, "BSEventOnFalseToTrueModifier::unk90 offset");
static_assert(offsetof(BSEventOnFalseToTrueModifier, unk98) == 0x98, "BSEventOnFalseToTrueModifier::unk98 offset");
static_assert(offsetof(BSEventOnFalseToTrueModifier, unk9A) == 0x9A, "BSEventOnFalseToTrueModifier::unk9A offset");
