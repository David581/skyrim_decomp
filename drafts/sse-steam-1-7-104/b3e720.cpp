// Near miss: 45.97% | control-flow
// Source exposure: mixed (the pinned image listing; through bshavok/hkpCdBody_b3fce0.h and bshavok/VectorLanes_aa2540.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb3e720 RayTriangleIntersectb3e720
// Adapted bodies: none.
#include "include/b3e720/FreeFunction_b3e720.h"

// Computes ray-triangle intersection parameters (t, u, v), optionally rejecting back-facing hits.
hkBool RayTriangleIntersectb3e720(
    float&           a_tOut,
    float&           a_uOut,
    float&           a_vOut,
    const hkVector4& a_rayOrg,
    const hkVector4& a_rayDir,
    const hkVector4& a_v0,
    const hkVector4& a_v1,
    const hkVector4& a_v2,
    hkBool           a_nonBackfacing)
{
    const __m128 v0 = a_v0.quad;
    const __m128 edge1 = _mm_sub_ps(a_v1.quad, v0);
    const __m128 edge2 = _mm_sub_ps(a_v2.quad, v0);
    const __m128 pvec = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(edge2, edge2, 0xD2), _mm_shuffle_ps(a_rayDir.quad, a_rayDir.quad, 0xC9)),
        _mm_mul_ps(_mm_shuffle_ps(edge2, edge2, 0xC9), _mm_shuffle_ps(a_rayDir.quad, a_rayDir.quad, 0xD2)));
    const float det = VectorLanes::Dot3(pvec, edge1);

    if (a_nonBackfacing) {
        if (!(det >= 1e-4f)) {
            return false;
        }
    } else {
        if (!(det <= -1e-4f) && !(det >= 1e-4f)) {
            return false;
        }
    }

    const float  invDet = 1.0f / det;
    const __m128 tvec = _mm_sub_ps(a_rayOrg.quad, v0);
    const float  u = VectorLanes::Dot3(tvec, pvec);
    a_uOut = u;
    if (!(u >= 0.0f) || u > det) {
        return false;
    }

    const __m128 qvec = VectorLanes::CrossProduct(tvec, edge1);
    const float  v = VectorLanes::Dot3(a_rayDir.quad, qvec);
    a_vOut = v;
    if (!(v >= 0.0f) || a_uOut + v > det) {
        return false;
    }

    a_tOut = VectorLanes::Dot3(qvec, edge2) * invDet;
    a_uOut *= invDet;
    a_vOut *= invDet;
    return true;
}
