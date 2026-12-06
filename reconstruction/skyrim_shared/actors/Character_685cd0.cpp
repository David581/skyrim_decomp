// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x685cd0 Character::GetTurningSpeed
// Adapted bodies: none
#include "Character_685cd0.h"

float Character::GetTurningSpeed()
{
    Movement::MaxSpeeds maxSpeeds;
    if (GetMaxSpeeds685cd0(maxSpeeds)) {
        const float* rotation = maxSpeeds.speeds[Movement::SPEED_DIRECTIONS::kRotations];
        const float walk = rotation[Movement::MaxSpeeds::kWalk];
        const float run = rotation[Movement::MaxSpeeds::kRun];
        return walk > run ? walk : run;
    }
    const FlightPhase685cd0 fly = actorState1.flyState;
    if (fly != FlightPhase685cd0::kGrounded && fly != FlightPhase685cd0::kPerched) {
        return g_flightTurnSpeed20a0398.floatValue;
    }
    return g_groundTurnSpeed20a03b0.floatValue;
}
