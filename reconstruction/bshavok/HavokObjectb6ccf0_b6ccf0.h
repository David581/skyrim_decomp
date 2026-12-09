// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HavokObjectb6ccf0: GUESS(low) STANDIN; no RTTI name for this vtable
// HavokObjectb6ccf0::Clone: GUESS(low); the body makes a new object that refers back to this one
// unk10, unk18, unk20, unk24, unk28, unk30, unk34, unk38: GUESS(low); named by offset, typed by the width the copy constructor stores (hkRefPtr where it adds a reference, hkArray where it resets an array, hkVector4 for a 16-byte copy)
// unk2C: GUESS(low); ranges the copy constructor does not store member by member (copied as a block, built by a call, or left alone)
// HavokObjectb6ccf0::HavokObjectb6ccf0 (from a source object): GUESS(low); stores the object it is given at 18 and resets the rest, so Clone makes an object that refers back to this one; not reconstructed here
#pragma once

#include "hkbNode.h"
#include <cstddef>

class HavokObjectb6ccf0 : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    explicit HavokObjectb6ccf0(const HavokObjectb6ccf0* a_source) noexcept;

    HavokObjectb6ccf0* Clone() const;

    std::uint32_t unk10;       // 10
    void*         unk18;       // 18
    std::uint8_t  unk20;       // 20
    std::uint32_t unk24;       // 24
    std::uint32_t unk28;       // 28
    std::uint8_t  unk2C[0x4];  // 2C
    float         unk30;       // 30
    float         unk34;       // 34
    std::uint32_t unk38;       // 38
};
static_assert(sizeof(HavokObjectb6ccf0) == 0x40, "HavokObjectb6ccf0 size");
static_assert(offsetof(HavokObjectb6ccf0, unk10) == 0x10, "HavokObjectb6ccf0::unk10 offset");
static_assert(offsetof(HavokObjectb6ccf0, unk18) == 0x18, "HavokObjectb6ccf0::unk18 offset");
static_assert(offsetof(HavokObjectb6ccf0, unk20) == 0x20, "HavokObjectb6ccf0::unk20 offset");
static_assert(offsetof(HavokObjectb6ccf0, unk24) == 0x24, "HavokObjectb6ccf0::unk24 offset");
static_assert(offsetof(HavokObjectb6ccf0, unk28) == 0x28, "HavokObjectb6ccf0::unk28 offset");
static_assert(offsetof(HavokObjectb6ccf0, unk30) == 0x30, "HavokObjectb6ccf0::unk30 offset");
static_assert(offsetof(HavokObjectb6ccf0, unk34) == 0x34, "HavokObjectb6ccf0::unk34 offset");
static_assert(offsetof(HavokObjectb6ccf0, unk38) == 0x38, "HavokObjectb6ccf0::unk38 offset");
