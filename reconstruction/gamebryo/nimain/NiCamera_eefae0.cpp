// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: original reconstruction from local observations.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// NiCamera, NiFrustum, viewFrustum, minNearPlaneDist, maxFarNearRatio, fLeft, fRight, fTop, fBottom, fNear, fFar, bOrtho: CRASHLOGGER_PDB(59818@2026.10.24)
// SetViewFrustum: GUESS(low) STANDIN
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xeefae0 NiCamera::SetViewFrustum
// CI hash: 0xeefae0 ?SetViewFrustum@NiCamera@@QEAAXAEBUNiFrustum@@@Z
#include "NiCamera_eefae0.h"

// Copy the view frustum into the camera while clamping the near plane to valid limits.
void NiCamera::SetViewFrustum(const NiFrustum& frustum)
{
    viewFrustum.fNear = frustum.fNear;
    const float ratioNear = frustum.fFar / maxFarNearRatio;
    if (viewFrustum.fNear < ratioNear) {
        viewFrustum.fNear = ratioNear;
    }
    if (viewFrustum.fNear < minNearPlaneDist) {
        viewFrustum.fNear = minNearPlaneDist;
    }
    viewFrustum.fLeft = frustum.fLeft;
    viewFrustum.fRight = frustum.fRight;
    viewFrustum.fTop = frustum.fTop;
    viewFrustum.fBottom = frustum.fBottom;
    viewFrustum.fFar = frustum.fFar;
    viewFrustum.bOrtho = frustum.bOrtho;
}
