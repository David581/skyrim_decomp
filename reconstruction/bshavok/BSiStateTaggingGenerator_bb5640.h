// Source exposure: mixed (the pinned image listing and its RTTI; through hkbGenerator.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSiStateTaggingGenerator: EXE_RTTI; the RTTI name of the vtable that holds this Clone
// BSiStateTaggingGenerator::Clone: GUESS(low); the body copies the object
// unk50, unk58, unk5C: GUESS(low); named by offset, typed by the width the copy constructor stores (hkRefPtr where it adds a reference, hkArray where it resets an array, hkVector4 for a 16-byte copy)
// unk48: GUESS(low); ranges the copy constructor does not store member by member (copied as a block, built by a call, or left alone)
// BSiStateTaggingGenerator::BSiStateTaggingGenerator (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkbGenerator.h"
#include <cstddef>

class BSiStateTaggingGenerator : public hkbGenerator
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSiStateTaggingGenerator(const BSiStateTaggingGenerator& a_rhs) noexcept;

    BSiStateTaggingGenerator* Clone() const;

    std::uint8_t  unk48[0x8];  // 48
    std::uint64_t unk50;       // 50
    std::uint32_t unk58;       // 58
    std::uint32_t unk5C;       // 5C
};
static_assert(sizeof(BSiStateTaggingGenerator) == 0x60, "BSiStateTaggingGenerator size");
static_assert(offsetof(BSiStateTaggingGenerator, unk50) == 0x50, "BSiStateTaggingGenerator::unk50 offset");
static_assert(offsetof(BSiStateTaggingGenerator, unk58) == 0x58, "BSiStateTaggingGenerator::unk58 offset");
static_assert(offsetof(BSiStateTaggingGenerator, unk5C) == 0x5C, "BSiStateTaggingGenerator::unk5C offset");
