// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6e7560 AIProcess::Update
// Adapted bodies: none
#include "AIProcess_6e7560.h"

void AIProcess::Update(Actor* actor, float delta)
{
    if (!actor) {
        return;
    }

    if (high) {
        UpdateHigh(actor, delta);
        return;
    }

    if (middleHigh) {
        UpdateMiddleHigh(actor, delta);
        return;
    }

    if (delta > static_cast<float>(g_lowProcessUpdateInterval)) {
        UpdateLow(actor, true);
    }

    actor->UpdateLowMovement(0.0f);
}
