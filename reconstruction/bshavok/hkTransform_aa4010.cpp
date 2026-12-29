// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xaa4010 hkTransform::IsOk
// CI hash: 0xaa4010 ?IsOk@hkTransform@@QEBA?AUhkBool@@M@Z
// Adapted bodies: none
#include "hkTransform_aa4010.h"

// The square of the length of each axis has to be near one, and the third axis near the cross product of the first two.
hkBool hkTransform::IsOk(float a_tolerance) const
{
    if (fabsf(GetLengthSquared3(rotation[0].quad) - 1.0f) > a_tolerance) {
        return false;
    }
    if (fabsf(GetLengthSquared3(rotation[1].quad) - 1.0f) > a_tolerance) {
        return false;
    }
    const hkVector4 z = rotation[2];
    if (fabsf(GetLengthSquared3(z.quad) - 1.0f) > a_tolerance) {
        return false;
    }
    hkVector4 cross;
    cross.quad = Cross(rotation[0].quad, rotation[1].quad);
    return IsNear3(cross, z, a_tolerance);
}
