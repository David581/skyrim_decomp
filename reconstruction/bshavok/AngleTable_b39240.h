// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AngleTable, SetTriangleNormal, FindSector, GetAngle, points, a_first, a_second, a_third, a_normalOut, a_unk1, a_unk2: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class AngleTable
{
public:
    // The direction at right angles to the triangle through three points, with the length 1.
    static void  SetTriangleNormal(const hkVector4& a_first, const hkVector4& a_second, const hkVector4& a_third, hkVector4& a_normalOut);  // compared: 0xb38940
    std::int32_t FindSector() const;
    float        GetAngle(float& a_unk1, float& a_unk2) const;  // compared: 0xb392b0

    hkVector4 points[4];  // 00, the ends of an edge, then the third point of each of the two triangles on it
};
