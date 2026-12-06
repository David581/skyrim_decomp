// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6abaa0 Actor::CheckProcessFlag6abaa0
// Adapted bodies: none
#include "Actor_6abaa0.h"

bool Actor::CheckProcessFlag6abaa0()
{
    ProcessState6abaa0* state = GetProcessState1c8530();
    bool blocked = Probe48(state->hasTarget ? state->target : nullptr);
    bool allowed = !blocked;
    if (allowed && process) {
        return TestBit(process->flags, 4);
    }
    return allowed;
}
