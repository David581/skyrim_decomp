// Source exposure: mixed (CrashLogger PDB layout; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and the CrashLogger PDB layout
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFadeNode: EXE_RTTI
// SetFadeRange, Function224ae0, SizedFadeFar, Function2ef0c0, gap00, gapF4, gap130, gap154, boundRadius, nodeKind, upperBits, kGridNodeKind, gridSpan, includeObjectFade, fadeFar, radius, closeFade, g_cellLength18215d4, g_gridFadeFar20d6778, g_radiusFadeScale2077670, g_fadeNearRatio2077688: GUESS(low)
// NiPoint3, x, y, z: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <math.h>
#include <cstdint>

class NiPoint3
{
public:
    NiPoint3() = default;
    NiPoint3(float px, float py, float pz) :
        x(px), y(py), z(pz)
    {
    }

    float x;
    float y;
    float z;
};

// length of one grid cell, a read-only image constant
extern const float g_cellLength18215d4;
// image tunables: the fixed far distance for grid nodes, the radius
// multiplier and the near-to-far ratio
extern float g_gridFadeFar20d6778;
extern float g_radiusFadeScale2077670;
extern float g_fadeNearRatio2077688;

class BSFadeNode;

// extents of the node's geometry, used when the bound has no radius
NiPoint3 Function2ef0c0(BSFadeNode* node);

class BSFadeNode
{
public:
    static constexpr std::uint8_t kGridNodeKind = 0xA;

    void SetFadeRange(float fadeNear, float fadeFar);
    void Function224ae0(float gridSpan, bool includeObjectFade);

    // far fade distance from the grid span less the node's size, or ten
    // times the node's size when that is nearer
    float SizedFadeFar(float gridSpan, bool includeObjectFade)
    {
        if (nodeKind == kGridNodeKind) {
            return g_gridFadeFar20d6778;
        }
        float radius = boundRadius;
        if (!(radius >= 0.001f)) {
            radius = Function2ef0c0(this).z * 0.5f;
        }
        const float fadeFar = gridSpan * g_cellLength18215d4 * 0.5f - (g_cellLength18215d4 * 0.5f + radius);
        if (includeObjectFade) {
            return fadeFar;
        }
        const float closeFade = g_radiusFadeScale2077670 * radius;
        if (fabsf(radius) > 0.0001f && closeFade < fadeFar) {
            return closeFade;
        }
        return fadeFar;
    }

    std::uint8_t gap00[0xF0];
    // F0: world bound radius
    float        boundRadius;
    std::uint8_t gapF4[0x5F];
    // 153
    std::uint8_t nodeKind : 4;
    std::uint8_t upperBits : 4;
    std::uint8_t gap154[0x4];
};
static_assert(0x158 == sizeof(BSFadeNode), "fade node size");
