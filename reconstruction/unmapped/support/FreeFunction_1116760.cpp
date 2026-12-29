// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (pinned image listing, community declarations and sibling code through hkpFastMeshShape_c79340.h).
// Code origin: reconstructed from the listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0x1116760 ProjectShapeRange
// CI hash: 0x1116760 ?ProjectShapeRange@@YAXAEBUMediator1116760@@AEBUhkVector4@@IPEAUProjection1116760@@HAEAM3@Z
// Adapted bodies: none
#include "FreeFunction_1116760.h"

// Project a nonempty set of children and return the outer endpoints.
void ProjectShapeRange(const Mediator1116760& a_owner, const hkVector4& a_direction,
    unsigned, Projection1116760* a_items, int a_count, float& a_min, float& a_max)
{
    hkpShapeBuffer storage;
    ProjectChild1116760(a_owner, a_direction, a_items[0], storage);
    float low = a_items[0].low;
    float high = a_items[0].high;
    for (std::ptrdiff_t i = 1; i < a_count; ++i) {
        auto& child = a_items[i];
        ProjectChild1116760(a_owner, a_direction, child, storage);
        child.Expand(low, high);
    }
    a_min = low;
    a_max = high;
}
