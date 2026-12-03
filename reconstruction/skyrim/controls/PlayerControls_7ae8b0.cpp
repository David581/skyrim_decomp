// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7ae8b0 PlayerControls::Function7ae8b0
// Adapted bodies: none
#include "PlayerControls_7ae8b0.h"

void PlayerControls::Function7ae8b0()
{
    if (!unk0A0) {
        for (PendingControlEntry** it = unk070.begin(); it != unk070.end(); ++it) {
            PendingControlEntry* const entry = *it;
            if (entry->enabled) {
                entry->triggered = true;
            }
        }
    } else {
        data.unk2B = 1;
    }
}
