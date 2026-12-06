// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HavokObject10da270: GUESS(low) STANDIN; no RTTI name for this vtable
// HavokObject10da270::Clone: GUESS(low); the body copies the object
// unk78, unk88, unk98, unkA0, unkA8, unkE0, unk128: GUESS(low); named by offset, typed by the width the copy constructor stores (hkRefPtr where it adds a reference, hkArray where it resets an array, hkVector4 for a 16-byte copy)
// unk10, unk80, unk90, unkB8, unkF0, unk130: GUESS(low); ranges the copy constructor does not store member by member (copied as a block, built by a call, or left alone)
// HavokObject10da270::HavokObject10da270 (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkbNode.h"
#include "hkArray.h"
#include <cstddef>

class HavokObject10da270 : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    HavokObject10da270(const HavokObject10da270& a_rhs) noexcept;

    HavokObject10da270* Clone() const;

    std::uint8_t  unk10[0x68];   // 10
    std::uint64_t unk78;         // 78
    std::uint8_t  unk80[0x8];    // 80
    std::uint64_t unk88;         // 88
    std::uint8_t  unk90[0x8];    // 90
    std::uint64_t unk98;         // 98
    std::uint8_t  unkA0;         // A0
    hkArray<void> unkA8;         // A8
    std::uint8_t  unkB8[0x28];   // B8
    hkArray<void> unkE0;         // E0
    std::uint8_t  unkF0[0x38];   // F0
    std::uint64_t unk128;        // 128
    std::uint8_t  unk130[0x90];  // 130
};
static_assert(sizeof(HavokObject10da270) == 0x1C0, "HavokObject10da270 size");
static_assert(offsetof(HavokObject10da270, unk78) == 0x78, "HavokObject10da270::unk78 offset");
static_assert(offsetof(HavokObject10da270, unk88) == 0x88, "HavokObject10da270::unk88 offset");
static_assert(offsetof(HavokObject10da270, unk98) == 0x98, "HavokObject10da270::unk98 offset");
static_assert(offsetof(HavokObject10da270, unkA0) == 0xA0, "HavokObject10da270::unkA0 offset");
static_assert(offsetof(HavokObject10da270, unkA8) == 0xA8, "HavokObject10da270::unkA8 offset");
static_assert(offsetof(HavokObject10da270, unkE0) == 0xE0, "HavokObject10da270::unkE0 offset");
static_assert(offsetof(HavokObject10da270, unk128) == 0x128, "HavokObject10da270::unk128 offset");
