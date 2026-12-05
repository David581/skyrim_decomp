// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1482b0 Effect::Effect
// Adapted bodies: none
#include "Effect_1482b0.h"

Effect::Effect(EffectSetting* chosenEffect, float magnitudeValue, std::uint32_t durationValue, std::uint32_t areaValue)
{
    baseEffect = chosenEffect;
    SetCost();
    effectItem.area = areaValue;
    effectItem.duration = durationValue;
    effectItem.magnitude = magnitudeValue;
    SetCost();
}
