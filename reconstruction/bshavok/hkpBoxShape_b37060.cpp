// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing; through hkpBoxShape_b37030.h, a sibling body).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-root-includes.json
// 0xb37060 hkpBoxShape_b37060::GetSupportingVertex
// CI hash: 0xb37060 ?GetSupportingVertex@hkpBoxShape_b37060@@QEBAXAEBUhkVector4@@AEAU2@@Z
// Adapted bodies: none
#include "hkpBoxShape_b37060.h"

// Returns the corner of the box that lies farthest along a_direction.
// The w lane holds the number of the corner, one bit for each negative axis, in the form of a float near 0.5.
void hkpBoxShape_b37060::GetSupportingVertex(const hkVector4& a_direction, hkVector4& a_vertexOut) const
{
    // Havok vectors are four-float SSE values; the signs of the direction are moved onto the half extents.
    const __m128 signs = _mm_and_ps(_mm_load_ps(a_direction.quad), g_signMask19e6b60);
    // Flipping by the sign bit gives each half extent the sign of its axis.
    const __m128 corner = _mm_xor_ps(signs, _mm_load_ps(halfExtents.quad));

    union
    {
        __m128       vector;
        std::int32_t words[4];
    } vertex;
    vertex.vector = corner;
    // The mask of negative lanes numbers the corner.
    vertex.words[3] = (_mm_movemask_ps(_mm_cmplt_ps(corner, _mm_setzero_ps())) & 7) | kVertexIdTag;
    // The result is written as one aligned vector.
    _mm_store_ps(a_vertexOut.quad, vertex.vector);
}
