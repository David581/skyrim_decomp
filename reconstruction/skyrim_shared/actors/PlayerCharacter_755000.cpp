// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x755000 PlayerCharacter::Function755000
// Adapted bodies: none in this file; the header's reference count bodies resemble the sibling files it cites.
#include "PlayerCharacter_755000.h"

void PlayerCharacter::Function755000(BSLight* a_light, bool a_firstPerson)
{
    if (a_firstPerson) {
        firstPersonLight = a_light;
    } else {
        thirdPersonLight = a_light;
    }
}
