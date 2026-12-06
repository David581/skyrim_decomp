// Source exposure: mixed (the pinned image listing and its RTTI; through hkbGenerator.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbBlenderGenerator: EXE_RTTI; an RTTI base class name of the Havok behaviour nodes that derive from it
// unk48, unk4C, unk50, unk54, unk58, unk5A, unk5C, unk60, unk70, unk80, unk90, unk98, unk9C: GUESS(low); named by offset, typed by the width its copy constructor stores
// The shared base of the Havok behaviour Clone units; only what their copy constructors show.
#pragma once

#include "hkbGenerator.h"
#include "hkArray.h"

class hkbBlenderGenerator : public hkbGenerator
{
public:
    std::uint32_t unk48;  // 48
    std::uint32_t unk4C;  // 4C
    std::uint32_t unk50;  // 50
    std::uint32_t unk54;  // 54
    std::uint16_t unk58;  // 58
    std::uint16_t unk5A;  // 5A
    std::uint8_t  unk5C;  // 5C
    hkArray<void> unk60;  // 60
    hkArray<void> unk70;  // 70
    hkArray<void> unk80;  // 80
    std::uint64_t unk90;  // 90
    std::uint32_t unk98;  // 98
    std::uint16_t unk9C;  // 9C
};
static_assert(sizeof(hkbBlenderGenerator) == 0xA0, "hkbBlenderGenerator size");
