// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling source; community headers through BSPathingLocation_11b66b0.h).
// Code origin: adapted (BSNavmeshMath::ProjectPointOntoSegment). The fast floating-point recipe fits a function that gives no meaning to values that are not numbers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_5_o2.cpp:148
// Adapted bodies: BSNavmeshMath::ProjectPointOntoSegment, from src/f4staging/f4blk_1424c0000_5_o2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// edge, offset, projection, lengthSquared: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11f8f00 BSNavmeshMath::ProjectPointOntoSegment
// CI hash: 0x11f8f00 ?ProjectPointOntoSegment@BSNavmeshMath@@SAXAEBUNiPoint3@@00AEAU2@@Z
#include "BSNavmeshMath_11f8f00.h"

// Gives the point of the segment that is closest to a_point.
void BSNavmeshMath::ProjectPointOntoSegment(const NiPoint3& a_point, const NiPoint3& a_start, const NiPoint3& a_end, NiPoint3& a_result)
{
    const NiPoint3 edge(a_end.x - a_start.x, a_end.y - a_start.y, a_end.z - a_start.z);
    const NiPoint3 offset(a_point.x - a_start.x, a_point.y - a_start.y, a_point.z - a_start.z);
    const float projection = offset.x * edge.x + offset.y * edge.y + offset.z * edge.z;
    if (!(projection > 0.0f)) {
        a_result = a_start;
        return;
    }

    const float lengthSquared = edge.x * edge.x + edge.y * edge.y + edge.z * edge.z;
    if (lengthSquared <= projection) {
        a_result = a_end;
        return;
    }

    a_result = a_start + edge * (projection / lengthSquared);
}
