// Source exposure: mixed (sibling symbol evidence; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xbb8320 BSInterpValueModifier::Update
// Adapted bodies: none
#include "BSInterpValueModifier_bb8320.h"

void BSInterpValueModifier::Update(float a_unused, float a_timeStep)
{
    timeStep = a_timeStep;
    const float start = source;
    result = start + Functionbbea80(gain, a_timeStep) * (target - start);
}
