// Source exposure: mixed (the pinned image listing and its RTTI; through hkbGenerator.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbTransitionEffect: EXE_RTTI; an RTTI base class name of the Havok behaviour nodes that derive from it
// unk48, unk49, unk4A: GUESS(low); the bytes its copy constructor copies or sets
// The shared base of the Havok behaviour Clone units; only what their copy constructors show.
#pragma once

#include "hkbGenerator.h"

class hkbTransitionEffect : public hkbGenerator
{
public:
    std::uint8_t unk48;  // 48
    std::uint8_t unk49;  // 49
    std::uint8_t unk4A;  // 4A
};
static_assert(sizeof(hkbTransitionEffect) == 0x50, "hkbTransitionEffect size");
