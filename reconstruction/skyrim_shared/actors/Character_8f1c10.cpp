// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8f1c10 Character::Function8f1c10
// Adapted bodies: none
#include "Character_8f1c10.h"

float Character::Function8f1c10(float input, float low, float middle, float high,
    float lowResult, float middleResult, float highResult)
{
    float result;
    if (input > middle) {
        result = RemapClamped8f1c10(input, middle, high, middleResult, highResult);
    } else {
        result = RemapClamped8f1c10(input, low, middle, lowResult, middleResult);
    }
    return result;
}
