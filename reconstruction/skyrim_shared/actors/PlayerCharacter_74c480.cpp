// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x74c480 PlayerCharacter::Function74c480
// Adapted bodies: none
#include "PlayerCharacter_74c480.h"

static const float kFullTurn = 6.2831855f;

float PlayerCharacter::Function74c480()
{
    float heading = HeadingStep673820(false) + headingOffset;
    while (!(heading >= 0.0f)) {
        heading += kFullTurn;
    }
    while (heading > kFullTurn) {
        heading -= kFullTurn;
    }
    return heading;
}
