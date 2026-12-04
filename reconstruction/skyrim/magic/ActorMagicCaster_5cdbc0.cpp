// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5cdbc0 MagicCaster::StartReady
// Adapted bodies: none
#include "ActorMagicCaster_5cdbc0.h"

void MagicCaster::StartReady()
{
    state = State::kReady;
    StartReadyImpl();
    if (state == State::kReady) {
        AdvanceReady(2);
    }
}
