// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSTempEffectWeaponBlood: EXE_RTTI
// BSTempEffectWeaponBlood::Function4b5fb0, BSFadeNode::Function15153e0, NiObject::Function1558820, kFadeHigh4b5fb0, kFadeLow4b5fb0, kExtraTime4b5fb0, fadeNode, fade, unk10, unk20, unk28: GUESS(low)
#pragma once

#include <cstdint>

class BSFadeNode
{
public:
    void Function15153e0(float a_fade);
};

class NiObject
{
public:
    static void Function1558820(float a_first, float a_second);
};

extern float kFadeHigh4b5fb0;
extern float kFadeLow4b5fb0;
extern float kExtraTime4b5fb0;

class BSTempEffectWeaponBlood
{
public:
    // Advances the fade by a_delta (kept within zero to one), pushes it to the fade node and restarts the timer.
    void Function4b5fb0(float a_delta);  // compared: 0x4b5fb0

    std::uint8_t unk00[0x10];
    // 10
    float        unk10;
    std::uint8_t unk14[0xC];
    // 20
    float        unk20;
    std::uint8_t unk24[0xC];
    // 30
    BSFadeNode*  fadeNode;
    // 38
    float        fade;
};
