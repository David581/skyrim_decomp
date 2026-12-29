// Near miss: 95.01% | register-schedule
// Source exposure: mixed (the pinned image listing and its run-time type information; through hkVector4_b06940.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0x1116fc0 hkpMoppCachedShapeMediator::GetProjectionExtents
// CI hash: 0x1116fc0 ?GetProjectionExtents@hkpMoppCachedShapeMediator@@QEBAXAEBUhkVector4@@HPEBUMoppPrimitiveInfo1116fc0@@HAEAM2@Z
// Adapted bodies: none.
#include "include/1116fc0/hkpMoppCachedShapeMediator_1116fc0.h"

void hkpMoppCachedShapeMediator::GetProjectionExtents(
    const hkVector4& a_direction,
    int a_directionIndex,
    const MoppPrimitiveInfo1116fc0* a_primitives,
    int a_numPrimitives,
    float& a_minOut,
    float& a_maxOut) const
{
    (void)a_direction;

    float minVal = cachedPrimitives._data[a_primitives[0].index].extents[a_directionIndex].minExtent;
    float maxVal = cachedPrimitives._data[a_primitives[0].index].extents[a_directionIndex].maxExtent;

    for (int i = 1; i < a_numPrimitives; ++i) {
        const float curMin = cachedPrimitives._data[a_primitives[i].index].extents[a_directionIndex].minExtent;
        const float curMax = cachedPrimitives._data[a_primitives[i].index].extents[a_directionIndex].maxExtent;
        minVal = (minVal < curMin) ? minVal : curMin;
        maxVal = (maxVal > curMax) ? maxVal : curMax;
    }

    a_minOut = minVal;
    a_maxOut = maxVal;
}
