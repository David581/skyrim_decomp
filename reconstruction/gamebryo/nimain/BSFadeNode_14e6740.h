// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFadeNode: EXE_RTTI
// NiRTTI, NiBound, NiPoint3, center, radius, x, y, z, worldBound, GetRTTI, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// powf, logf: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFadeNode::GetFadeLimits, nearLimit, farLimit, scaleFlags109, fadeKind, gap008, gap0F4, gap10A, gap154: GUESS(low)
// g_lodRadiusUnit20d6680, g_lodRadiusBase20d6684, g_lodRadiusExponent20d6694: GUESS(low)
// g_minimumFadeLimit34869a8, g_nearFadeLimit33d3c2c, g_farFadeLimit33d3c5c, g_altNearFadeLimit33d3c38, g_altFadeLimit33d3c68, g_altFadeNodeRtti33d3cd8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiPoint3_fe54f0.h"

struct NiRTTI;

struct NiBound
{
    NiPoint3 center;
    float    radius;
};

extern float        g_lodRadiusUnit20d6680;
extern float        g_lodRadiusBase20d6684;
extern float        g_lodRadiusExponent20d6694;
extern float        g_minimumFadeLimit34869a8;
extern float        g_nearFadeLimit33d3c2c;
extern float        g_farFadeLimit33d3c5c;
extern float        g_altNearFadeLimit33d3c38;
extern float        g_altFadeLimit33d3c68;
extern NiRTTI       g_altFadeNodeRtti33d3cd8;

class BSFadeNode
{
public:
    virtual ~BSFadeNode();
    virtual void          DeleteThis();
    virtual const NiRTTI* GetRTTI() const;

    void GetFadeLimits(float& nearLimit, float& farLimit);

    // 008
    std::uint8_t  gap008[0xDC];
    // 0E4
    NiBound       worldBound;
    // 0F4
    std::uint8_t  gap0F4[0x15];
    // 109
    std::uint8_t  scaleFlags109;
    // 10A
    std::uint8_t  gap10A[0x49];
    // 153
    std::uint8_t  fadeKind : 4;
    // 154
    std::uint8_t  gap154[0x4];
};
static_assert(sizeof(BSFadeNode) == 0x158, "fade node is 0x158 bytes");
static_assert(offsetof(BSFadeNode, worldBound) == 0xE4, "world bound sits at 0xE4");
static_assert(offsetof(BSFadeNode, scaleFlags109) == 0x109, "scale flags sit at 0x109");
