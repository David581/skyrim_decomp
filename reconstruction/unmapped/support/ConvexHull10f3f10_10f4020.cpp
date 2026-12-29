// Source exposure: mixed (the pinned image listing; the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0x10f4020 ConvexHull10f3f10::GetFarthestVertex
// CI hash: 0x10f4020 ?GetFarthestVertex@ConvexHull10f3f10@@QEBAXW4HullSource10f3f10@@AEBUhkVector4@@AEAU3@@Z
// Adapted bodies: none
#include "ConvexHull10f3f10_10f4020.h"

// Compares the distance to every corner.
void ConvexHull10f3f10::GetFarthestVertex(HullSource10f3f10 a_source, const hkVector4& a_point, hkVector4& a_farthest) const
{
    if (a_source == HullSource10f3f10::kSource) {
        const HullData10f3f10& data = *impl;
        float farthestDistance = 0.0f;
        a_farthest = a_point;
        for (const HullVertex10f3f10* vertex = data.firstVertex; vertex; vertex = vertex->next) {
            const hkVector4 position = data.GetSourcePosition(*vertex);
            const float distance = DistanceSquared10f3f10(a_point, position);
            if (distance > farthestDistance) {
                farthestDistance = distance;
                a_farthest = position;
            }
        }
    } else {
        const HullData10f3f10& data = *impl;
        float farthestDistance = 0.0f;
        a_farthest = a_point;
        for (const HullVertex10f3f10* vertex = data.firstVertex; vertex; vertex = vertex->next) {
            const hkVector4 position = data.GetInternalPosition(*vertex);
            const float distance = DistanceSquared10f3f10(a_point, position);
            if (distance > farthestDistance) {
                farthestDistance = distance;
                a_farthest = position;
            }
        }
    }
}
