// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vec4_c2f050, Transform_c2f050, CapsuleShape_c2f050, TriangleShape_c2f050, CdBodyA_c2f050, CdBodyB_c2f050, CdBodyPair_c2f050, FeatureCache_c2f050, g_maxDistance1867468, CollideCapsuleTriangle_c94b90, GetCapsuleTriangleClosestPoint_c2f050, quad, f, col0, col1, col2, translation, unk00, unk24, radius, vertices, shape, unk08, transform, bodyA, bodyB, unk00_c, featureData, a_capsuleVerts, a_capsuleRadius, a_triangleVerts, a_triangleRadius, a_featureOut, a_maxDist, a_flag, a_pointsOut, a_normalOut, a_pair, a_input, a_cache, a_closestOut: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern const float g_maxDistance1867468;  // data at 0x1867468

struct alignas(16) Vec4_c2f050
{
    union
    {
        __m128 quad;
        float  f[4];
    };
};
static_assert(sizeof(Vec4_c2f050) == 0x10, "Vec4_c2f050 size");

struct Transform_c2f050
{
    __m128 col0;         // 00
    __m128 col1;         // 10
    __m128 col2;         // 20
    __m128 translation;  // 30
};
static_assert(sizeof(Transform_c2f050) == 0x40, "Transform_c2f050 size");

struct CapsuleShape_c2f050
{
    std::uint8_t unk00[0x20];  // 00
    float        radius;       // 20
    std::uint8_t unk24[0x0C];  // 24
    Vec4_c2f050  vertices[2];  // 30
};
static_assert(offsetof(CapsuleShape_c2f050, vertices) == 0x30, "CapsuleShape_c2f050::vertices offset");

struct TriangleShape_c2f050
{
    std::uint8_t unk00[0x20];  // 00
    float        radius;       // 20
    std::uint8_t unk24[0x0C];  // 24
    Vec4_c2f050  vertices[3];  // 30
};
static_assert(offsetof(TriangleShape_c2f050, vertices) == 0x30, "TriangleShape_c2f050::vertices offset");

struct CdBodyA_c2f050
{
    const CapsuleShape_c2f050* shape;      // 00
    std::uint64_t              unk08;      // 08
    const Transform_c2f050*    transform;  // 10
};

struct CdBodyB_c2f050
{
    const TriangleShape_c2f050* shape;      // 00
    std::uint64_t               unk08;      // 08
    const Transform_c2f050*     transform;  // 10
};

struct CdBodyPair_c2f050
{
    const CdBodyA_c2f050* bodyA;  // 00
    const CdBodyB_c2f050* bodyB;  // 08
};

struct FeatureCache_c2f050
{
    std::uint64_t unk00_c;      // 00
    std::uint8_t  featureData;  // 08
};

void CollideCapsuleTriangle_c94b90(
    const Vec4_c2f050* a_capsuleVerts,
    float              a_capsuleRadius,
    const Vec4_c2f050* a_triangleVerts,
    float              a_triangleRadius,
    void*              a_featureOut,
    float              a_maxDist,
    std::int32_t       a_flag,
    Vec4_c2f050*       a_pointsOut,
    void*              a_normalOut);  // callee at 0xc94b90

void GetCapsuleTriangleClosestPoint_c2f050(
    const CdBodyPair_c2f050& a_pair,
    const void*              a_input,
    FeatureCache_c2f050*     a_cache,
    Vec4_c2f050&             a_closestOut);
