// Source exposure: mixed (the pinned image listing; through hkpConvexShape_b419f0.h, the sources named there).
// Code origin: the steps follow hkAabbUtil::CalcAabb of this project's bshavok/hkAabbUtil_aa7cb0.cpp and were checked against the image listings of the including units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AabbSteps, SetAdd, Broadcast, SetScaled, CalcAabb, a_left, a_right, a_vector, a_factor, a_column, a_halfExtents, a_center, a_extraRadius, g_absolute17f3db0, g_signBits1864da0: GUESS(low)
// hkTransform, hkVector4, hkAabb: from bshavok/hkpConvexShape_b419f0.h and the headers it includes, labelled there
// The merged hkAabbUtil_aa7cb0.h declares only the function that starts from two corners, with another hkTransform, so it is not included.
#pragma once

#include "bshavok/hkpConvexShape_b419f0.h"

extern const __m128 g_absolute17f3db0;  // data at 0x17f3db0, all bits but the sign
extern const __m128 g_signBits1864da0;  // data at 0x1864da0, only the sign bit of each lane

// The steps that make the box around a turned and moved box; it has no members.
class AabbSteps
{
public:
    // The sum of two vectors.
    static void SetAdd(hkVector4& a_out, const hkVector4& a_left, const hkVector4& a_right)
    {
        a_out.quad = _mm_add_ps(a_left.quad, a_right.quad);  // each number by itself
    }

    // One number of a vector, in all four places.
    template <int t_index>
    static __m128 Broadcast(const hkVector4& a_vector)
    {
        return _mm_shuffle_ps(a_vector.quad, a_vector.quad, _MM_SHUFFLE(t_index, t_index, t_index, t_index));  // the same number everywhere
    }

    // Multiplies a column with one number of a vector, which stands in all places of a_factor.
    static void SetScaled(hkVector4& a_out, const __m128& a_factor, const hkVector4& a_column)
    {
        a_out.quad = _mm_mul_ps(a_factor, a_column.quad);  // the same factor for all
    }

    // The box in the world around a turned and moved box that is given by its middle and half its size.
    static void CalcAabb(const hkTransform& a_transform, const hkVector4& a_halfExtents, const hkVector4& a_center, hkVector4 a_extraRadius, hkAabb& a_aabbOut)
    {
        hkVector4 x;
        hkVector4 y;
        hkVector4 z;
        SetScaled(x, Broadcast<0>(a_halfExtents), a_transform.rotation[0]);
        SetScaled(y, Broadcast<1>(a_halfExtents), a_transform.rotation[1]);
        SetScaled(z, Broadcast<2>(a_halfExtents), a_transform.rotation[2]);
        x.quad = _mm_and_ps(x.quad, g_absolute17f3db0);  // drops the sign bits
        y.quad = _mm_and_ps(y.quad, g_absolute17f3db0);  // drops the sign bits
        z.quad = _mm_and_ps(z.quad, g_absolute17f3db0);  // drops the sign bits
        hkVector4 reach;
        SetAdd(x, x, y);
        SetAdd(z, z, a_extraRadius);
        SetAdd(reach, x, z);

        // The middle of the box, turned and moved.
        hkVector4 centerX;
        hkVector4 centerY;
        hkVector4 centerZ;
        SetScaled(centerX, Broadcast<0>(a_center), a_transform.rotation[0]);
        SetScaled(centerY, Broadcast<1>(a_center), a_transform.rotation[1]);
        SetScaled(centerZ, Broadcast<2>(a_center), a_transform.rotation[2]);
        hkVector4 middle;
        SetAdd(centerX, centerX, centerY);
        SetAdd(centerZ, centerZ, a_transform.translation);
        SetAdd(middle, centerX, centerZ);

        hkVector4 low;
        low.quad = _mm_xor_ps(reach.quad, g_signBits1864da0);  // the reach the other way
        SetAdd(low, low, middle);
        a_aabbOut.min = low;
        SetAdd(middle, middle, reach);
        a_aabbOut.max = middle;
    }
};
