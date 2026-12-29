// Source exposure: binary-analysis (the pinned image listing; through ArticulatedChain_c55760.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SpatialVec_c55760, SpatialMat_c55760, MultiplySpatial_c55760: declared and labelled in the included header
// g_absMask17ed6c0, TransposeSpatialMat_cb9c10, SolverInfo_c55a30, BodyVelocity_c55a30, JacobianPair_c55a30, LimitAxis_c55a30, LimitEntry_c55a30, ChainBody_c55a30, ArticulatedChain_c55a30, ReleaseAngularLimit_c55a30: GUESS(low); offsets and sizes are from the listing
// unk00, invDt, velA, unk30, velB, linearA, linearB, unk0C, coeffA, coeffB, flags, unk01, axes, SetAxis, matA, matB, matC, matD, matE, info, count, unk0C2, jacobians, bodyOffsets, bodyVelBase, bodies, limits, solution, a_out, a_in, a_chain, a_bodyOut, a_axisOut, a_axis, a_state: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../../../../reconstruction/bshavok/ArticulatedChain_c55760.h"

extern const __m128 g_absMask17ed6c0;  // external: 0x17ed6c0; clears the sign bit

void TransposeSpatialMat_cb9c10(SpatialMat_c55760* a_out, const SpatialMat_c55760* a_in);  // callee at 0xcb9c10

struct SolverInfo_c55a30
{
    std::uint8_t unk00[0x40];  // 00
    float        invDt;        // 40
};

struct alignas(16) BodyVelocity_c55a30
{
    std::uint8_t unk00[0x20];  // 00
    __m128       velA;         // 20
    std::uint8_t unk30[0x20];  // 30
    __m128       velB;         // 50
};

struct alignas(16) JacobianPair_c55a30
{
    __m128 linearA;  // 00
    __m128 linearB;  // 10
};
static_assert(sizeof(JacobianPair_c55a30) == 0x20, "JacobianPair_c55a30 size");

struct LimitAxis_c55a30
{
    std::uint8_t unk00[0x0C];  // 00
    float        coeffA;       // 0C
    float        coeffB;       // 10
};
static_assert(sizeof(LimitAxis_c55a30) == 0x14, "LimitAxis_c55a30 size");

struct LimitEntry_c55a30
{
    void SetAxis(int a_axis, int a_state)
    {
        const int shift = 2 * a_axis;
        const auto mask = static_cast<std::uint8_t>(3 << shift);
        const int encoded = (a_state & 3) << shift;
        flags &= ~mask;
        flags |= encoded;
    }

    std::uint8_t    flags;     // 00
    std::uint8_t    unk01[3];  // 01
    LimitAxis_c55a30 axes[3];  // 04
};
static_assert(sizeof(LimitEntry_c55a30) == 0x40, "LimitEntry_c55a30 size");

struct alignas(16) ChainBody_c55a30
{
    SpatialMat_c55760 matA;  // 000
    SpatialMat_c55760 matB;  // 0C0
    SpatialMat_c55760 matC;  // 180
    SpatialMat_c55760 matD;  // 240
    SpatialMat_c55760 matE;  // 300
};
static_assert(sizeof(ChainBody_c55a30) == 0x3C0, "ChainBody_c55a30 size");

struct ArticulatedChain_c55a30
{
    const SolverInfo_c55a30*  info;         // 00
    std::int32_t              count;        // 08
    std::uint8_t              unk0C2[0x14]; // 0C
    const JacobianPair_c55a30* jacobians;   // 20
    const std::int32_t*       bodyOffsets;  // 28
    const std::uint8_t*       bodyVelBase;  // 30
    const ChainBody_c55a30*   bodies;       // 38
    LimitEntry_c55a30*        limits;       // 40
    const SpatialVec_c55760*  solution;     // 48
};

void ReleaseAngularLimit_c55a30(const ArticulatedChain_c55a30& a_chain, int& a_bodyOut, int& a_axisOut);  // compared: 0xc55a30
