// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed, through CombatGroup_81c560.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the image takes the square root in place, without the call for a negative number that precise floating point keeps.
// 0x81b390 CombatGroupAvoid81b390::AddAvoidArea
// CI hash: 0x81b390 ?AddAvoidArea@CombatGroupAvoid81b390@@QEBAPEAVAvoidAreaArray81b390@@PEAX00PEAV2@@Z
// Adapted bodies: none
#include "CombatGroup_81c560_81b390.h"

namespace
{
    constexpr float kLeastRadius = 1024.0f;
    constexpr float kGroupCostFactor = 4.0f;
}

// Adds the area around the bounding box of the group to the areas to avoid, and makes the array when there is none
// yet. Returns the array.
AvoidAreaArray81b390* CombatGroupAvoid81b390::AddAvoidArea(void* a_unused1, void* a_unused2, void* a_unused3, AvoidAreaArray81b390* a_areas) const
{
    float radius = kLeastRadius;
    NiPoint3_81c560 corners[8];
    Function81ca00(corners, false);

    const NiPoint3_81c560 sum(corners[0].x + corners[7].x, corners[0].y + corners[7].y, corners[0].z + corners[7].z);
    const NiPoint3_81c560 middle = sum * 0.5f;
    const float sqrLength = (corners[0] - corners[7]).SqrLength();
    if (sqrLength > kLeastRadius * kLeastRadius) {
        radius = sqrtf(sqrLength);
    }

    AvoidAreaArray81b390* areas = a_areas;
    if (!areas) {
        areas = new AvoidAreaArray81b390();
    }
    areas->AddUnchecked(AvoidArea81b390(middle, radius, g_fMovementTargetAvoidCost_20a48c8 * kGroupCostFactor));
    return areas;
}
