// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HavokObject10d42c0: GUESS(low) STANDIN; no RTTI name for this vtable
// HavokObject10d42c0::Clone: GUESS(low); the body copies the object
// unk20, unk40, unk50, unk58, unk5C, unk60, unk68: GUESS(low); named by offset, typed by the width the copy constructor stores (hkRefPtr where it adds a reference, hkArray where it resets an array, hkVector4 for a 16-byte copy)
// unk10, unk21: GUESS(low); ranges the copy constructor does not store member by member (copied as a block, built by a call, or left alone)
// HavokObject10d42c0::HavokObject10d42c0 (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkbNode.h"
#include "hkArray.h"
#include <cstddef>

class HavokObject10d42c0 : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    HavokObject10d42c0(const HavokObject10d42c0& a_rhs) noexcept;

    HavokObject10d42c0* Clone() const;

    std::uint8_t  unk10[0x10];  // 10
    std::uint8_t  unk20;        // 20
    std::uint8_t  unk21[0x1F];  // 21
    hkArray<void> unk40;        // 40
    std::uint64_t unk50;        // 50
    std::uint32_t unk58;        // 58
    std::uint32_t unk5C;        // 5C
    std::uint64_t unk60;        // 60
    std::uint32_t unk68;        // 68
};
static_assert(sizeof(HavokObject10d42c0) == 0x70, "HavokObject10d42c0 size");
static_assert(offsetof(HavokObject10d42c0, unk20) == 0x20, "HavokObject10d42c0::unk20 offset");
static_assert(offsetof(HavokObject10d42c0, unk40) == 0x40, "HavokObject10d42c0::unk40 offset");
static_assert(offsetof(HavokObject10d42c0, unk50) == 0x50, "HavokObject10d42c0::unk50 offset");
static_assert(offsetof(HavokObject10d42c0, unk58) == 0x58, "HavokObject10d42c0::unk58 offset");
static_assert(offsetof(HavokObject10d42c0, unk5C) == 0x5C, "HavokObject10d42c0::unk5C offset");
static_assert(offsetof(HavokObject10d42c0, unk60) == 0x60, "HavokObject10d42c0::unk60 offset");
static_assert(offsetof(HavokObject10d42c0, unk68) == 0x68, "HavokObject10d42c0::unk68 offset");
