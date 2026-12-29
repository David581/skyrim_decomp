// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community headers; through hkpConvexShape_b419f0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc3b510 hkpConvexVerticesShape::GetAabb
// Adapted bodies: none in this file; the steps of the box stand in AabbSteps_c3b510.h
#include "hkpConvexVerticesShape_c3b510.h"

// The box in the world around the local box of the vertices, grown by the radius and the tolerance.
void hkpConvexVerticesShape::GetAabb(const hkTransform& a_transform, float a_tolerance, hkAabb& a_aabbOut) const
{
    hkVector4 grow;
    grow.quad = _mm_set1_ps(a_tolerance + radius);  // the same number everywhere
    AabbSteps::CalcAabb(a_transform, aabbHalfExtents, aabbCenter, grow, a_aabbOut);
}
