// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through bshavok/hkpCdBody_b3fce0.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPlaneShape, hkpRayHitCollector: EXE_RTTI STANDIN; only what this function needs is declared
// hkpRayHitCollector::AddRayHit, hkpRayHitCollector::earlyOutHitFraction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlaneSphereCastInput, PlaneSphereRayCastOutput: GUESS(low) STANDIN; only what this function needs is declared
// g_ones183dd50, g_absMask17f3db0, Dot3Pos, from, to, unk20, radius, maxExtraPenetration, normal, hitFraction, extraInfo, unk18, unk1C, shapeKeys, shapeKeyIndex, unk44, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, CastSphere, plane, center, halfExtents, a_plane, a_point, a_hitFraction, a_cdBody, a_hit, a_input, a_collector: GUESS(low); offsets and sizes are from the listing
// hkpShape, hkpCdBody, hkVector4: from bshavok/hkpCdBody_b3fce0.h, labelled there
// Bases left out: hkpPlaneShape (hkpHeightFieldShape)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bshavok/hkpCdBody_b3fce0.h"

extern const __m128 g_ones183dd50;     // data at 0x183dd50
extern const __m128 g_absMask17f3db0;  // data at 0x17f3db0

// Evaluates the signed distance from a point to a plane whose fourth component holds the plane offset.
inline float Dot3Pos(const __m128& a_plane, const __m128& a_point)
{
    const __m128 product = _mm_mul_ps(a_plane, a_point);
    const __m128 zw = _mm_add_ss(_mm_shuffle_ps(product, product, 0xAA), _mm_shuffle_ps(a_plane, a_plane, 0xFF));
    const __m128 xy = _mm_add_ss(_mm_shuffle_ps(product, product, 0x55), product);
    float        distance;
    _mm_store_ss(&distance, _mm_add_ps(zw, xy));
    return distance;
}

struct PlaneSphereCastInput
{
    hkVector4    from;                 // 00
    hkVector4    to;                   // 10
    std::uint8_t unk20[0x10];          // 20
    float        radius;               // 30
    float        maxExtraPenetration;  // 34
};

struct PlaneSphereRayCastOutput
{
    explicit PlaneSphereRayCastOutput(float a_hitFraction)
    {
        extraInfo = -1;
        unk18 = -1;
        shapeKeyIndex = 0;
        shapeKeys[0] = 0xFFFFFFFF;
        hitFraction = a_hitFraction;
    }

    hkVector4     normal;         // 00
    float         hitFraction;    // 10
    std::int32_t  extraInfo;      // 14
    std::int32_t  unk18;          // 18
    std::uint8_t  unk1C[0x4];     // 1C
    std::uint32_t shapeKeys[8];   // 20
    std::int32_t  shapeKeyIndex;  // 40
    std::uint8_t  unk44[0xC];     // 44
};
static_assert(sizeof(PlaneSphereRayCastOutput) == 0x50, "PlaneSphereRayCastOutput size");

class hkpRayHitCollector
{
public:
    virtual void AddRayHit(const hkpCdBody& a_cdBody, const PlaneSphereRayCastOutput& a_hit) = 0;

    float earlyOutHitFraction;  // 08
};

class hkpPlaneShape : public hkpShape
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void CastSphere(const PlaneSphereCastInput& a_input, const hkpCdBody& a_cdBody, hkpRayHitCollector& a_collector) const;  // 0C

    hkVector4 plane;        // 20
    hkVector4 center;       // 30
    hkVector4 halfExtents;  // 40
};
static_assert(sizeof(hkpPlaneShape) == 0x50, "hkpPlaneShape size");
