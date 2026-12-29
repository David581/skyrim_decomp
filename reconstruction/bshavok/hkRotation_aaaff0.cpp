// Source exposure: mixed (the pinned image listing; community declarations and the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xaaaff0 hkRotation::SetInverseMul
// CI hash: 0xaaaff0 ?SetInverseMul@hkRotation@@QEAAXAEBV1@0@Z
// Adapted bodies: none
// SetMul, SetRotatedInverse: GUESS(low)
#include "hkRotation_aaaff0.h"

namespace
{
inline void SetMul(hkVector4& a_out, const hkVector4& a_left, const hkVector4& a_right)
{
    a_out.quad = _mm_mul_ps(a_left.quad, a_right.quad);  // each number by itself
}

// The three dot products of the columns with a vector. The inverse of a rotation is its transpose.
inline void SetRotatedInverse(hkVector4& a_out, const hkRotation& a_rotation, const hkVector4& a_vector)
{
    hkVector4 x = a_rotation.col0;
    hkVector4 y;
    hkVector4 z;
    SetMul(x, x, a_vector);
    SetMul(y, a_vector, a_rotation.col1);
    SetMul(z, a_vector, a_rotation.col2);

    // Turn the rows into columns, so that the products of one column can be added.
    const __m128 low = _mm_unpacklo_ps(x.quad, y.quad);
    const __m128 high = _mm_unpackhi_ps(x.quad, y.quad);  // the last two numbers of both
    x.quad = _mm_movelh_ps(low, z.quad);                  // the first number of each
    y.quad = _mm_shuffle_ps(_mm_movehl_ps(x.quad, low), z.quad, _MM_SHUFFLE(3, 1, 1, 0));  // the second number of each
    z.quad = _mm_shuffle_ps(high, z.quad, _MM_SHUFFLE(3, 2, 1, 0));                        // the third number of each
    a_out.quad = _mm_add_ps(_mm_add_ps(x.quad, y.quad), z.quad);                           // the sum of the three
}
}

// Turns every column of the right rotation by the inverse of the left one.
void hkRotation::SetInverseMul(const hkRotation& a_left, const hkRotation& a_right)
{
    SetRotatedInverse(col0, a_left, a_right.col0);
    SetRotatedInverse(col1, a_left, a_right.col1);
    SetRotatedInverse(col2, a_left, a_right.col2);
}
