// Source exposure: mixed (the pinned image listing and its RTTI; through hkbGenerator.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSBoneSwitchGenerator: EXE_RTTI; the RTTI name of the vtable that holds this Clone
// BSBoneSwitchGenerator::Clone: GUESS(low); the body copies the object
// unk50, unk58: GUESS(low); named by offset, typed by the width the copy constructor stores (hkRefPtr where it adds a reference, hkArray where it resets an array, hkVector4 for a 16-byte copy)
// unk48, unk68: GUESS(low); ranges the copy constructor does not store member by member (copied as a block, built by a call, or left alone)
// BSBoneSwitchGenerator::BSBoneSwitchGenerator (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkbGenerator.h"
#include "hkArray.h"
#include <cstddef>

class BSBoneSwitchGenerator : public hkbGenerator
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSBoneSwitchGenerator(const BSBoneSwitchGenerator& a_rhs) noexcept;

    BSBoneSwitchGenerator* Clone() const;

    std::uint8_t  unk48[0x8];  // 48
    std::uint64_t unk50;       // 50
    hkArray<void> unk58;       // 58
    std::uint8_t  unk68[0x8];  // 68
};
static_assert(sizeof(BSBoneSwitchGenerator) == 0x70, "BSBoneSwitchGenerator size");
static_assert(offsetof(BSBoneSwitchGenerator, unk50) == 0x50, "BSBoneSwitchGenerator::unk50 offset");
static_assert(offsetof(BSBoneSwitchGenerator, unk58) == 0x58, "BSBoneSwitchGenerator::unk58 offset");
