// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Matrix3_11194e0, col0, col1, col2, PointArray_11194e0, _data, _size, operator[], Size, g_zeroTriplet_11194e0, g_half19ba490, g_epsilon1829400, Matrix3Mul_11194e0, ComputePointsAabb_11193e0, NormalizePointsToBox_11194e0, a_index, a_lhs, a_rhs, a_points, a_aabbOut, a_extentOut, a_centerOut: GUESS(low) STANDIN
// hkVector4, hkAabb: from bshavok/hkpCdBody_b3fce0.h, labelled there
#pragma once

#include <cstdint>
#include <intrin.h>

#include "bshavok/hkpCdBody_b3fce0.h"

extern float        g_zeroTriplet_11194e0[3];  // data at 0x19ba670
extern const __m128 g_half19ba490;             // data at 0x19ba490
extern const float  g_epsilon1829400;          // data at 0x1829400

struct Matrix3_11194e0
{
    hkVector4 col0;  // 00
    hkVector4 col1;  // 10
    hkVector4 col2;  // 20
};
static_assert(sizeof(Matrix3_11194e0) == 0x30, "Matrix3_11194e0 size");

struct PointArray_11194e0
{
    hkVector4& operator[](int a_index) { return _data[a_index]; }
    int        Size() const { return _size; }

    hkVector4*   _data;  // 00
    std::int32_t _size;  // 08
};

void Matrix3Mul_11194e0(Matrix3_11194e0* a_lhs, const Matrix3_11194e0* a_rhs);          // callee at 0xaab1a0
void ComputePointsAabb_11193e0(const PointArray_11194e0& a_points, hkAabb& a_aabbOut);  // callee at 0x11193e0

// Centers and inverse-scales the point array by its bounding box, writing box extent and center.
void NormalizePointsToBox_11194e0(
    PointArray_11194e0& a_points,
    hkVector4&          a_extentOut,
    hkVector4&          a_centerOut);
