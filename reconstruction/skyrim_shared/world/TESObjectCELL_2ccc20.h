// Source exposure: mixed (community headers; the pinned image listing; a shared header of this repository).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, bhkWorld, NiPoint3: EXE_RTTI
// TESObjectCELL::Function2ccc20, bhkWorld::Function1082100, gExteriorbhkWorld, HavokPoint2ccc20, kGameToHavokScale2ccc20, kCellMemoryContext2ccc20, w, gamePoint: GUESS(low)
// NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the physics point reuses the same three names
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"

struct NiPoint3
{
    // 00
    float x;
    // 04
    float y;
    // 08
    float z;
};

// A point in physics units, padded to four lanes and kept on a 16-byte boundary like a vector register.
struct alignas(16) HavokPoint2ccc20
{
    // 00
    float x;
    // 04
    float y;
    // 08
    float z;
    // 0C
    float w;
};

class bhkWorld
{
public:
    // Hands the physics world a point in its own units.
    void Function1082100(const HavokPoint2ccc20& point);
};

// The exterior physics world, through the slot that holds it (global at RVA 0x21a0598).
extern bhkWorld** gExteriorbhkWorld;

// Game units to physics units.
constexpr float kGameToHavokScale2ccc20 = 0.0142875f;

// The memory context the call runs under.
constexpr std::uint32_t kCellMemoryContext2ccc20 = 0x30;

class TESObjectCELL
{
public:
    // Passes a game-space point to the exterior physics world, when there is one.
    static void Function2ccc20(const NiPoint3& gamePoint);
};
