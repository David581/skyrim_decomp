// Source exposure: mixed (local pinned-image analysis and community declarations).
// Code origin: original reconstruction from local observations.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xfe99a0 BSOcclusionPlane::TestViewPosition
// CI hash: 0xfe99a0 ?TestViewPosition@BSOcclusionPlane@@QEAA_NAEBUNiPoint3@@@Z
#include "BSOcclusionPlane_fe99a0.h"

// Rebuilds the plane frustum for the view position and tests whether the plane faces it.
bool BSOcclusionPlane::TestViewPosition(const NiPoint3& a_viewPosition)
{
    if (!twoSided) {
        NiPoint3 localCorners[4];
        NiFrustumPlanes localPlanes;
        // NOTE: original calls CopyFrustumPlanes here to refresh frustumPlanes into localPlanes even though only localCorners is tested below.
        CopyFrustumPlanes(a_viewPosition, localPlanes);
        GetCorners(localCorners);

        const NiPlane facePlane(localCorners[0], localCorners[1], localCorners[2]);
        return facePlane.WhichSide(a_viewPosition) == NiPlane::kNegativeSide;
    }
    return true;
}
