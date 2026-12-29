// Source exposure: mixed (the pinned image listing; community declarations and sibling hints through gamebryo/nimain/NiPoint3_331c458.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nicapsulebv.cpp:540 resembles operator- (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005a0000_o2.cpp:8999 resembles operator- (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_5_o2.cpp:299 resembles operator- (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niparticle/nipsysmeshemitter.cpp:789 resembles operator* (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niparticle/nipsysmeshemitter.cpp:1037 resembles operator* (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_5_o2.cpp:314 resembles operator* (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nispherebv.cpp:329 resembles SquaredLength (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_b_f2_mnipoint3ops-nipoint3.cpp:30 resembles SquaredLength (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// NiPoint3, g_zeroPoint331c458: from gamebryo/nimain/NiPoint3_331c458.h, labelled there
// MoveBlend1222f30, StartMoveBlend1222f30, kSmallestMoveSquared, kSmallestTurnSquared, SquaredLength, the operators on points, all members and parameters: GUESS(low); the owner of the function is not known
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPoint3_331c458.h"

inline NiPoint3 operator-(const NiPoint3& a_left, const NiPoint3& a_right)
{
    NiPoint3 result;
    result.x = a_left.x - a_right.x;
    result.y = a_left.y - a_right.y;
    result.z = a_left.z - a_right.z;
    return result;
}

inline NiPoint3 operator*(const NiPoint3& a_point, float a_factor)
{
    NiPoint3 result;
    result.x = a_point.x * a_factor;
    result.y = a_point.y * a_factor;
    result.z = a_point.z * a_factor;
    return result;
}

inline float SquaredLength(const NiPoint3& a_point)
{
    return a_point.x * a_point.x + a_point.y * a_point.y + a_point.z * a_point.z;
}

// Speeds below these count as standing still; the second is one degree, squared.
constexpr float kSmallestMoveSquared = 0.1f * 0.1f;
constexpr float kSmallestTurnSquared = 0.000304617424f;

// How a thing moves and turns: with one speed between two times and with another one after that.
struct MoveBlend1222f30
{
    std::uint8_t  unk00[0x28];   // 00
    std::uint32_t unk28;         // 28
    std::uint8_t  unk2C[0x28];   // 2C
    NiPoint3      blendMove;     // 54
    NiPoint3      startMove;     // 60
    NiPoint3      endMove;       // 6C
    NiPoint3      blendTurn;     // 78
    NiPoint3      startTurn;     // 84
    NiPoint3      endTurn;       // 90
    float         startTime;     // 9C
    float         endTime;       // A0
    float         arrivalTime;   // A4
};
static_assert(offsetof(MoveBlend1222f30, unk28) == 0x28, "MoveBlend1222f30::unk28 offset");
static_assert(offsetof(MoveBlend1222f30, blendMove) == 0x54, "MoveBlend1222f30::blendMove offset");
static_assert(offsetof(MoveBlend1222f30, arrivalTime) == 0xA4, "MoveBlend1222f30::arrivalTime offset");

void StartMoveBlend1222f30(MoveBlend1222f30* a_blend, const NiPoint3& a_distance, const NiPoint3& a_angle, const NiPoint3& a_startMove, const NiPoint3& a_endMove,
    const NiPoint3& a_startTurn, const NiPoint3& a_endTurn, float a_startTime, float a_endTime, float a_arrivalTime);  // compared: 0x1222f30
