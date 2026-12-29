// Source exposure: mixed (pinned image, project headers, community declarations and sibling code through hkpFastMeshShape_c79340.h).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0x11168f0 MoppMediator11168f0::GetExtents
// CI hash: 0x11168f0 ?GetExtents@MoppMediator11168f0@@QEBAXAEBUhkVector4@@HPEBUhkpMoppPrimitiveId@@HAEAM2@Z
// Adapted bodies: none.
#include "MoppMediator11168f0_11168f0.h"

// Bound all child projections along one direction.
void MoppMediator11168f0::GetExtents(const hkVector4& direction, int,
    const hkpMoppPrimitiveId* primitives, int count, float& low, float& high) const
{
    hkpShapeBuffer buffer;
    float minimum, maximum;
    Project(primitives[0].key, direction, buffer, minimum, maximum);
    for (int i = 1; i < count; ++i) {
        float childLow, childHigh;
        Project(primitives[i].key, direction, buffer, childLow, childHigh);
        minimum = childLow >= minimum ? minimum : childLow;
        maximum = childHigh <= maximum ? maximum : childHigh;
    }
    low = minimum;
    high = maximum;
}
