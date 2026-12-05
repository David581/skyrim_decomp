// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xcda3e0 BSXAudio2GameSound::Functioncda3e0
// Adapted bodies: none
#include "BSXAudio2GameSound_cda3e0.h"

void BSXAudio2GameSound::Functioncda3e0(float nearDistance, float farDistance)
{
    unk74 = farDistance;
    curveDistanceScalar = farDistance;
    unk78 = nearDistance;
    falloffPoints[1].distance = Clamp01(nearDistance / farDistance);
    falloffPoints[2].distance = Clamp01(((unk74 - unk78) * 0.25f + unk78) / unk74);
    falloffPoints[3].distance = Clamp01(((unk74 - unk78) * 0.5f + unk78) / unk74);
    falloffPoints[4].distance = Clamp01(((unk74 - unk78) * 0.75f + unk78) / unk74);
    falloffPoints[5].distance = 1.0f;
    UpdateEmitterPosition();
}
