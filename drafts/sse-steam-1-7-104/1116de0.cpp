// Near miss: 77.52% | control-flow
// Source exposure: mixed (the pinned image listing and its run-time type information; through hkVector4_b06940.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1116de0 hkpMoppCachedShapeMediator::ProjectPrimitives
// CI hash: 0x1116de0 ?ProjectPrimitives@hkpMoppCachedShapeMediator@@QEBAXAEBUhkVector4@@HPEAUMoppPrimitiveInfo1116de0@@HAEAM2@Z
// Adapted bodies: none.
#include "include/1116de0/hkpMoppCachedShapeMediator_1116de0.h"

// Copy cached per-primitive extents along the chosen direction and compute overall min/max bounds.
void hkpMoppCachedShapeMediator::ProjectPrimitives(
    const hkVector4& a_direction,
    int a_directionIndex,
    MoppPrimitiveInfo1116de0* a_primitives,
    int a_numPrimitives,
    float& a_minOut,
    float& a_maxOut) const
{
    (void)a_direction;

    const CachedProjection1116de0& first = cachedPrimitives._data[a_primitives[0].index].extents[a_directionIndex];
    float minVal = first.minExtent;
    float maxVal = first.maxExtent;
    a_primitives[0].minExtent = minVal;
    a_primitives[0].maxExtent = maxVal;

    for (int i = 1; i < a_numPrimitives; ++i) {
        const CachedProjection1116de0& ext = cachedPrimitives._data[a_primitives[i].index].extents[a_directionIndex];
        const float curMin = ext.minExtent;
        const float curMax = ext.maxExtent;
        a_primitives[i].minExtent = curMin;
        a_primitives[i].maxExtent = curMax;
        minVal = (minVal < curMin) ? minVal : curMin;
        maxVal = (maxVal > curMax) ? maxVal : curMax;
    }

    a_minOut = minVal;
    a_maxOut = maxVal;
}
