// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFadeNode, NiCamera: EXE_RTTI
// unk128, unk12C, currentFade, unk134, unk13C, unk153, worldBound, NiPoint3, NiBound, center, radius, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFadeNode::UpdateFadeFromCamera, ShowFully, GetFadeKind, TestBit, kForcedVisibleFlag, kFadeLockedBit, objectFlags, lodScale, worldTranslate, CameraPart, gap000, gap0AC, gap0F8, gap138, gap140, gap154: GUESS(low)
// g_fadeKindScales20d6640, g_fadeDistanceMultiplier20d6688, g_fadeEnabled20d663c, g_minimumFadeAlpha20d6678, g_hiddenFadeState20d6690, flagWord, bitIndex: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;
    float y;
    float z;
};

struct NiBound
{
    NiPoint3 center;
    float    radius;
};

// per fade kind distance scales
extern float         g_fadeKindScales20d6640[0x10];
extern float         g_fadeDistanceMultiplier20d6688;
extern bool          g_fadeEnabled20d663c;
extern float         g_minimumFadeAlpha20d6678;
extern std::uint32_t g_hiddenFadeState20d6690;

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t flagWord, std::uint32_t bitIndex)
{
    return ((flagWord >> bitIndex) & 1u) != 0;
}

// stand-in for the camera members the fade reads
class NiCamera
{
public:
    // 000
    std::uint8_t gap000[0xA0];
    // 0A0
    NiPoint3     worldTranslate;
    // 0AC
    std::uint8_t gap0AC[0xD8];
    // 184
    float        lodScale;
};
static_assert(offsetof(NiCamera, lodScale) == 0x184, "lod scale sits at 0x184");

class BSFadeNode
{
public:
    static constexpr std::uint32_t kForcedVisibleFlag = 0x4000;
    static constexpr std::uint32_t kFadeLockedBit = 15;

    std::uint8_t GetFadeKind() const { return unk153 & 0xF; }

    bool ShowFully()
    {
        objectFlags |= kForcedVisibleFlag;
        currentFade = 1.0f;
        return true;
    }

    bool UpdateFadeFromCamera(const NiCamera* camera);

    // 000
    std::uint8_t  gap000[0xA0];
    // 0A0
    NiPoint3      worldTranslate;
    // 0AC
    std::uint8_t  gap0AC[0x38];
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
    float         unk134;
    // 138
    std::uint8_t  gap138[0x4];
    // 13C
    std::uint32_t unk13C;
    // 140
    std::uint8_t  gap140[0x13];
    // 153
    std::uint8_t  unk153;
    // 154
    std::uint8_t  gap154[0x4];
};
static_assert(sizeof(BSFadeNode) == 0x158, "fade node is 0x158 bytes");
static_assert(offsetof(BSFadeNode, unk153) == 0x153, "fade kind byte sits at 0x153");
