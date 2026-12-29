// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (pinned image listing, CommonLibSSE-NG declarations through the list shape unit and the sources of the shared mesh and transform headers).
// Code origin: reconstruction from the pinned image listing with the project adaptations below.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc58390 ShapeBounds
// Adapted bodies: ShapeBounds uses the initial corners from TriangleBounds in bshavok/FreeFunction_c581a0.cpp (CC0-1.0) and the child bounds loop from hkpListShape::GetAabb in bshavok/hkpListShape_b403d0.cpp (MIT).
#include "FreeFunction_c58390.h"

// Bound every child in mesh space using the subpart's shared rotation and translation.
void ShapeBounds(const hkpExtendedMeshShape::ShapesSubpart& a_part, hkAabb& a_out)
{
    a_out.min.quad = _mm_set1_ps(3.40282e38f);  // start every minimum near the float limit
    a_out.max.quad = _mm_xor_ps(a_out.min.quad, g_signBits1864da0.quad);  // opposite initial corner

    hkTransform transform;
    transform.translation = a_part.translation.quad;
    SetRotation(transform, a_part.rotation);
    const auto& children = a_part.childShapes;
    for (int i = 0; i < children._size; ++i) {
        const auto* child = static_cast<const MeshChildShape*>(children._data[i]._ptr);
        hkAabb box;
        child->GetAabb(transform, 0.0f, box);
        a_out.min.quad = _mm_min_ps(a_out.min.quad, box.min.quad);  // componentwise lower bounds
        a_out.max.quad = _mm_max_ps(a_out.max.quad, box.max.quad);  // componentwise upper bounds
    }
}
