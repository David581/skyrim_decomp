// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x75d480 PlayerCharacter::ReleaseTracked75d480
// Adapted bodies: none
#include "PlayerCharacter_75d480.h"

void PlayerCharacter::ReleaseTracked75d480()
{
    if (tracked) {
        ReleaseTrackedObject3b4b40(tracked, 0);
        trackedState = 0;
        ApplyTracked75d480(tracked);
        tracked = nullptr;
        ResetLoadedBlock6ea4f0(loadedBlock, 0);
    }
    stateFlags &= ~0x40;
}
