// Source exposure: mixed (merged units of this project; community headers and sibling sources through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9781d0 MenuTransformBlend_9781d0::Apply
// CI hash: 0x9781d0 ?Apply@MenuTransformBlend_9781d0@@QEAAXM@Z
// Adapted bodies: none.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
#include "MenuTransformBlend_9781d0.h"

// Puts the scene a fraction of the way between its two poses, all the way when the time is up; on arrival it plays the sound of the state and lights the chosen skill.
void MenuTransformBlend_9781d0::Apply(float fraction)
{
    if (fraction > 1.0f || startTime + duration < static_cast<float>(g_counterValue3275610)) {
        fraction = 1.0f;
    }
    isRunning = fraction < 1.0f;

    NiQuaternion_9781d0 rotation;
    rotation.Functionef8b30(fraction, from.rotation, to.rotation);
    rotation.ToRotation(node->localRotate);

    NiUpdateData_9781d0 update;
    node->UpdateObjectUpwards(update);
    node->localTranslate = (to.translation - from.translation) * fraction + from.translation;
    node->UpdateObjectUpwards(update);

    if (fraction >= 1.0f) {
        if (state1B8 == kArrived) {
            PlayMenuSound(g_stopSound197f688);
            unk320 = true;
        }
        if (state1B8 == kIdle && !unk31E) {
            Glow& glow = glows[selectedSkill1C0];
            glow.startTime = g_counterValue3275610;
            glow.unk08 = 1;
            PlayMenuSound(g_glowSound1980460);
            unk320 = false;
        }
    }
}
