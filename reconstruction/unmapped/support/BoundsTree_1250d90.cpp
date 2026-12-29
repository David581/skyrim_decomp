// Source exposure: mixed (community declarations; the executable's run-time type information; sibling sources through the origin check; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// 0x1250d90 BoundsTree::Start
// CI hash: 0x1250d90 ?Start@BoundsTree@@QEAAXAEBUNiPoint3@@M@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
#include "BoundsTree_1250d90.h"

// Start again with a single node that holds only the point, and with a radius that is never below the smallest one.
void BoundsTree::Start(const NiPoint3& a_point, float a_radius)
{
    const float kSmallestRadius = 2.0f;

    nodes.Clear();
    nodes.Add(a_point, a_point, a_point, 0.0f);
    radius = a_radius > kSmallestRadius ? a_radius : kSmallestRadius;
    unk1C = 0;
    unk20 = 0;
    unk24 = 0;
    unk28 = 0;
    unk2C = 0;
}
