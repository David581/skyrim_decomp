// Near miss: 32.95% | register-schedule
// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x6a7100 Character::Function6a7100
// Adapted bodies: none
#include "include/6a7100/Character_6a7100.h"
#include <cfloat>

std::int32_t Character::Function6a7100(const BSScrapArray<PlacedPoint6a7100>& a_points) const
{
    float nearest = FLT_MAX;
    std::int32_t nearestIndex = -1;
    for (std::uint32_t i = 0; i < a_points.used; ++i) {
        const float distance = data.location.DistanceSquaredTo(a_points.entries[i].where);
        if (nearest > distance) {
            nearestIndex = i;
            nearest = distance;
        }
    }
    return nearestIndex;
}
