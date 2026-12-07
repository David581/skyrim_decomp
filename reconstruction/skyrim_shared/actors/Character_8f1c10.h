// Source exposure: mixed (compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Character: EXE_RTTI
// Character::Function8f1c10, RemapClamped8f1c10, input, low, middle, high, lowResult, middleResult, highResult, from, to, fromResult, toResult, share: GUESS(low)
#pragma once

// Maps input from [from, to] onto [fromResult, toResult], clamping the fraction to [0, 1].
inline float RemapClamped8f1c10(float input, float from, float to, float fromResult, float toResult)
{
    float share = (input - from) / (to - from);
    share = share < 0.0f ? 0.0f : share;
    if (share > 1.0f) {
        share = 1.0f;
    }
    return share * (toResult - fromResult) + fromResult;
}

class Character
{
public:
    // A piecewise linear curve through three points: below the middle point it maps
    // [low, middle] onto [lowResult, middleResult], above it [middle, high] onto [middleResult, highResult].
    static float Function8f1c10(float input, float low, float middle, float high,
        float lowResult, float middleResult, float highResult);
};
