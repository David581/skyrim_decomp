// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFadeNode: EXE_RTTI
// ComputeFadeAlpha: CRASHLOGGER_PDB(59818@2026.10.24)
// unk128, unk12C, currentFade, unk144, unk148, unk153, worldBound, NiPoint3, NiBound, center, radius, x, y, z, Length: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FadeViewpoint, position, distanceScale, GetFadeKind, kForcedVisibleFlag, kAlwaysShownKind, objectFlags, gap000, gap0F8, gap134, gap14C, gap154: GUESS(low)
// g_fadeKindScales20d6640, g_fadeDistanceMultiplier20d6688, g_fadeEnabled20d663c, g_fadeDistanceOverride33d3c54, operator-, lhs, rhs, difference: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenelight.cpp:477 (resemblance found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:29576 (resemblance found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nicapsulebv.cpp:540 (resemblance found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005a0000_o2.cpp:8999 (resemblance found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;
    float y;
    float z;

    float Length() const { return std::sqrt(x * x + y * y + z * z); }
};

inline NiPoint3 operator-(const NiPoint3& lhs, const NiPoint3& rhs)
{
    NiPoint3 difference;
    difference.x = lhs.x - rhs.x;
    difference.y = lhs.y - rhs.y;
    difference.z = lhs.z - rhs.z;
    return difference;
}

struct NiBound
{
    NiPoint3 center;
    float    radius;
};

// the point a fade is judged from, with the scale for its distance
struct FadeViewpoint
{
    NiPoint3 position;
    float    distanceScale;
};

// per fade kind distance scales; a kind with no positive scale is not faded
extern float g_fadeKindScales20d6640[0x10];
extern float g_fadeDistanceMultiplier20d6688;
extern bool  g_fadeEnabled20d663c;
extern float g_fadeDistanceOverride33d3c54;

class BSFadeNode
{
public:
    static constexpr std::uint32_t kForcedVisibleFlag = 0x4000;
    static constexpr std::uint8_t  kAlwaysShownKind = 6;

    std::uint8_t GetFadeKind() const { return unk153 & 0xF; }

    float ComputeFadeAlpha(const FadeViewpoint& viewpoint, float& distance);

    // 000
    std::uint8_t  gap000[0xE4];
    // 0E4
    NiBound       worldBound;
    // 0F4
    std::uint32_t objectFlags;
    // 0F8
    std::uint8_t  gap0F8[0x30];
    // 128
    float         unk128;
    // 12C
    float         unk12C;
    // 130
    float         currentFade;
    // 134
    std::uint8_t  gap134[0x10];
    // 144
    float         unk144;
    // 148
    float         unk148;
    // 14C
    std::uint8_t  gap14C[0x7];
    // 153
    std::uint8_t  unk153;
    // 154
    std::uint8_t  gap154[0x4];
};
static_assert(sizeof(BSFadeNode) == 0x158, "fade node is 0x158 bytes");
static_assert(offsetof(BSFadeNode, unk153) == 0x153, "fade kind byte sits at 0x153");
