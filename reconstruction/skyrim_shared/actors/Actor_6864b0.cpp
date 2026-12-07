// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6864b0 Actor::SetAngryWithPlayerFlag
// Adapted bodies: none
#include "Actor_6864b0.h"

void Actor::SetAngryWithPlayerFlag(bool a_set)
{
    if (a_set != TestBit(stateFlagWord, 11)) {
        PlayerCharacter::singleton->UpdateFactionsA(true);
    }
    if (a_set) {
        stateFlagWord |= 0x800u;
    } else {
        stateFlagWord &= ~0x800u;
    }
}
