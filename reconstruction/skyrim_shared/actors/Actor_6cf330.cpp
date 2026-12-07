// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6cf330 Actor::Function6cf330
// Adapted bodies: none
#include "Actor_6cf330.h"

// With a positive span, runs the follow-up when the process timer is not past base plus span and bit 5 is clear.
void Actor::Function6cf330(float a_base, float a_span)
{
    if (a_span > 0.0f) {
        float timer = 0.0f;
        if (currentProcess) {
            timer = currentProcess->GetTimer727e50();
        }
        if (timer <= a_base + a_span && !TestBit(flags204, 5)) {
            Function693200(false);
        }
    }
}
