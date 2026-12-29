// Source exposure: mixed (the two BSMultiBoundSphere units and their community declarations).
// Code origin: the distance calculation shared by BSMultiBoundSphere at 0xfe54f0 and 0xfe58e0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DistanceTo, a_other: GUESS(low); named for the straight-line distance both sphere tests use
#pragma once

#include <cmath>

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8

    float DistanceTo(const NiPoint3& a_other) const
    {
        const float dx = x - a_other.x;
        const float dy = y - a_other.y;
        const float dz = z - a_other.z;
        return std::sqrt(dx * dx + dy * dy + dz * dz);
    }
};
static_assert(sizeof(NiPoint3) == 0xc, "NiPoint3 size");
