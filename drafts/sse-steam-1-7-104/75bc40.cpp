// Near miss: 77.1% | control-flow
// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x75bc40 PlayerCharacter::Function75bc40
// Adapted bodies: none
#include "include/75bc40/PlayerCharacter_75bc40.h"

void PlayerCharacter::Function75bc40(TrackedObject75bc40* tracked)
{
    if (!tracked) {
        return;
    }
    if (objectCounts.AddExisting(tracked)) {
        return;
    }
    objectCounts.EmplaceBack(tracked, 1);
    if (objectList.FindIndex(tracked) == static_cast<std::uint32_t>(-1)) {
        Function761800(tracked, true);
    }
}
