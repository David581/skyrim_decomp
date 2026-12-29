// Source exposure: mixed (the pinned image listing; community declarations and the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xaa7cb0 hkAabbUtil::CalcAabb
// CI hash: 0xaa7cb0 ?CalcAabb@hkAabbUtil@@SAXAEBUhkTransform@@AEBVhkAabb@@AEBUhkVector4@@AEAV3@@Z
// Adapted bodies: none
// SetMul, SetAdd, SetSub, Broadcast, SetScaled: GUESS(low)
#include "hkAabbUtil_aa7cb0.h"

namespace
{
inline void SetMul(hkVector4& a_out, const hkVector4& a_left, const hkVector4& a_right)
{
    a_out.quad = _mm_mul_ps(a_left.quad, a_right.quad);  // each number by itself
}

inline void SetAdd(hkVector4& a_out, const hkVector4& a_left, const hkVector4& a_right)
{
    a_out.quad = _mm_add_ps(a_left.quad, a_right.quad);  // each number by itself
}

inline void SetSub(hkVector4& a_out, const hkVector4& a_left, const hkVector4& a_right)
{
    a_out.quad = _mm_sub_ps(a_left.quad, a_right.quad);  // each number by itself
}

// One number of a vector, in all four places.
template <int t_index>
inline __m128 Broadcast(const hkVector4& a_vector)
{
    return _mm_shuffle_ps(a_vector.quad, a_vector.quad, _MM_SHUFFLE(t_index, t_index, t_index, t_index));  // the same number everywhere
}

// Multiplies a column with one number of a vector, which stands in all places of a_factor.
inline void SetScaled(hkVector4& a_out, const __m128& a_factor, const hkVector4& a_column)
{
    a_out.quad = _mm_mul_ps(a_factor, a_column.quad);  // the same factor for all
}
}

// Turns the center and the half extents of the box; of the products of the extents only the size counts.
void hkAabbUtil::CalcAabb(const hkTransform& a_transform, const hkAabb& a_box, const hkVector4& a_extraRadius, hkAabb& a_out)
{
    hkVector4 radius;
    radius.quad = Broadcast<0>(a_extraRadius);

    hkVector4 center;
    SetAdd(center, a_box.max, a_box.min);
    SetMul(center, center, g_half19ba490);
    hkVector4 halfExtents;
    SetSub(halfExtents, a_box.max, a_box.min);
    SetMul(halfExtents, halfExtents, g_half19ba490);

    // How far the turned box reaches: the sum of what each of its axes adds, whichever way that axis points.
    hkVector4 x;
    hkVector4 y;
    hkVector4 z;
    SetScaled(x, Broadcast<0>(halfExtents), a_transform.rotation.col0);
    SetScaled(y, Broadcast<1>(halfExtents), a_transform.rotation.col1);
    SetScaled(z, Broadcast<2>(halfExtents), a_transform.rotation.col2);
    x.quad = _mm_and_ps(x.quad, g_absoluteMask17f3db0);  // drops the sign bits
    y.quad = _mm_and_ps(y.quad, g_absoluteMask17f3db0);  // drops the sign bits
    z.quad = _mm_and_ps(z.quad, g_absoluteMask17f3db0);  // drops the sign bits
    hkVector4 reach;
    SetAdd(x, x, y);
    SetAdd(z, z, radius);
    SetAdd(reach, x, z);

    // The middle of the box, turned and moved.
    hkVector4 centerX;
    hkVector4 centerY;
    hkVector4 centerZ;
    SetScaled(centerX, Broadcast<0>(center), a_transform.rotation.col0);
    SetScaled(centerY, Broadcast<1>(center), a_transform.rotation.col1);
    SetScaled(centerZ, Broadcast<2>(center), a_transform.rotation.col2);
    hkVector4 middle;
    SetAdd(centerX, centerX, centerY);
    SetAdd(centerZ, centerZ, a_transform.translation);
    SetAdd(middle, centerX, centerZ);

    hkVector4 low;
    low.quad = _mm_xor_ps(reach.quad, g_signBits1864da0.quad);  // the reach the other way
    SetAdd(low, low, middle);
    a_out.min = low;
    SetAdd(middle, middle, reach);
    a_out.max = middle;
}
