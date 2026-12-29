// Source exposure: mixed (the image's run-time type information; through bhkRigidBody.h, community declarations, CrashLogger PDB names, names from the 2013 linker map and the public sibling decompilations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb69560 hkpBoxMotion_b69560::ApplyPointImpulse
// CI hash: 0xb69560 ?ApplyPointImpulse@hkpBoxMotion_b69560@@UEAAXAEBUhkVector4@@0@Z
// Adapted bodies: none
#include "hkpBoxMotion_b69560.h"

// The four floats of a Havok vector, which are aligned for it, as one SIMD value.
inline const __m128& AsVector(const hkVector4& a_vector)
{
    return reinterpret_cast<const __m128&>(a_vector.quad);
}

inline void AddTo(hkVector4& a_sum, const __m128& a_change)
{
    _mm_store_ps(a_sum.quad, _mm_add_ps(AsVector(a_sum), a_change));  // adds all lanes at once
}

template <int Lane>
inline __m128 Broadcast(const __m128& a_vector)
{
    return _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(Lane, Lane, Lane, Lane));  // the same lane four times
}

// Swaps the rows and the columns of three axes.
inline void Transpose(__m128& a_first, __m128& a_second, __m128& a_third)
{
    const __m128 low = _mm_unpacklo_ps(a_first, a_second);   // the x and y of the first two axes, side by side
    const __m128 high = _mm_unpackhi_ps(a_first, a_second);  // the z of the first two axes, side by side
    a_first = _mm_movelh_ps(low, a_third);  // the x of every axis
    a_second = _mm_shuffle_ps(_mm_movehl_ps(a_first, low), a_third, _MM_SHUFFLE(3, 1, 1, 0));  // the y of every axis
    a_third = _mm_shuffle_ps(high, a_third, _MM_SHUFFLE(3, 2, 1, 0));  // the z of every axis
}

// Turns a direction of the world into the space of the axes.
inline __m128 RotateByInverse(const TransformData::Basis& a_axes, const __m128& a_direction)
{
    __m128 first = a_axes.x;
    __m128 second = a_axes.y;
    __m128 third = a_axes.z;
    Transpose(first, second, third);
    second = _mm_mul_ps(second, Broadcast<1>(a_direction));  // the second row times the y of the direction
    first = _mm_mul_ps(first, Broadcast<0>(a_direction));    // the first row times its x
    third = _mm_mul_ps(third, Broadcast<2>(a_direction));    // the third row times its z
    return _mm_add_ps(_mm_add_ps(second, first), third);  // the sum of the three
}

// Turns a direction from the space of the axes into the world.
inline __m128 Rotate(const TransformData::Basis& a_axes, const __m128& a_direction)
{
    const __m128 y = _mm_mul_ps(Broadcast<1>(a_direction), a_axes.y);  // the y axis times the y of the direction
    const __m128 x = _mm_mul_ps(Broadcast<0>(a_direction), a_axes.x);  // the x axis times its x
    const __m128 z = _mm_mul_ps(Broadcast<2>(a_direction), a_axes.z);  // the z axis times its z
    return _mm_add_ps(_mm_add_ps(y, x), z);  // the sum of the three
}

// The numbers in the order y, z, x, with w left in its place.
inline __m128 RotatedLeft(const __m128& a_vector)
{
    return _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(3, 0, 2, 1));  // y z x w
}

// The numbers in the order z, x, y, with w left in its place.
inline __m128 RotatedRight(const __m128& a_vector)
{
    return _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(3, 1, 0, 2));  // z x y w
}

inline void SetCross(hkVector4& a_out, const hkVector4& a_left, const hkVector4& a_right)
{
    const __m128 right = AsVector(a_right);
    const __m128 left = AsVector(a_left);
    const __m128 forward = _mm_mul_ps(RotatedLeft(left), RotatedRight(right));   // the products to add
    const __m128 backward = _mm_mul_ps(RotatedRight(left), RotatedLeft(right));  // the products to take away
    _mm_store_ps(a_out.quad, _mm_sub_ps(forward, backward));  // what is left is the cross product
}

// Changes the speed of the center of mass and the turning.
void hkpBoxMotion_b69560::ApplyPointImpulse(const hkVector4& a_impulse, const hkVector4& a_point)
{
    // The last lane is one over the mass.
    AddTo(linearVelocity, _mm_mul_ps(Broadcast<3>(AsVector(inertiaAndMassInv)), AsVector(a_impulse)));

    // Every axis has its own factor for the turning part.
    hkVector4 arm;
    _mm_store_ps(arm.quad, _mm_sub_ps(AsVector(a_point), AsVector(motionState.centerOfMass1)));  // from the center of mass to the point
    hkVector4 moment;
    SetCross(moment, arm, a_impulse);
    const __m128 local = _mm_mul_ps(RotateByInverse(motionState.transform.basis, AsVector(moment)), AsVector(inertiaAndMassInv));  // each lane by its factor
    AddTo(angularVelocity, Rotate(motionState.transform.basis, local));
}
