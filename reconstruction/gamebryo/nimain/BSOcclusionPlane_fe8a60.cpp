// Source exposure: mixed (local pinned-image analysis and community declarations).
// Code origin: original reconstruction from local observations.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// BSOcclusionPlane, BuildFrustumPlanes: CRASHLOGGER_PDB(59818@2026.10.24)
// 0xfe8a60 BSOcclusionPlane::BuildFrustumPlanes
// CI hash: 0xfe8a60 ?BuildFrustumPlanes@BSOcclusionPlane@@QEAAXAEBUNiPoint3@@@Z
#include "BSOcclusionPlane_fe8a60.h"

// Builds the culling frustum planes extruded from the view position through the plane's corners.
void BSOcclusionPlane::BuildFrustumPlanes(const NiPoint3& a_viewPosition)
{
    NiPoint3 localCorners[4];
    GetCorners(localCorners);

    frustumPlanes.activePlanes = 0x3Fu;
    const NiPlane facePlane(localCorners[0], localCorners[1], localCorners[2]);
    if (facePlane.SignedDistance(a_viewPosition) > 0.0f) {
        frustumPlanes.cullingPlanes[0] = NiPlane(localCorners[1], localCorners[0], localCorners[2]);
        frustumPlanes.activePlanes &= ~2u;
        frustumPlanes.cullingPlanes[2] = NiPlane(localCorners[1], localCorners[0], a_viewPosition);
        frustumPlanes.cullingPlanes[3] = NiPlane(localCorners[3], localCorners[2], a_viewPosition);
        frustumPlanes.cullingPlanes[4] = NiPlane(localCorners[0], localCorners[3], a_viewPosition);
        frustumPlanes.cullingPlanes[5] = NiPlane(localCorners[2], localCorners[1], a_viewPosition);
    } else {
        frustumPlanes.cullingPlanes[0] = NiPlane(localCorners[0], localCorners[1], localCorners[2]);
        frustumPlanes.activePlanes &= ~2u;
        frustumPlanes.cullingPlanes[2] = NiPlane(localCorners[0], localCorners[1], a_viewPosition);
        frustumPlanes.cullingPlanes[3] = NiPlane(localCorners[2], localCorners[3], a_viewPosition);
        frustumPlanes.cullingPlanes[4] = NiPlane(localCorners[3], localCorners[0], a_viewPosition);
        frustumPlanes.cullingPlanes[5] = NiPlane(localCorners[1], localCorners[2], a_viewPosition);
    }

    if (edgeFlags[0] == 1) {
        frustumPlanes.activePlanes &= ~4u;
    }
    if (edgeFlags[1] == 1) {
        frustumPlanes.activePlanes &= ~8u;
    }
    if (edgeFlags[2] == 1) {
        frustumPlanes.activePlanes &= ~16u;
    }
    if (edgeFlags[3] == 1) {
        frustumPlanes.activePlanes &= ~32u;
    }
}
