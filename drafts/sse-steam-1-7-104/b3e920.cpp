// Near miss: 13.4% | control-flow
// Source exposure: mixed (the pinned image listing; through bshavok/hkpCdBody_b3fce0.h and bshavok/VectorLanes_aa2540.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb3e920 IsDegenerate
// Adapted bodies: none.
#include "include/b3e920/FreeFunction_b3e920.h"

// Tests whether a triangle is degenerate within the squared cross-product tolerance or collinear under scalar inner products.
hkBool IsDegenerate(const hkVector4& a_a, const hkVector4& a_b, const hkVector4& a_c, float a_tolerance)
{
    const __m128 a = a_a.quad;
    const __m128 c = a_c.quad;
    const __m128 b = a_b.quad;

    const __m128 ac = _mm_sub_ps(a, c);
    const __m128 ab = _mm_sub_ps(a, b);
    const __m128 crossA = VectorLanes::CrossProduct(ab, ac);
    if (VectorLanes::Dot3(crossA, crossA) >= a_tolerance) {
        const __m128 bc = _mm_sub_ps(b, c);
        const __m128 ba = _mm_sub_ps(b, a);
        const __m128 crossB = VectorLanes::CrossProduct(bc, ba);
        if (VectorLanes::Dot3(crossB, crossB) >= a_tolerance) {
            hkVector4 edgeAB;
            hkVector4 edgeCB;
            edgeAB.quad = ab;
            edgeCB.quad = _mm_sub_ps(c, b);

            const float lenSqAB = (edgeAB(1) * edgeAB(1) + edgeAB(0) * edgeAB(0)) + edgeAB(2) * edgeAB(2);
            const float lenSqCB = (edgeCB(1) * edgeCB(1) + edgeCB(0) * edgeCB(0)) + edgeCB(2) * edgeCB(2);
            const float dot = (edgeCB(1) * edgeAB(1) + edgeCB(0) * edgeAB(0)) + edgeCB(2) * edgeAB(2);

            if (!_mm_ucomieq_ss(_mm_set_ss(lenSqCB * lenSqAB - dot * dot), _mm_setzero_ps())) {
                return false;
            }
        }
    }

    return true;
}
