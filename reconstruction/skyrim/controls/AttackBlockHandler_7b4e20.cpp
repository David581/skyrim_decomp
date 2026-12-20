// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7b4e20 AttackBlockHandler::SetHeldStateActive
// Adapted bodies: none
#include "AttackBlockHandler_7b4e20.h"

#include <cstring>

void AttackBlockHandler::SetHeldStateActive(bool a_flag)
{
    heldStateActive = a_flag;
    if (!a_flag) {
        unkBA = false;
        unkBB = false;
        std::memset(&unkBC, 0, sizeof(unkBC));
    }
}
