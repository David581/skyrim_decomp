// Source exposure: mixed (powerof3/CommonLibSSE declarations, GPL-3.0; the pinned image listing and its run-time type information; community declarations, also through the included shared header; the sibling sources named below only for a resemblance, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xc3aa00 hkpConvexVerticesShape::hkpConvexVerticesShape
// CI hash: 0xc3aa00 ??0hkpConvexVerticesShape@@QEAA@PEBUhkVector4@@H0HAEBVhkAabb@@M@Z
// Adapted bodies: none
// Store, SetAdd, SetSub, Scale: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14033d500.cpp:11 resembles Store (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "hkpConvexVerticesShape_c3aa00.h"

namespace
{
// Writes a vector through its address. guess: Havok has a helper like this.
inline void Store(hkVector4& a_vector, __m128 a_value)
{
    _mm_store_ps(a_vector.quad.m128_f32, a_value);  // all four numbers
}

inline void SetAdd(hkVector4& a_out, const hkVector4& a_left, const hkVector4& a_right)
{
    hkVector4 sum = a_left;
    sum.quad = _mm_add_ps(sum.quad, a_right.quad);  // each number by itself
    Store(a_out, sum.quad);
}

inline void SetSub(hkVector4& a_out, const hkVector4& a_left, const hkVector4& a_right)
{
    hkVector4 difference = a_left;
    difference.quad = _mm_sub_ps(difference.quad, a_right.quad);  // each number by itself
    Store(a_out, difference.quad);
}

// Multiplies the four numbers by the first number of a_factor.
inline void Scale(hkVector4& a_vector, const hkVector4& a_factor)
{
    const __m128 factor = a_factor.quad;
    Store(a_vector, _mm_mul_ps(_mm_shuffle_ps(factor, factor, _MM_SHUFFLE(0, 0, 0, 0)), a_vector.quad));  // the factor in all places
}
}

// Keeps the pointers and works out the center and the half extents of the box.
hkpConvexVerticesShape::hkpConvexVerticesShape(const hkVector4* a_vertices, std::int32_t a_numVertices, const hkVector4* a_planes, std::int32_t a_numPlanes, const hkAabb& a_aabb, float a_radius) :
    ConvexShape_c3aa00(kConvexVertices, a_radius),
    rotatedVertices(a_vertices, GetNumFours(a_numVertices), GetNumFours(a_numVertices)),
    numVertices(a_numVertices),
    unk68(nullptr),
    unk70(nullptr),
    planeEquations(a_planes, a_numPlanes, a_numPlanes),
    connectivity(nullptr)
{
    SetSub(aabbHalfExtents, a_aabb.max, a_aabb.min);
    Scale(aabbHalfExtents, g_half19ba490);
    SetAdd(aabbCenter, a_aabb.max, a_aabb.min);
    Scale(aabbCenter, g_half19ba490);
}
