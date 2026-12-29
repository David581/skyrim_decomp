// Near miss: 56.64% | control-flow
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xc2f050 GetCapsuleTriangleClosestPoint_c2f050
// CI hash: 0xc2f050 ?GetCapsuleTriangleClosestPoint_c2f050@@YAXAEBUCdBodyPair_c2f050@@PEBXPEAUFeatureCache_c2f050@@AEAUVec4_c2f050@@@Z
// Adapted bodies: none.
#include "include/c2f050/CapsuleTriangleAgent_c2f050.h"

// Transforms capsule and triangle vertices to world space and selects the closer contact point.
void GetCapsuleTriangleClosestPoint_c2f050(
    const CdBodyPair_c2f050& a_pair,
    const void*              /*a_input*/,
    FeatureCache_c2f050*     a_cache,
    Vec4_c2f050&             a_closestOut)
{
    const CdBodyA_c2f050*       bodyA = a_pair.bodyA;
    const CdBodyB_c2f050*       bodyB = a_pair.bodyB;
    const CapsuleShape_c2f050*  cap = bodyA->shape;
    const TriangleShape_c2f050* tri = bodyB->shape;

    Vec4_c2f050 worldCap[2];
    Vec4_c2f050 points[6];
    Vec4_c2f050 worldTri[3];

    const Transform_c2f050* xfA = bodyA->transform;
    const __m128            a0 = xfA->col0;
    const __m128            a1 = xfA->col1;
    const __m128            a2 = xfA->col2;
    const __m128            a3 = xfA->translation;
    for (std::int64_t i = 1; i >= 0; --i) {
        const __m128 pt = cap->vertices[i].quad;
        const __m128 y = _mm_mul_ps(_mm_shuffle_ps(pt, pt, 0x55), a1);  // y * col1
        const __m128 x = _mm_mul_ps(_mm_shuffle_ps(pt, pt, 0x00), a0);  // x * col0
        const __m128 z = _mm_mul_ps(_mm_shuffle_ps(pt, pt, 0xAA), a2);  // z * col2
        worldCap[i].quad = _mm_add_ps(_mm_add_ps(y, x), _mm_add_ps(z, a3));  // affine point transform
    }

    const Transform_c2f050* xfB = bodyB->transform;
    const __m128            b0 = xfB->col0;
    const __m128            b1 = xfB->col1;
    const __m128            b2 = xfB->col2;
    const __m128            b3 = xfB->translation;
    for (std::int64_t i = 2; i >= 0; --i) {
        const __m128 pt = tri->vertices[i].quad;
        const __m128 y = _mm_mul_ps(_mm_shuffle_ps(pt, pt, 0x55), b1);  // y * col1
        const __m128 x = _mm_mul_ps(_mm_shuffle_ps(pt, pt, 0x00), b0);  // x * col0
        const __m128 z = _mm_mul_ps(_mm_shuffle_ps(pt, pt, 0xAA), b2);  // z * col2
        worldTri[i].quad = _mm_add_ps(_mm_add_ps(y, x), _mm_add_ps(z, b3));  // affine point transform
    }

    CollideCapsuleTriangle_c94b90(
        worldCap,
        cap->radius,
        worldTri,
        tri->radius,
        &a_cache->featureData,
        g_maxDistance1867468,
        0,
        points,
        nullptr);

    a_closestOut.quad = (points[1].f[3] < points[3].f[3]) ? points[1].quad : points[3].quad;
}
