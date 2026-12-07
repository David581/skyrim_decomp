// Near miss: 86.67% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x700e00 ActorProcess::PushFlightVector700e00
// Adapted bodies: none
#include "include/700e00/ActorProcess_700e00.h"

void ActorProcess::PushFlightVector700e00(Actor* actor)
{
    if (high) {
        const FlightMode700e00 mode = actor->actorState1.flyState;
        if (mode != FlightMode700e00::kGrounded && mode != FlightMode700e00::kPerched) {
            NiPoint3 vector;
            actor->ComputeFlightVector11d5f80(vector, false);
            actor->SetGraphVariableNiPoint3(FixedStrings::Instance1544f0()->flightVector498, vector);
        }
    }
}
