// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through bshavok/hkMonitorStream_b413f0.h and bshavok/hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSphereShape: EXE_RTTI STANDIN; only what this function needs is declared
// hkpSphereShape::CastRayBundleImpl, hkpSphereShape::radius: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpShapeRayCastOutput, hkVector4Comparison: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what this function needs is declared
// hkpShapeRayCastOutput::normal, hkpShapeRayCastOutput::hitFraction: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpShapeRayCastOutput::extraInfo, hkpShapeRayCastOutput::shapeKeys, hkpShapeRayCastOutput::shapeKeyIndex, hkpShapeRayCastOutput::SetKey, hkVector4Comparison::mask, a_key, a_input, a_output, a_mask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpShapeRayBundleCastInput, hkpShapeRayBundleCastOutput: GUESS(low) STANDIN; only what this function needs is declared
// g_sphereBundleTimerName, g_signMask1864da0, g_half19ba490, g_three19ba4a0, g_ones19ba680, g_hundred19e7230, g_laneBits, IsSet, a_lane, from, to, unknown18, unknown44, outputs, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09: GUESS(low); offsets and sizes are from the listing
// hkMonitorStream, g_timerEnd: from bshavok/hkMonitorStream_b413f0.h, labelled there
// hkpShape, hkVector4: from bshavok/hkpCdBody_b3fce0.h, labelled there
// Bases left out: hkpSphereShape (hkpConvexShape, hkpSphereRepShape)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bshavok/hkMonitorStream_b413f0.h"

extern const char         g_sphereBundleTimerName[];  // data at 0x19e7218
extern const __m128       g_signMask1864da0;          // data at 0x1864da0
extern const __m128       g_half19ba490;              // data at 0x19ba490
extern const __m128       g_three19ba4a0;             // data at 0x19ba4a0
extern const __m128i      g_ones19ba680;              // data at 0x19ba680
extern const __m128       g_hundred19e7230;           // data at 0x19e7230
extern const std::int32_t g_laneBits[4];              // data at 0x19bee50

struct hkVector4Comparison
{
    bool IsSet(std::int32_t a_lane) const { return (g_laneBits[a_lane] & _mm_movemask_ps(mask)) != 0; }

    __m128 mask;  // 00
};

struct hkpShapeRayBundleCastInput
{
    hkVector4 from[3];  // 00
    hkVector4 to[3];    // 30
};

struct hkpShapeRayCastOutput
{
    void SetKey(std::uint32_t a_key) { shapeKeys[shapeKeyIndex] = a_key; }

    hkVector4     normal;         // 00
    float         hitFraction;    // 10
    std::int32_t  extraInfo;      // 14
    std::uint8_t  unknown18[0x8]; // 18
    std::uint32_t shapeKeys[8];   // 20
    std::int32_t  shapeKeyIndex;  // 40
    std::uint8_t  unknown44[0xC]; // 44
};
static_assert(sizeof(hkpShapeRayCastOutput) == 0x50, "hkpShapeRayCastOutput size");

struct hkpShapeRayBundleCastOutput
{
    hkpShapeRayCastOutput outputs[4];  // 000
};

class hkpSphereShape : public hkpShape
{
public:
    virtual void                Unk01();
    virtual void                Unk02();
    virtual void                Unk03();
    virtual void                Unk04();
    virtual void                Unk05();
    virtual void                Unk06();
    virtual void                Unk07();
    virtual void                Unk08();
    virtual void                Unk09();
    virtual hkVector4Comparison CastRayBundleImpl(
        const hkpShapeRayBundleCastInput& a_input,
        hkpShapeRayBundleCastOutput&      a_output,
        const hkVector4Comparison&        a_mask) const;  // 0A

    float radius;  // 20
};
