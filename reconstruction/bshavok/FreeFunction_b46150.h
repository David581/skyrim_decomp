// Source exposure: mixed (the pinned image listing; through bshavok/hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_vectorOne183dd50, SphereRayInput_b46150, SphereRayOutput_b46150, from, to, normal, hitFraction, shapeKey, unk18, shapeKeys, shapeKeyIndex, SelectClosestSphereRayHit, a_spheres, a_unused, a_fractions, a_indices, a_count, a_ray, a_out: GUESS(low) STANDIN
// hkVector4: from bshavok/hkpCdBody_b3fce0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpCdBody_b3fce0.h"

extern const __m128 g_vectorOne183dd50;  // data at 0x183dd50

struct SphereRayInput_b46150
{
    hkVector4 from;  // 00
    hkVector4 to;    // 10
};

struct SphereRayOutput_b46150
{
    hkVector4     normal;         // 00
    float         hitFraction;    // 10
    std::int32_t  shapeKey;       // 14
    std::uint64_t unk18;          // 18
    std::uint32_t shapeKeys[8];   // 20
    std::int32_t  shapeKeyIndex;  // 40
};
static_assert(offsetof(SphereRayOutput_b46150, shapeKeyIndex) == 0x40, "shapeKeyIndex offset");

int SelectClosestSphereRayHit(
    const hkVector4*            a_spheres,
    int                         a_unused,
    const float*                a_fractions,
    const std::int32_t*         a_indices,
    int                         a_count,
    const SphereRayInput_b46150* a_ray,
    SphereRayOutput_b46150*     a_out);  // compared: 0xb46150
