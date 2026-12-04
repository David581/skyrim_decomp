// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x75c250 PlayerCharacter::Function75c250
// Adapted bodies: none
#include "PlayerCharacter_75c250.h"

bool PlayerCharacter::Function75c250(void* a_input)
{
    bool done = BaseStep6d5890(a_input);
    if (done && g_settings219e5c0->count > 0) {
        magicTarget.Apply(a_input);
    }
    return done;
}
