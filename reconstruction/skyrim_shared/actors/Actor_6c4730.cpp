// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6c4730 Actor::Function6c4730
// Adapted bodies: none
#include "Actor_6c4730.h"

// Repeats slot 0x19 with the same amount when the first attempt failed and cached flag bit 22 is set.
void Actor::Function6c4730(float a_amount)
{
    bool done = Function6c4c10(0x19, a_amount);
    if (currentProcess) {
        bool flagSet = currentProcess->IsCachedFlag22Set();
        if (flagSet && !done) {
            Function6c48b0(0x19, a_amount);
        }
    }
}
