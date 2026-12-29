// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names; names and layouts of the included shared headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCapsuleShape, hkpTriangleShape: EXE_RTTI STANDIN; the merged header bshavok/hkpCapsuleShape_b3b7e0.h has them on another view of hkpShape and with one member for each point
// hkpConvexShape, radius: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// vertices, capsule, triangle, capsulePoints, trianglePoints, xy, z, transform, CollisionInput_c85ad0, tolerance, unk00, TransformPoint, TransformPoints, CollideCapsuleTriangle, CapsuleTriangle_c94b90, kCapsulePoints, kTrianglePoints: GUESS(low)
// a_transform, a_point, a_points, a_count, a_result, a_capsule, a_triangle, a_input, a_cache, a_flags, a_output, a_capsulePoints, a_capsuleRadius, a_trianglePoints, a_triangleRadius, a_tolerance, a_unk9: GUESS(low)
// hkpCdBody, hkpShape, hkTransform, hkVector4: from the included header, labelled there
#pragma once

#include "bshavok/hkpCdBody_b3fce0.h"

// A shape with a radius around its surface.
class hkpConvexShape : public hkpShape
{
public:
    float radius;  // 20
};

// The space around a line.
class hkpCapsuleShape : public hkpConvexShape
{
public:
    hkVector4 vertices[2];  // 30
};
static_assert(offsetof(hkpCapsuleShape, vertices) == 0x30, "hkpCapsuleShape::vertices offset");

class hkpTriangleShape : public hkpConvexShape
{
public:
    hkVector4 vertices[3];  // 30
};
static_assert(offsetof(hkpTriangleShape, vertices) == 0x30, "hkpTriangleShape::vertices offset");

struct CollisionInput_c85ad0
{
    std::uint8_t unk00[0x10];  // 00
    float        tolerance;    // 10
};

constexpr std::int32_t kCapsulePoints = 2;
constexpr std::int32_t kTrianglePoints = 3;

// Finds the closest points of a capsule and a triangle; callee at 0xc94b90.
void CapsuleTriangle_c94b90(const hkVector4* a_capsulePoints, float a_capsuleRadius, const hkVector4* a_trianglePoints, float a_triangleRadius,
    void* a_cache, float a_tolerance, std::uint32_t a_flags, void* a_output, void* a_unk9);

// Takes a point into the space around the transform.
inline void TransformPoint(const hkTransform& a_transform, const hkVector4& a_point, hkVector4& a_result)
{
    const __m128 xy = _mm_add_ps(  // adds the two products
        _mm_mul_ps(_mm_shuffle_ps(a_point.quad, a_point.quad, 0x55), a_transform.rotation[1].quad),  // the second coordinate times its axis
        _mm_mul_ps(_mm_shuffle_ps(a_point.quad, a_point.quad, 0x00), a_transform.rotation[0].quad));  // the first coordinate times its axis
    const __m128 z = _mm_add_ps(  // adds the position
        _mm_mul_ps(_mm_shuffle_ps(a_point.quad, a_point.quad, 0xAA), a_transform.rotation[2].quad),  // the third coordinate times its axis
        a_transform.translation.quad);
    a_result.quad = _mm_add_ps(xy, z);  // the sum of all four
}

// Takes a_count points into the space around the transform, the last one first.
inline void TransformPoints(const hkTransform& a_transform, const hkVector4* a_points, std::int32_t a_count, hkVector4* a_result)
{
    const hkTransform transform = a_transform;
    for (std::int32_t i = a_count - 1; i >= 0; i--) {
        TransformPoint(transform, a_points[i], a_result[i]);
    }
}

namespace FreeFunction_c85ad0
{
    void CollideCapsuleTriangle(const hkpCdBody& a_capsule, const hkpCdBody& a_triangle, const CollisionInput_c85ad0& a_input, void* a_cache, std::uint32_t a_flags, void* a_output);  // compared: 0xc85ad0
}
