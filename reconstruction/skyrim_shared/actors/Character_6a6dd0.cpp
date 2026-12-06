// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6a6dd0 Character::Function6a6dd0
// Adapted bodies: none
#include "Character_6a6dd0.h"

std::uint32_t Character::Function6a6dd0() const
{
    const ActorState& state = *this;
    std::uint32_t mode = 0;
    const FlightPhase6a6dd0 fly = actorState1.flyState;
    if (fly != FlightPhase6a6dd0::kGrounded && fly != FlightPhase6a6dd0::kPerched) {
        return 3;
    }
    if (state.DoGetMoveModeBits(kMoveBit400)) {
        return 2;
    }
    if (state.DoGetMoveModeBits(kMoveBit200)) {
        return 4;
    }
    if (state.DoGetMoveModeBits(kMoveBit80)) {
        return 1;
    }
    if (state.DoGetMoveModeBits(kMoveBit100)) {
        mode = 5;
    }
    return mode;
}
