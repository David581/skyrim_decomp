// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x776c10 PlayerCharacter::CheckValidTarget
// Adapted bodies: none
#include "PlayerCharacter_776c10.h"

bool PlayerCharacter::CheckValidTarget(TESObjectREFR* target)
{
    bool valid = true;
    if (target && gPlayer776c10->IsPlayerReady776c10()) {
        if (target->IsRelatedTo776c10(gPlayer776c10)) {
            valid = false;
        }
    }
    return valid;
}
