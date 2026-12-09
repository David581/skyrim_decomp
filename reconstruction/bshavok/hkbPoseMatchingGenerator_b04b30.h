// Source exposure: mixed (the pinned image listing and its RTTI; through hkbBlenderGenerator.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbPoseMatchingGenerator: EXE_RTTI; the RTTI name of the vtable that holds this Clone
// hkbPoseMatchingGenerator::Clone: GUESS(low); the body copies the object
// unkD4, unkD8, unkDC, unkE0, unkE4, unkE8: GUESS(low); named by offset, typed by the width the copy constructor stores (hkRefPtr where it adds a reference, hkArray where it resets an array, hkVector4 for a 16-byte copy)
// unkA0: GUESS(low); ranges the copy constructor does not store member by member (copied as a block, built by a call, or left alone)
// hkbPoseMatchingGenerator::hkbPoseMatchingGenerator (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkbBlenderGenerator.h"
#include <cstddef>

class hkbPoseMatchingGenerator : public hkbBlenderGenerator
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbPoseMatchingGenerator(const hkbPoseMatchingGenerator& a_rhs) noexcept;

    hkbPoseMatchingGenerator* Clone() const;

    std::uint8_t  unkA0[0x34];  // A0
    std::uint32_t unkD4;        // D4
    std::uint32_t unkD8;        // D8
    std::uint32_t unkDC;        // DC
    std::uint32_t unkE0;        // E0
    std::uint8_t  unkE4;        // E4
    std::uint64_t unkE8;        // E8
};
static_assert(sizeof(hkbPoseMatchingGenerator) == 0xF0, "hkbPoseMatchingGenerator size");
static_assert(offsetof(hkbPoseMatchingGenerator, unkD4) == 0xD4, "hkbPoseMatchingGenerator::unkD4 offset");
static_assert(offsetof(hkbPoseMatchingGenerator, unkD8) == 0xD8, "hkbPoseMatchingGenerator::unkD8 offset");
static_assert(offsetof(hkbPoseMatchingGenerator, unkDC) == 0xDC, "hkbPoseMatchingGenerator::unkDC offset");
static_assert(offsetof(hkbPoseMatchingGenerator, unkE0) == 0xE0, "hkbPoseMatchingGenerator::unkE0 offset");
static_assert(offsetof(hkbPoseMatchingGenerator, unkE4) == 0xE4, "hkbPoseMatchingGenerator::unkE4 offset");
static_assert(offsetof(hkbPoseMatchingGenerator, unkE8) == 0xE8, "hkbPoseMatchingGenerator::unkE8 offset");
