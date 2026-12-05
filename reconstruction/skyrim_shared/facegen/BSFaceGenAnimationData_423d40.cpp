// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x423d40 BSFaceGenAnimationData::SetKeyframeHold
// Adapted bodies: none
#include "BSFaceGenAnimationData_423d40.h"

void BSFaceGenAnimationData::SetKeyframeHold(bool hold)
{
    if (hold != keyframeHold) {
        if (hold) {
            RestartKeyframe(expressionKeyFrame2);
            RestartKeyframe(modifierKeyFrame);
            RestartKeyframe(phenomeKeyFrame);
        }
        keyframeHold = hold;
    }
}
