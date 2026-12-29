// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpConstraintData_b4f760.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x1100be0 hkgpConvexHullImpl::clear
// Adapted bodies: none.
#include "hkgpConvexHullImpl_1100be0.h"

// Makes a box that holds nothing: its corners are the wrong way round.
inline void SetEmpty(hkAabb& a_box)
{
    a_box.min.quad = _mm_set1_ps(3.40282e38f);  // the largest number everywhere
    a_box.max.quad = _mm_set1_ps(-3.40282e38f);  // the smallest number everywhere
}

// Empties the mesh and the lists and sets every result back to its starting value.
void hkgpConvexHullImpl::clear(bool a_keepF0)
{
    mesh.removeAll();
    planes.clear();
    vertices.clear();
    unk70.clear();
    const __m128 farPoint = _mm_setr_ps(0.0f, 0.0f, 0.0f, 3.40282e38f);  // only the last number is large
    unk80.quad = farPoint;
    unk90.quad = farPoint;
    SetEmpty(inputBounds);
    SetEmpty(hullBounds);
    hasMassProperties = false;
    unk1C5 = false;
    hasIndices = false;
    unk1BC = 0;
    transform = g_identityTransform325a850;
    unk170 = g_vector19ba670;
    massMatrix = hkMatrix3::getIdentity();
    unkE0 = g_vector19ba670;
    volume = 0.0f;
    area = 0.0f;
    unk1B8 = -1;
    unk110 = g_vector19ba670;
    unk120 = g_vector19ba670;
    unk100 = g_vector19ba670;
    if (!a_keepF0) {
        unkF0 = g_vector19ba670;
    }
}
