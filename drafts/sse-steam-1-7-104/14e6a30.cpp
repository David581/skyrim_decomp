// Near miss: 48.93% | control-flow
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x14e6a30 BSFadeNode::UpdateFadeFromCamera
// Cookbook: 0x14e6a30 16
// Adapted bodies: none
#include "include/14e6a30/BSFadeNode_14e6a30.h"

#include <cmath>

// Decides from the camera distance whether the node is shown fully; returns true when it is.
bool BSFadeNode::UpdateFadeFromCamera(const NiCamera* camera)
{
    if (!g_fadeEnabled20d663c || TestBit(objectFlags, kFadeLockedBit)) {
        return ShowFully();
    }

    float lodScale = camera->lodScale;
    const float dx = worldTranslate.x - camera->worldTranslate.x;
    const float dy = worldTranslate.y - camera->worldTranslate.y;
    const float dz = worldTranslate.z - camera->worldTranslate.z;

    const std::uint8_t kind = GetFadeKind();
    float kindScale = 1.0f;
    if (kind >= 1 && kind <= 10) {
        kindScale = g_fadeKindScales20d6640[GetFadeKind()];
    }
    if (kind == 6) {
        objectFlags &= ~kForcedVisibleFlag;
        currentFade = 0.0f;
        unk134 = worldBound.radius;
    }
    if (kind == 1 || (kind >= 4 && kind <= 6)) {
        unk13C = g_hiddenFadeState20d6690;
        return false;
    }
    if (!(kindScale > 0.0f)) {
        currentFade = 1.0f;
        objectFlags |= kForcedVisibleFlag;
        return true;
    }

    lodScale /= kindScale;
    float distance = std::sqrt(dx * dx + dy * dy + dz * dz);
    distance = distance > 0.0f ? distance : 0.0f;
    const float fadeEnd = g_fadeDistanceMultiplier20d6688 * unk12C;
    const float fadeStart = g_fadeDistanceMultiplier20d6688 * unk128;
    distance *= lodScale;
    if (distance > fadeEnd) {
        return false;
    }
    if (distance > fadeStart) {
        const float alpha = 1.0f - (distance - fadeStart) / (fadeEnd - fadeStart);
        if (alpha < g_minimumFadeAlpha20d6678) {
            return false;
        }
    }
    return ShowFully();
}
