// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FourTransposedMatrix_cb97e0, FourTransposedPoints_cb97e0, columns, x, y, z, Add, AddTo_cb97e0, a_sum, a_other: GUESS(low) STANDIN; four vectors with four of each coordinate
#pragma once

#include <intrin.h>

// Four points, stored as their four x, their four y and their four z.
struct FourTransposedPoints_cb97e0
{
    void Add(const FourTransposedPoints_cb97e0& a_other)
    {
        x = _mm_add_ps(x, a_other.x);  // four x at once
        y = _mm_add_ps(y, a_other.y);  // four y at once
        z = _mm_add_ps(z, a_other.z);  // four z at once
    }

    __m128 x;  // 00
    __m128 y;  // 10
    __m128 z;  // 20
};
static_assert(sizeof(FourTransposedPoints_cb97e0) == 0x30, "FourTransposedPoints_cb97e0 size");

// Four such groups; guess: the columns of four transforms.
struct FourTransposedMatrix_cb97e0
{
    FourTransposedPoints_cb97e0 columns[4];  // 00
};
static_assert(sizeof(FourTransposedMatrix_cb97e0) == 0xC0, "FourTransposedMatrix_cb97e0 size");

void AddTo_cb97e0(FourTransposedMatrix_cb97e0& a_sum, const FourTransposedMatrix_cb97e0& a_other);  // compared: 0xcb97e0
