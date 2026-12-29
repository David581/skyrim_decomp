// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through the included headers; the FNV sibling's reconstruction; names of the Fallout 3 sibling through a merged header).
// Code origin: adapted from the cited sibling body; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The body of GetAabb follows the FNV sibling, see the .cpp; the name is the one of bshavok/hkpConvexShape_b419f0.h, labelled there
// hkpConvexListShape: EXE_RTTI STANDIN; only what this function needs is declared
// useCachedAabb, aabbHalfExtents, aabbCenter, childShapes: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); as in the merged bshavok/hkpConvexListShape_b459e0.h
// unk30, a_localToWorld, a_tolerance, a_out: GUESS(low)
// hkpConvexShape, radius: from bshavok/hkpConvexShape_b419f0.h, labelled there; hkpShapeContainer, hkTransform, hkAabb, hkArray: from bshavok/hkpCdBody_b3fce0.h, labelled there
// AabbSteps: from bshavok/AabbSteps_c3b510.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/AabbSteps_c3b510.h"
#include "bshavok/hkpConvexShape_b419f0.h"

class hkpConvexListShape : public hkpConvexShape, public hkpShapeContainer
{
public:
    void GetAabb(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const override;  // compared: 0xb455f0

    float                          unk30;            // 30
    hkVector4                      aabbHalfExtents;  // 40
    hkVector4                      aabbCenter;       // 50
    bool                           useCachedAabb;    // 60
    hkArray<const hkpConvexShape*> childShapes;      // 68
};
static_assert(offsetof(hkpConvexListShape, aabbHalfExtents) == 0x40, "hkpConvexListShape::aabbHalfExtents offset");
static_assert(offsetof(hkpConvexListShape, childShapes) == 0x68, "hkpConvexListShape::childShapes offset");
