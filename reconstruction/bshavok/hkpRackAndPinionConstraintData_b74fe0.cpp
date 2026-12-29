// Source exposure: mixed (CommonLibSSE-NG declarations; names and declarations from the sibling decompilation through the included bshavok/Globals_b4fe40.h; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; the validity test of the two frames has the shape of the merged 0xb4fe40 (bshavok/Globals_b4fe40)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast.json
// 0xb74fe0 hkpRackAndPinionConstraintData::IsValid
// CI hash: 0xb74fe0 ?IsValid@hkpRackAndPinionConstraintData@@QEBA?AVhkBoolD4FD@@XZ
// Adapted bodies: none.
#include "hkpRackAndPinionConstraintData_b74fe0.h"

#include <cfloat>
#include <cmath>

// Tells whether both frames are orthonormal and the pitch differs from zero by more than the smallest step.
hkBoolD4FD hkpRackAndPinionConstraintData::IsValid() const
{
    return transformA.IsOrthonormal(Data01017d00) && transformB.IsOrthonormal(Data01017d00) && std::fabs(0.0f - pitch) >= FLT_EPSILON;
}
