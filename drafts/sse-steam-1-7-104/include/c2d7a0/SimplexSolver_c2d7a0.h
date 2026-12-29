// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PlaneConstraint_c2d7a0, SimplexInput_c2d7a0, SimplexSolver_c2d7a0, Dot3_c2d7a0, Dot3Vec_c2d7a0, Broadcast_c2d7a0, ProjectSinglePlane, plane, velocity, staticFriction, extraUpStaticFriction, extraDownStaticFriction, dynamicFriction, unk00, upVector, unk00_s, input, a_lhs, a_rhs, a_val, a_plane, a_velIn, a_velOut: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct PlaneConstraint_c2d7a0
{
    __m128 plane;                    // 00
    __m128 velocity;                 // 10
    float  staticFriction;           // 20
    float  extraUpStaticFriction;    // 24
    float  extraDownStaticFriction;  // 28
    float  dynamicFriction;          // 2C
};
static_assert(offsetof(PlaneConstraint_c2d7a0, dynamicFriction) == 0x2C, "PlaneConstraint_c2d7a0::dynamicFriction offset");

struct SimplexInput_c2d7a0
{
    std::uint8_t unk00[0x30];  // 00
    __m128       upVector;     // 30
};
static_assert(offsetof(SimplexInput_c2d7a0, upVector) == 0x30, "SimplexInput_c2d7a0::upVector offset");

inline __m128 Dot3Vec_c2d7a0(__m128 a_lhs, __m128 a_rhs)
{
    const __m128 prod = _mm_mul_ps(a_lhs, a_rhs);  // lane-wise product
    const __m128 y = _mm_shuffle_ps(prod, prod, 0x55);  // splat y
    const __m128 xy = _mm_add_ss(y, prod);  // x + y
    const __m128 z = _mm_shuffle_ps(prod, prod, 0xAA);  // splat z
    const __m128 s = _mm_add_ss(z, xy);  // scalar dot3
    return _mm_shuffle_ps(s, s, 0x00);  // broadcast dot3
}

inline float Dot3_c2d7a0(__m128 a_lhs, __m128 a_rhs)
{
    const __m128 prod = _mm_mul_ps(a_lhs, a_rhs);  // lane-wise product
    const __m128 y = _mm_shuffle_ps(prod, prod, 0x55);  // splat y
    const __m128 xy = _mm_add_ss(y, prod);  // x + y
    const __m128 z = _mm_shuffle_ps(prod, prod, 0xAA);  // splat z
    float        out;
    _mm_store_ss(&out, _mm_add_ss(z, xy));  // scalar dot3
    return out;
}

inline __m128 Broadcast_c2d7a0(float a_val)
{
    const __m128 v = _mm_set_ss(a_val);  // load scalar float
    return _mm_shuffle_ps(v, v, 0x00);  // splat lane 0 across all lanes
}

struct SimplexSolver_c2d7a0
{
    void ProjectSinglePlane(const PlaneConstraint_c2d7a0* a_plane, const __m128& a_velIn, __m128& a_velOut) const;

    std::uint8_t               unk00_s[0x68];  // 00
    const SimplexInput_c2d7a0* input;          // 68
};
static_assert(offsetof(SimplexSolver_c2d7a0, input) == 0x68, "SimplexSolver_c2d7a0::input offset");
