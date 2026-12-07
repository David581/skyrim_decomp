// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x14e7120 BSFadeNode::ComputeFadeAlpha
// Adapted bodies: none
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:128 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:32 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#include "BSFadeNode_14e7120.h"

// Returns the fade alpha for the node seen from a viewpoint and reports the distance to it.
float BSFadeNode::ComputeFadeAlpha(const FadeViewpoint& viewpoint, float& distance)
{
    const float kindScale = g_fadeKindScales20d6640[GetFadeKind()];
    float distanceScale;
    if (kindScale > 0.0f) {
        distanceScale = viewpoint.distanceScale / kindScale;
    } else {
        distanceScale = 0.2f;
        if (GetFadeKind() != kAlwaysShownKind) {
            objectFlags |= kForcedVisibleFlag;
            currentFade = 1.0f;
        }
    }

    distance = (worldBound.center - viewpoint.position).Length();
    const float scaled = distance * distanceScale;
    float alpha = 1.0f;
    const float fadeStart = g_fadeDistanceMultiplier20d6688 * unk128;
    if (scaled > fadeStart && g_fadeEnabled20d663c) {
        alpha = 1.0f - (scaled - fadeStart) / (g_fadeDistanceMultiplier20d6688 * unk12C - fadeStart);
    }

    unk148 = unk144;
    unk144 = scaled / 7200.0f;
    if (g_fadeDistanceOverride33d3c54 != -1.0f) {
        unk144 = g_fadeDistanceOverride33d3c54;
    }
    return alpha;
}
