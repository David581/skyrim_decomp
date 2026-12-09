// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSLookAtModifier: EXE_RTTI; the RTTI name of the vtable that holds this Clone
// BSLookAtModifier::Clone: GUESS(low); the body copies the object
// unk50, unk58, unk68, unk78, unk7C, unk80, unk84, unk88, unk8C, unk90, unkA0, unkA8, unkB0, unkB8, unkBC, unkC0, unkC4, unkC8, unkD0: GUESS(low); named by offset, typed by the width the copy constructor stores (hkRefPtr where it adds a reference, hkArray where it resets an array, hkVector4 for a 16-byte copy)
// unkA1: GUESS(low); ranges the copy constructor does not store member by member (copied as a block, built by a call, or left alone)
// BSLookAtModifier::BSLookAtModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkbModifier.h"
#include "hkArray.h"
#include "hkRefPtr.h"
#include "hkVector4.h"
#include <cstddef>

class BSLookAtModifier : public hkbModifier
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSLookAtModifier(const BSLookAtModifier& a_rhs) noexcept;

    BSLookAtModifier* Clone() const;

    std::uint8_t                 unk50;       // 50
    hkArray<void>                unk58;       // 58
    hkArray<void>                unk68;       // 68
    std::uint32_t                unk78;       // 78
    std::uint32_t                unk7C;       // 7C
    std::uint8_t                 unk80;       // 80
    std::uint32_t                unk84;       // 84
    std::uint32_t                unk88;       // 88
    std::uint8_t                 unk8C;       // 8C
    hkVector4                    unk90;       // 90
    std::uint8_t                 unkA0;       // A0
    std::uint8_t                 unkA1[0x7];  // A1
    std::uint32_t                unkA8;       // A8
    hkRefPtr<hkReferencedObject> unkB0;       // B0
    std::uint8_t                 unkB8;       // B8
    std::uint32_t                unkBC;       // BC
    std::uint32_t                unkC0;       // C0
    std::uint32_t                unkC4;       // C4
    std::uint32_t                unkC8;       // C8
    hkRefPtr<hkReferencedObject> unkD0;       // D0
};
static_assert(sizeof(BSLookAtModifier) == 0xE0, "BSLookAtModifier size");
static_assert(offsetof(BSLookAtModifier, unk50) == 0x50, "BSLookAtModifier::unk50 offset");
static_assert(offsetof(BSLookAtModifier, unk58) == 0x58, "BSLookAtModifier::unk58 offset");
static_assert(offsetof(BSLookAtModifier, unk68) == 0x68, "BSLookAtModifier::unk68 offset");
static_assert(offsetof(BSLookAtModifier, unk78) == 0x78, "BSLookAtModifier::unk78 offset");
static_assert(offsetof(BSLookAtModifier, unk7C) == 0x7C, "BSLookAtModifier::unk7C offset");
static_assert(offsetof(BSLookAtModifier, unk80) == 0x80, "BSLookAtModifier::unk80 offset");
static_assert(offsetof(BSLookAtModifier, unk84) == 0x84, "BSLookAtModifier::unk84 offset");
static_assert(offsetof(BSLookAtModifier, unk88) == 0x88, "BSLookAtModifier::unk88 offset");
static_assert(offsetof(BSLookAtModifier, unk8C) == 0x8C, "BSLookAtModifier::unk8C offset");
static_assert(offsetof(BSLookAtModifier, unk90) == 0x90, "BSLookAtModifier::unk90 offset");
static_assert(offsetof(BSLookAtModifier, unkA0) == 0xA0, "BSLookAtModifier::unkA0 offset");
static_assert(offsetof(BSLookAtModifier, unkA8) == 0xA8, "BSLookAtModifier::unkA8 offset");
static_assert(offsetof(BSLookAtModifier, unkB0) == 0xB0, "BSLookAtModifier::unkB0 offset");
static_assert(offsetof(BSLookAtModifier, unkB8) == 0xB8, "BSLookAtModifier::unkB8 offset");
static_assert(offsetof(BSLookAtModifier, unkBC) == 0xBC, "BSLookAtModifier::unkBC offset");
static_assert(offsetof(BSLookAtModifier, unkC0) == 0xC0, "BSLookAtModifier::unkC0 offset");
static_assert(offsetof(BSLookAtModifier, unkC4) == 0xC4, "BSLookAtModifier::unkC4 offset");
static_assert(offsetof(BSLookAtModifier, unkC8) == 0xC8, "BSLookAtModifier::unkC8 offset");
static_assert(offsetof(BSLookAtModifier, unkD0) == 0xD0, "BSLookAtModifier::unkD0 offset");
