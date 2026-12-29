// Source exposure: mixed (the pinned image listing; community declarations and the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xb707f0 LocalPoints_b707f0::Functionb707f0
// CI hash: 0xb707f0 ?Functionb707f0@LocalPoints_b707f0@@QEBAXPEAX0PEBUBody_b707f0@@PEAUVelocity_b707f0@@12@Z
// Adapted bodies: none
// SetAdd, SetRotated, RotatedLeft, RotatedRight, SetCross: GUESS(low)
#include "LocalPoints_b707f0.h"

namespace
{
inline void SetAdd(hkVector4& a_out, const hkVector4& a_left, const hkVector4& a_right)
{
    a_out.quad = _mm_add_ps(a_left.quad, a_right.quad);  // each number by itself
}

// The product of a matrix, given by its columns, and a vector.
inline void SetRotated(hkVector4& a_out, const hkVector4* a_columns, const hkVector4& a_vector)
{
    const __m128 vector = a_vector.quad;
    // Each column times one number of the vector.
    const __m128 first = _mm_mul_ps(_mm_shuffle_ps(vector, vector, _MM_SHUFFLE(0, 0, 0, 0)), a_columns[0].quad);
    const __m128 second = _mm_mul_ps(_mm_shuffle_ps(vector, vector, _MM_SHUFFLE(1, 1, 1, 1)), a_columns[1].quad);  // times the second number
    const __m128 third = _mm_mul_ps(_mm_shuffle_ps(vector, vector, _MM_SHUFFLE(2, 2, 2, 2)), a_columns[2].quad);   // times the third number
    a_out.quad = _mm_add_ps(_mm_add_ps(first, second), third);  // the sum of the three
}

// The numbers in the order y, z, x, with w left in its place.
inline __m128 RotatedLeft(const hkVector4& a_vector)
{
    return _mm_shuffle_ps(a_vector.quad, a_vector.quad, _MM_SHUFFLE(3, 0, 2, 1));  // y z x w
}

// The numbers in the order z, x, y, with w left in its place.
inline __m128 RotatedRight(const hkVector4& a_vector)
{
    return _mm_shuffle_ps(a_vector.quad, a_vector.quad, _MM_SHUFFLE(3, 1, 0, 2));  // z x y w
}

inline void SetCross(hkVector4& a_out, const hkVector4& a_left, const hkVector4& a_right)
{
    const __m128 forward = _mm_mul_ps(RotatedRight(a_right), RotatedLeft(a_left));   // the products to add
    const __m128 backward = _mm_mul_ps(RotatedLeft(a_right), RotatedRight(a_left));  // the products to take away
    a_out.quad = _mm_sub_ps(forward, backward);  // the cross product
}
}

// Turns both points with their bodies, then adds the cross product of point and angular part to the linear part.
void LocalPoints_b707f0::Functionb707f0(void* a_unused1, void* a_unused2, const Body_b707f0* a_bodyA, Velocity_b707f0* a_velocityA, const Body_b707f0* a_bodyB, Velocity_b707f0* a_velocityB) const
{
    hkVector4 armA;
    hkVector4 armB;
    SetRotated(armA, a_bodyA->unk50, pointInA);
    SetRotated(armB, a_bodyB->unk50, pointInB);

    hkVector4 changeA;
    hkVector4 changeB;
    SetCross(changeA, armA, a_velocityA->angular);
    SetCross(changeB, armB, a_velocityB->angular);
    SetAdd(a_velocityA->linear, a_velocityA->linear, changeA);
    SetAdd(a_velocityB->linear, a_velocityB->linear, changeB);
}
