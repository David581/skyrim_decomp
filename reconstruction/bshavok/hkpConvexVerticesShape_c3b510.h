// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community headers; through hkpConvexShape_b419f0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// hkpConvexVerticesShape: EXE_RTTI STANDIN; only what this function needs is declared
// hkpConvexVerticesShape::aabbHalfExtents, hkpConvexVerticesShape::aabbCenter: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// AabbSteps: from bshavok/AabbSteps_c3b510.h, labelled there
// hkpConvexShape, GetAabb, a_transform, a_tolerance, a_aabbOut: from bshavok/hkpConvexShape_b419f0.h, labelled there
#pragma once

#include "bshavok/AabbSteps_c3b510.h"
#include "bshavok/hkpConvexShape_b419f0.h"

class hkpConvexVerticesShape : public hkpConvexShape
{
public:
    void GetAabb(const hkTransform& a_transform, float a_tolerance, hkAabb& a_aabbOut) const override;  // 07; compared: 0xc3b510

    hkVector4 aabbHalfExtents;  // 30
    hkVector4 aabbCenter;       // 40
};
static_assert(offsetof(hkpConvexVerticesShape, aabbHalfExtents) == 0x30, "hkpConvexVerticesShape::aabbHalfExtents offset");
