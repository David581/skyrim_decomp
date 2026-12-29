// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PlaneInteraction_c2de50, PlaneNode_c2de50, SimplexInput_c2de50, SimplexOutput_c2de50, SimplexSolver_c2de50, Cross3_c2de50, Dot3Vec_c2de50, g_absMask17ed6c0, g_absMask17f3db0, g_vecZero19ba4b0, g_vecOne19ba4c0, unk00, status, plane, velocity, unk20, unk00_in, maxSurfaceVelocity, unk30_in, constraints, unk00_out, planeInteractions, input, output, Solve2Planes, Solve3Planes, a_lhs, a_rhs, a_p0, a_p1, a_p2, a_allowSort, a_velIn, a_velOut: GUESS(low) STANDIN
// HkpObj_c2e170, Node_c2e170: declared and labelled in bshavok/HkpObj_c2e170.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../../reconstruction/bshavok/HkpObj_c2e170.h"

extern const __m128 g_absMask17ed6c0;  // data at 0x17ed6c0
extern const __m128 g_absMask17f3db0;  // data at 0x17f3db0
extern const __m128 g_vecZero19ba4b0;  // data at 0x19ba4b0
extern const __m128 g_vecOne19ba4c0;   // data at 0x19ba4c0

struct PlaneInteraction_c2de50
{
    std::uint8_t unk00[0x0C];  // 00
    std::int32_t status;       // 0C
};
static_assert(sizeof(PlaneInteraction_c2de50) == 0x10, "PlaneInteraction_c2de50 size");

struct PlaneNode_c2de50
{
    __m128       plane;        // 00
    __m128       velocity;     // 10
    std::uint8_t unk20[0x20];  // 20
};
static_assert(sizeof(PlaneNode_c2de50) == 0x40, "PlaneNode_c2de50 size");

struct SimplexInput_c2de50
{
    std::uint8_t            unk00_in[0x20];      // 00
    __m128                  maxSurfaceVelocity;  // 20
    std::uint8_t            unk30_in[0x18];      // 30
    const PlaneNode_c2de50* constraints;         // 48
};
static_assert(offsetof(SimplexInput_c2de50, constraints) == 0x48, "SimplexInput_c2de50::constraints offset");

struct SimplexOutput_c2de50
{
    std::uint8_t             unk00_out[0x28];    // 00
    PlaneInteraction_c2de50* planeInteractions;  // 28
};
static_assert(offsetof(SimplexOutput_c2de50, planeInteractions) == 0x28, "SimplexOutput_c2de50::planeInteractions offset");

inline __m128 Cross3_c2de50(__m128 a_lhs, __m128 a_rhs)
{
    const __m128 lhsYzx = _mm_shuffle_ps(a_lhs, a_lhs, 0xC9);  // a_lhs.yzx
    const __m128 rhsZxy = _mm_shuffle_ps(a_rhs, a_rhs, 0xD2);  // a_rhs.zxy
    const __m128 lhsZxy = _mm_shuffle_ps(a_lhs, a_lhs, 0xD2);  // a_lhs.zxy
    const __m128 rhsYzx = _mm_shuffle_ps(a_rhs, a_rhs, 0xC9);  // a_rhs.yzx
    return _mm_sub_ps(_mm_mul_ps(lhsYzx, rhsZxy), _mm_mul_ps(lhsZxy, rhsYzx));  // 3D cross product
}

inline __m128 Dot3Vec_c2de50(__m128 a_lhs, __m128 a_rhs)
{
    const __m128 prod = _mm_mul_ps(a_lhs, a_rhs);  // lane-wise product
    const __m128 y = _mm_shuffle_ps(prod, prod, 0x55);  // y lane
    const __m128 xy = _mm_add_ss(y, prod);  // x + y
    const __m128 z = _mm_shuffle_ps(prod, prod, 0xAA);  // z lane
    const __m128 s = _mm_add_ss(z, xy);  // scalar dot3
    return _mm_shuffle_ps(s, s, 0x00);  // broadcast dot3
}

struct SimplexSolver_c2de50 : HkpObj_c2e170
{
    void Solve2Planes(const PlaneNode_c2de50* a_p0, const PlaneNode_c2de50* a_p1, const __m128* a_velIn, __m128* a_velOut);  // callee at 0xc2da90
    void Solve3Planes(const PlaneNode_c2de50* a_p0, const PlaneNode_c2de50* a_p1, const PlaneNode_c2de50* a_p2, std::int32_t a_allowSort, const __m128* a_velIn, __m128* a_velOut);

    const SimplexInput_c2de50* input;   // 68
    SimplexOutput_c2de50*      output;  // 70
};
static_assert(offsetof(SimplexSolver_c2de50, input) == 0x68, "SimplexSolver_c2de50::input offset");
static_assert(offsetof(SimplexSolver_c2de50, output) == 0x70, "SimplexSolver_c2de50::output offset");
