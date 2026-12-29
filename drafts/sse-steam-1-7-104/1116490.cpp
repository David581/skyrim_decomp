// Near miss: 65.53% | register-schedule
// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h and PackedVector_b4fba0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1116490 StepAndOrthonormalizeBasis1116490
// CI hash: 0x1116490 ?StepAndOrthonormalizeBasis1116490@@YAXAEBUBasisMatrix1116490@@0MAEAU1@@Z
// Adapted bodies: none.
#include "include/1116490/FreeFunction_1116490.h"

// Advance the first two basis axes by a scaled delta and Gram-Schmidt orthonormalize all three axes.
void StepAndOrthonormalizeBasis1116490(
    const BasisMatrix1116490& a_base,
    const BasisMatrix1116490& a_delta,
    float a_step,
    BasisMatrix1116490& a_out)
{
    // broadcast scalar step factor to all four float lanes
    const __m128 step = _mm_set1_ps(a_step);
    for (int i = 0; i < 2; ++i) {
        a_out.columns[i] = a_base.columns[i];
        // accumulate scaled delta onto base axis
        a_out.columns[i].quad = _mm_add_ps(a_out.columns[i].quad, _mm_mul_ps(a_delta.columns[i].quad, step));
    }

    // normalize first axis
    PackedVector::Normalize3(a_out.columns[0].quad);

    // orthogonalize second axis against first axis and normalize
    const __m128 dot01 = PackedVector::SumOfThree(_mm_mul_ps(a_out.columns[1].quad, a_out.columns[0].quad));
    __m128 col1 = _mm_sub_ps(a_out.columns[1].quad, _mm_mul_ps(dot01, a_out.columns[0].quad));
    PackedVector::Normalize3(col1);
    a_out.columns[1].quad = col1;

    // compute third axis as cross product of first two axes and normalize
    __m128 col2 = PackedVector::Cross(a_out.columns[0].quad, a_out.columns[1].quad);
    PackedVector::Normalize3(col2);
    a_out.columns[2].quad = col2;
}
