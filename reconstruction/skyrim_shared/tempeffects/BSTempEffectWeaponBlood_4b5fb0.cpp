// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x4b5fb0 BSTempEffectWeaponBlood::Function4b5fb0
// Adapted bodies: none
#include "BSTempEffectWeaponBlood_4b5fb0.h"

void BSTempEffectWeaponBlood::Function4b5fb0(float a_delta)
{
    float value = fade + a_delta;
    value = value < 0.0f ? 0.0f : value;
    fade = value < 1.0f ? value : 1.0f;
    fadeNode->Function15153e0(fade);
    NiObject::Function1558820(kFadeLow4b5fb0, kFadeHigh4b5fb0);
    unk10 = kExtraTime4b5fb0 + unk20;
}
