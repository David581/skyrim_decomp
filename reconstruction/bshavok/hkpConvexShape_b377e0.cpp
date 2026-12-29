// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xb377e0 hkpConvexShape::getCentre
// CI hash: 0xb377e0 ?getCentre@hkpConvexShape@@UEBAXAEAUQuadVector@@@Z
// Adapted bodies: none.
#include "hkpConvexShape_b377e0.h"

// Takes the middle of the box around the shape.
void hkpConvexShape::getCentre(QuadVector& a_centre) const
{
    Aabb_b377e0 bounds;
    getAabb(g_identity325a850, 0.0f, bounds);
    a_centre.quad = _mm_add_ps(bounds.max.quad, bounds.min.quad);  // both corners together
    a_centre.quad = _mm_mul_ps(_mm_shuffle_ps(g_half19ba490.quad, g_half19ba490.quad, _MM_SHUFFLE(0, 0, 0, 0)), a_centre.quad);  // half of the sum
}
