// Near miss: 52.45% | control-flow
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xc2de50 SimplexSolver_c2de50::Solve3Planes
// CI hash: 0xc2de50 ?Solve3Planes@SimplexSolver_c2de50@@QEAAXPEBUPlaneNode_c2de50@@00HPEBT__m128@@PEAT3@@Z
// Adapted bodies: none.
#include "include/c2de50/SimplexSolver_c2de50.h"

// Solves the intersection velocity of three planes, falling back to sorted 2-plane subproblems when singular.
void SimplexSolver_c2de50::Solve3Planes(
    const PlaneNode_c2de50* a_p0,
    const PlaneNode_c2de50* a_p1,
    const PlaneNode_c2de50* a_p2,
    std::int32_t            a_allowSort,
    const __m128*           a_velIn,
    __m128*                 a_velOut)
{
    const __m128 n0 = a_p0->plane;
    const __m128 n1 = a_p1->plane;
    const __m128 n2 = a_p2->plane;

    const __m128 c12 = Cross3_c2de50(n1, n2);
    const __m128 c01 = Cross3_c2de50(n0, n1);
    const __m128 c20 = Cross3_c2de50(n2, n0);
    const __m128 detVec = Dot3Vec_c2de50(n0, c12);

    float det;
    _mm_store_ss(&det, detVec);  // extract scalar determinant
    const float absDet = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(det), g_absMask17ed6c0));  // absolute determinant

    if (absDet >= 1.1920929e-7f) {
        const __m128 d2 = Dot3Vec_c2de50(a_p2->velocity, n2);
        const __m128 d1 = Dot3Vec_c2de50(a_p1->velocity, n1);
        const __m128 d0 = Dot3Vec_c2de50(a_p0->velocity, n0);

        const __m128 zero = _mm_shuffle_ps(g_vecZero19ba4b0, g_vecZero19ba4b0, 0x00);  // zero vector
        const __m128 hi = _mm_shuffle_ps(d2, zero, 0x44);  // [d2, d2, 0, 0]
        const __m128 lo = _mm_shuffle_ps(d0, d1, 0x44);  // [d0, d0, d1, d1]
        const __m128 rhs = _mm_shuffle_ps(lo, hi, 0x88);  // [d0, d1, d2, 0]

        const __m128 one = _mm_shuffle_ps(g_vecOne19ba4c0, g_vecOne19ba4c0, 0x00);  // [1, 1, 1, 1]
        const __m128 invDet = _mm_div_ps(one, detVec);  // 1 / det

        const __m128 term0 = _mm_mul_ps(_mm_shuffle_ps(rhs, rhs, 0x00), c12);  // d0 * (n1 x n2)
        const __m128 term1 = _mm_mul_ps(_mm_shuffle_ps(rhs, rhs, 0x55), c20);  // d1 * (n2 x n0)
        const __m128 invSplat = _mm_shuffle_ps(invDet, invDet, 0x00);  // splat 1 / det
        const __m128 term2 = _mm_mul_ps(_mm_shuffle_ps(rhs, rhs, 0xAA), c01);  // d2 * (n0 x n1)
        const __m128 solved = _mm_mul_ps(_mm_add_ps(term0, _mm_add_ps(term1, term2)), invSplat);  // Cramer velocity

        const __m128 absVel = _mm_and_ps(solved, g_absMask17f3db0);  // |solved|
        const __m128 over = _mm_cmplt_ps(input->maxSurfaceVelocity, absVel);  // exceed max surface speed
        if ((_mm_movemask_ps(over) & 0x7) == 0) {
            *a_velOut = solved;
            return;
        }
    }

    if (a_allowSort != 0) {
        SortEntries();
        a_p0 = reinterpret_cast<const PlaneNode_c2de50*>(entries[0].node);
        a_p1 = reinterpret_cast<const PlaneNode_c2de50*>(entries[1].node);
        a_p2 = reinterpret_cast<const PlaneNode_c2de50*>(entries[2].node);
    }

    output->planeInteractions[a_p0 - input->constraints].status = 1;
    output->planeInteractions[a_p1 - input->constraints].status = 1;
    output->planeInteractions[a_p2 - input->constraints].status = 1;

    const std::int32_t savedCount = count;
    Solve2Planes(a_p0, a_p1, a_velIn, a_velOut);
    if (savedCount == count) {
        Solve2Planes(a_p0, a_p2, a_velOut, a_velOut);
        if (savedCount == count) {
            Solve2Planes(a_p1, a_p2, a_velOut, a_velOut);
        }
    }
}
