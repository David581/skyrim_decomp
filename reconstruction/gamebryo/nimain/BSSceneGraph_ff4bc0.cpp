// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the public Fallout 4 sibling source (f4_decomp); through NiNode_ee24d0.h, sibling decompilation code).
// Code origin: adapted from the Fallout 4 decompilation; members and slots follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json (fast floating point)
// Adapted bodies: BSSceneGraph::SetViewDistanceBasedOnFrameRate from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cd0000_e_f2.cpp (CC0-1.0).
// 0xff4bc0 BSSceneGraph::SetViewDistanceBasedOnFrameRate
// CI hash: 0xff4bc0 ?SetViewDistanceBasedOnFrameRate@BSSceneGraph@@UEAAXM@Z
#include "BSSceneGraph_ff4bc0.h"

#include <cmath>

// Moves the far plane of the camera toward the distance that the current frame rate allows.
void BSSceneGraph::SetViewDistanceBasedOnFrameRate(float a_frameTime)
{
    if (!bAutoViewDistance) {
        return;
    }

    static float currentDistance = GetFarDistance();

    if (a_frameTime <= 1.0f / iAutoViewLowFrameRate && a_frameTime >= 1.0f / iAutoViewHiFrameRate) {
        return;
    }

    const float farDistance = GetFarDistance();
    const float minDistance = static_cast<float>(iAutoViewMinDistance);
    const float share = (1.0f / a_frameTime - iAutoViewLowFrameRate) / iAutoViewHiFrameRate;

    float targetDistance = minDistance;
    if (share > 1.0f) {
        targetDistance = farDistance;
    } else if (share > 0.0f) {
        targetDistance = (farDistance - minDistance) * share + minDistance;
    }

    if (std::fabs(targetDistance - currentDistance) > 10.0f) {
        NiFrustum frustum = camera->viewFrustum;
        currentDistance += (targetDistance - currentDistance) * a_frameTime;
        frustum.fFar = currentDistance;
        camera->SetViewFrustum(frustum);
    }
}
