// Source exposure: mixed (local binary analysis, community declarations and the Fallout 4 symbol file).
// Code origin: original body, with a scalar distance calculation.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Cookbook: 48
// 0xfe58e0 BSMultiBoundSphere::GetPointWithin
#include "BSMultiBoundSphere_fe58e0.h"

// Test whether the point lies strictly inside the sphere.
bool BSMultiBoundSphere::GetPointWithin(const NiPoint3& point) const
{
    return point.DistanceTo(center) < radius;
}
