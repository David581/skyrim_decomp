// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Source exposure: mixed (community declarations; code and names from the public Fallout 4 decompilation momusdigital/f4_decomp; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; types, offsets and constants from the pinned image listing.
// Adapted bodies: NiBound::ComputeFromData, adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_1_f2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_1_f2.cpp:43
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xefe640 NiBound::ComputeFromData
// CI hash: 0xefe640 ?ComputeFromData@NiBound@@QEAAXHPEBVNiPoint3@@@Z
#include "NiBound_efe640.h"

#include <cmath>

// Centers the sphere on the box around the points and reaches out to the farthest of them.
void NiBound::ComputeFromData(int a_count, const NiPoint3* a_points)
{
    if (a_count <= 0) {
        center = g_pointOrigin331c458;
        radius = 0.0f;
        return;
    }

    NiPoint3 low = a_points[0];
    NiPoint3 high = low;
    for (int i = 1; i < a_count; ++i) {
        if (low.x > a_points[i].x) {
            low.x = a_points[i].x;
        }
        if (low.y > a_points[i].y) {
            low.y = a_points[i].y;
        }
        if (low.z > a_points[i].z) {
            low.z = a_points[i].z;
        }
        if (high.x < a_points[i].x) {
            high.x = a_points[i].x;
        }
        if (high.y < a_points[i].y) {
            high.y = a_points[i].y;
        }
        if (high.z < a_points[i].z) {
            high.z = a_points[i].z;
        }
    }
    center = (high + low) * 0.5f;

    float maxSquared = 0.0f;
    for (int i = 0; i < a_count; ++i) {
        const NiPoint3 offset = a_points[i] - center;
        const float    squared = offset.Dot(offset);
        if (squared > maxSquared) {
            maxSquared = squared;
        }
    }
    radius = std::sqrt(maxSquared);
}
