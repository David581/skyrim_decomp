// Near miss: 56.55% | control-flow
// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through bshavok/hkMonitorStream_b413f0.h and bshavok/hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb3aab0 hkpSphereShape::CastRayBundleImpl
// Adapted bodies: none.
#include "include/b3aab0/hkpSphereShape_b3aab0.h"

// Casts a bundle of four rays in structure-of-arrays form against the sphere centered at the origin.
hkVector4Comparison hkpSphereShape::CastRayBundleImpl(
    const hkpShapeRayBundleCastInput& a_input,
    hkpShapeRayBundleCastOutput&      a_output,
    const hkVector4Comparison&        a_mask) const
{
    hkMonitorStream::GetInstance().AddTimerEvent(g_sphereBundleTimerName);

    const __m128        dz = _mm_sub_ps(a_input.to[2].quad, a_input.from[2].quad);
    hkVector4Comparison hits = a_mask;
    const __m128        dy = _mm_sub_ps(a_input.to[1].quad, a_input.from[1].quad);
    const __m128        dx = _mm_sub_ps(a_input.to[0].quad, a_input.from[0].quad);
    const __m128        zero = _mm_setzero_ps();

    const __m128 rad = _mm_set1_ps(radius);
    const __m128 lenSq = _mm_add_ps(_mm_add_ps(_mm_mul_ps(dy, dy), _mm_mul_ps(dx, dx)), _mm_mul_ps(dz, dz));

    const __m128 radSq = _mm_mul_ps(rad, rad);
    const __m128 halfB = _mm_add_ps(_mm_mul_ps(dy, a_input.from[1].quad), _mm_add_ps(_mm_mul_ps(dx, a_input.from[0].quad), _mm_mul_ps(dz, a_input.from[2].quad)));

    const __m128 one = _mm_castsi128_ps(_mm_load_si128(&g_ones19ba680));
    const __m128 bSq = _mm_mul_ps(halfB, halfB);
    const __m128 needShift = _mm_cmplt_ps(_mm_mul_ps(_mm_mul_ps(g_hundred19e7230, lenSq), radSq), bSq);

    const __m128 shiftedNegB = _mm_xor_ps(_mm_and_ps(needShift, halfB), g_signMask1864da0);
    const __m128 unshiftedB = _mm_andnot_ps(needShift, halfB);

    __m128 invLenSq = _mm_rcp_ps(lenSq);
    invLenSq = _mm_sub_ps(_mm_add_ps(invLenSq, invLenSq), _mm_mul_ps(_mm_mul_ps(lenSq, invLenSq), invLenSq));

    const __m128 shiftT = _mm_mul_ps(invLenSq, shiftedNegB);
    hkVector4 workspace[4];

    __m128    startLenSq = zero;
    const __m128 oneMinusShiftT = _mm_sub_ps(one, shiftT);
    for (std::int32_t axis = 0; 3 > axis; axis++) {
        const __m128 pos = _mm_add_ps(
            _mm_mul_ps(a_input.to[axis].quad, shiftT),
            _mm_mul_ps(a_input.from[axis].quad, oneMinusShiftT));
        workspace[axis].quad = pos;
        startLenSq = _mm_add_ps(startLenSq, _mm_mul_ps(pos, pos));
    }

    const __m128 c = _mm_sub_ps(startLenSq, radSq);
    const __m128 disc = _mm_add_ps(_mm_mul_ps(_mm_xor_ps(lenSq, g_signMask1864da0), c), _mm_andnot_ps(needShift, bSq));
    const __m128 discPos = _mm_cmplt_ps(zero, disc);
    const __m128 rsqrt = _mm_rsqrt_ps(disc);
    const __m128 refinedRsqrt = _mm_mul_ps(
        _mm_sub_ps(g_three19ba4a0, _mm_mul_ps(_mm_mul_ps(disc, rsqrt), rsqrt)),
        _mm_mul_ps(rsqrt, g_half19ba490));
    const __m128 sqrtDisc = _mm_or_ps(_mm_and_ps(_mm_mul_ps(refinedRsqrt, disc), discPos), _mm_andnot_ps(discPos, zero));

    const __m128 hitT = _mm_mul_ps(_mm_sub_ps(_mm_sub_ps(shiftedNegB, unshiftedB), sqrtDisc), invLenSq);

    const __m128 oldFractions = _mm_unpacklo_ps(
        _mm_unpacklo_ps(_mm_load_ss(&a_output.outputs[0].hitFraction), _mm_load_ss(&a_output.outputs[2].hitFraction)),
        _mm_unpacklo_ps(_mm_load_ss(&a_output.outputs[1].hitFraction), _mm_load_ss(&a_output.outputs[3].hitFraction)));

    hits.mask = _mm_and_ps(
        _mm_and_ps(_mm_cmplt_ps(hitT, oldFractions), _mm_and_ps(hits.mask, discPos)),
        _mm_cmple_ps(zero, hitT));

    __m128 invRad = _mm_rcp_ps(rad);
    invRad = _mm_sub_ps(_mm_add_ps(invRad, invRad), _mm_mul_ps(_mm_mul_ps(rad, invRad), invRad));
    const __m128 oneMinusHitT = _mm_sub_ps(one, hitT);

    for (std::int32_t axis = 0; axis < 3; axis++) {
        workspace[axis].quad = _mm_mul_ps(
            _mm_add_ps(_mm_mul_ps(a_input.to[axis].quad, hitT), _mm_mul_ps(oneMinusHitT, a_input.from[axis].quad)),
            invRad);
    }

    const __m128 lowXY = _mm_shuffle_ps(workspace[0].quad, workspace[1].quad, 0x44);
    const __m128 highXY = _mm_shuffle_ps(workspace[0].quad, workspace[1].quad, 0xEE);
    const __m128 lowZW = _mm_shuffle_ps(workspace[2].quad, zero, 0x44);
    const __m128 highZW = _mm_shuffle_ps(workspace[2].quad, zero, 0xEE);
    workspace[0].quad = _mm_shuffle_ps(lowXY, lowZW, 0x88);
    workspace[1].quad = _mm_shuffle_ps(lowXY, lowZW, 0xDD);
    workspace[2].quad = _mm_shuffle_ps(highXY, highZW, 0x88);
    workspace[3].quad = _mm_shuffle_ps(highXY, highZW, 0xDD);

    hkVector4 hitFractions;
    hitFractions.quad = hitT;
    for (std::int32_t lane = 0; 4 > lane; ++lane) {
        if (hits.IsSet(lane)) {
            a_output.outputs[lane].normal = workspace[lane];
            a_output.outputs[lane].hitFraction = hitFractions(lane);
            a_output.outputs[lane].SetKey(0xFFFFFFFF);
        }
    }

    hkMonitorStream::GetInstance().AddTimerEvent(g_timerEnd);
    return hits;
}
