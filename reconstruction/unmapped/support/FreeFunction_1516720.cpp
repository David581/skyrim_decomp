// Source exposure: mixed (CrashLogger PDB names; community declarations; names from solved units of this project; sibling sources f3_decomp and f4_decomp, not opened while drafting; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// 0x1516720 BuildTransformedBoxPlanes
// CI hash: 0x1516720 ?BuildTransformedBoxPlanes@@YAXAEAUNiFrustumPlanes@@AEBUNiPoint3@@1AEBUNiTransform@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
#include "FreeFunction_1516720.h"

// Builds the six planes of the box between two corners after the transform has moved both corners.
void BuildTransformedBoxPlanes(NiFrustumPlanes& a_planes, const NiPoint3& a_low, const NiPoint3& a_high, const NiTransform& a_transform)
{
    const NiPoint3 low = a_transform * a_low;
    const NiPoint3 high = a_transform * a_high;

    a_planes.cullingPlanes[0] = NiPlane(low, NiPoint3(high.x, high.y, low.z), NiPoint3(high.x, low.y, low.z));
    a_planes.cullingPlanes[1] = NiPlane(high, NiPoint3(low.x, low.y, high.z), NiPoint3(high.x, low.y, high.z));
    a_planes.cullingPlanes[2] = NiPlane(low, NiPoint3(low.x, high.y, high.z), NiPoint3(low.x, high.y, low.z));
    a_planes.cullingPlanes[3] = NiPlane(high, NiPoint3(high.x, low.y, low.z), NiPoint3(high.x, high.y, low.z));
    a_planes.cullingPlanes[4] = NiPlane(high, NiPoint3(low.x, high.y, low.z), NiPoint3(low.x, high.y, high.z));
    // NOTE: original uses the x of the high corner for the height of the second point here
    a_planes.cullingPlanes[5] = NiPlane(low, NiPoint3(high.x, low.y, high.x), NiPoint3(low.x, low.y, high.z));
    a_planes.activePlanes = NiFrustumPlanes::kAllPlanes;
}
