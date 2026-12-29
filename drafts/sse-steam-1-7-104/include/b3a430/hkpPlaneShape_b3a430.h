// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through bshavok/hkMonitorStream_b413f0.h and bshavok/hkpCdBody_b3fce0.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPlaneShape: EXE_RTTI STANDIN; only what this function needs is declared
// PlaneRayCastInput, PlaneRayCastOutput: GUESS(low) STANDIN; only what this function needs is declared
// g_planeTimerName, g_ones183dd50, g_absMask17f3db0, Dot3Pos, from, to, normal, hitFraction, extraInfo, unk18, shapeKeys, shapeKeyIndex, unk44, SetKey, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, CastRay, plane, center, halfExtents, a_plane, a_point, a_key, a_input, a_output: GUESS(low); offsets and sizes are from the listing
// hkMonitorStream, g_timerEnd: from bshavok/hkMonitorStream_b413f0.h, labelled there
// hkpShape, hkVector4, hkBool: from bshavok/hkpCdBody_b3fce0.h, labelled there
// Bases left out: hkpPlaneShape (hkpHeightFieldShape)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bshavok/hkMonitorStream_b413f0.h"

extern const char   g_planeTimerName[];  // data at 0x19e7160
extern const __m128 g_ones183dd50;       // data at 0x183dd50
extern const __m128 g_absMask17f3db0;    // data at 0x17f3db0

// Evaluates the signed distance from a point to a plane whose fourth component holds the plane offset.
inline float Dot3Pos(const __m128& a_plane, const __m128& a_point)
{
    const __m128 product = _mm_mul_ps(a_point, a_plane);
    const __m128 zw = _mm_add_ss(_mm_shuffle_ps(product, product, 0xAA), _mm_shuffle_ps(a_plane, a_plane, 0xFF));
    const __m128 xy = _mm_add_ss(_mm_shuffle_ps(product, product, 0x55), product);
    float        distance;
    _mm_store_ss(&distance, _mm_add_ps(zw, xy));
    return distance;
}

struct PlaneRayCastInput
{
    hkVector4 from;  // 00
    hkVector4 to;    // 10
};

struct PlaneRayCastOutput
{
    void SetKey(const std::uint32_t& a_key) { shapeKeys[shapeKeyIndex] = a_key; }

    hkVector4     normal;         // 00
    float         hitFraction;    // 10
    std::int32_t  extraInfo;      // 14
    std::uint8_t  unk18[0x8];     // 18
    std::uint32_t shapeKeys[8];   // 20
    std::int32_t  shapeKeyIndex;  // 40
    std::uint8_t  unk44[0xC];     // 44
};

class hkpPlaneShape : public hkpShape
{
public:
    virtual void   Unk01();
    virtual void   Unk02();
    virtual void   Unk03();
    virtual void   Unk04();
    virtual void   Unk05();
    virtual void   Unk06();
    virtual void   Unk07();
    virtual hkBool CastRay(const PlaneRayCastInput& a_input, PlaneRayCastOutput& a_output) const;  // 08

    hkVector4 plane;        // 20
    hkVector4 center;       // 30
    hkVector4 halfExtents;  // 40
};
static_assert(sizeof(hkpPlaneShape) == 0x50, "hkpPlaneShape size");
