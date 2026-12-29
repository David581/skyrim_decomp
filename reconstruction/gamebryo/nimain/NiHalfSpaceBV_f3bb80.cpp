// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0xf3bb80 NiHalfSpaceBV::NiHalfSpaceBV
// CI hash: 0xf3bb80 ??0NiHalfSpaceBV@@QEAA@AEBVNiPoint3@@0@Z
// Adapted bodies: NiHalfSpaceBV::NiHalfSpaceBV, from momusdigital/f4_decomp
// src/f4staging/f4blk_141bf0000_0_o2.cpp, revision ac7151ed, CC0-1.0.
#include "NiHalfSpaceBV_f3bb80.h"

#include <cmath>

// Makes the plane through a point with the direction of the normal, scaled to unit length.
NiHalfSpaceBV::NiHalfSpaceBV(const NiPoint3& a_point, const NiPoint3& a_normal)
{
    center = a_point;

    NiPlane newPlane;
    const float normalX = a_normal.x;
    const float normalY = a_normal.y;
    const float normalZ = a_normal.z;
    float distance = normalX * a_point.x;
    distance += normalY * a_point.y;
    distance += normalZ * a_point.z;
    float length = std::sqrt(normalX * normalX + normalY * normalY + normalZ * normalZ);
    float x;
    float y;
    float z;
    if (length > 1e-6f) {
        const float inverse = 1.0f / length;
        x = inverse * normalX;
        y = inverse * normalY;
        z = inverse * normalZ;
    } else {
        length = 0.0f;
        x = 0.0f;
        y = 0.0f;
        z = 0.0f;
    }
    newPlane.normal.x = x;
    newPlane.normal.y = y;
    newPlane.normal.z = z;
    newPlane.constant = distance / length;
    plane.normal = newPlane.normal;
    plane.constant = newPlane.constant;
}
