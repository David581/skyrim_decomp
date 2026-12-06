// Source exposure: mixed (the pinned image listing and its RTTI; through hkbGenerator.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSCyclicBlendTransitionGenerator: EXE_RTTI; the RTTI name of the vtable that holds this Clone
// BSCyclicBlendTransitionGenerator::Clone: GUESS(low); the body copies the object
// unk50, unk58, unk60, unk68, unk70, unk78, unk7C, unk80, unk90, unkA0, unkA8: GUESS(low); named by offset, typed by the width the copy constructor stores (hkRefPtr where it adds a reference, hkArray where it resets an array, hkVector4 for a 16-byte copy)
// unk48, unk81, unk98: GUESS(low); ranges the copy constructor does not store member by member (copied as a block, built by a call, or left alone)
// BSCyclicBlendTransitionGenerator::BSCyclicBlendTransitionGenerator (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkbGenerator.h"
#include "hkRefPtr.h"
#include <cstddef>

class BSCyclicBlendTransitionGenerator : public hkbGenerator
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSCyclicBlendTransitionGenerator(const BSCyclicBlendTransitionGenerator& a_rhs) noexcept;

    BSCyclicBlendTransitionGenerator* Clone() const;

    std::uint8_t                 unk48[0x8];  // 48
    std::uint64_t                unk50;       // 50
    std::uint32_t                unk58;       // 58
    hkRefPtr<hkReferencedObject> unk60;       // 60
    std::uint32_t                unk68;       // 68
    hkRefPtr<hkReferencedObject> unk70;       // 70
    std::uint32_t                unk78;       // 78
    std::uint32_t                unk7C;       // 7C
    std::uint8_t                 unk80;       // 80
    std::uint8_t                 unk81[0xF];  // 81
    hkRefPtr<hkReferencedObject> unk90;       // 90
    std::uint8_t                 unk98[0x8];  // 98
    hkRefPtr<hkReferencedObject> unkA0;       // A0
    std::uint8_t                 unkA8;       // A8
};
static_assert(sizeof(BSCyclicBlendTransitionGenerator) == 0xB0, "BSCyclicBlendTransitionGenerator size");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, unk50) == 0x50, "BSCyclicBlendTransitionGenerator::unk50 offset");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, unk58) == 0x58, "BSCyclicBlendTransitionGenerator::unk58 offset");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, unk60) == 0x60, "BSCyclicBlendTransitionGenerator::unk60 offset");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, unk68) == 0x68, "BSCyclicBlendTransitionGenerator::unk68 offset");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, unk70) == 0x70, "BSCyclicBlendTransitionGenerator::unk70 offset");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, unk78) == 0x78, "BSCyclicBlendTransitionGenerator::unk78 offset");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, unk7C) == 0x7C, "BSCyclicBlendTransitionGenerator::unk7C offset");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, unk80) == 0x80, "BSCyclicBlendTransitionGenerator::unk80 offset");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, unk90) == 0x90, "BSCyclicBlendTransitionGenerator::unk90 offset");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, unkA0) == 0xA0, "BSCyclicBlendTransitionGenerator::unkA0 offset");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, unkA8) == 0xA8, "BSCyclicBlendTransitionGenerator::unkA8 offset");
