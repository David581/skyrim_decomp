// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6c7c50 Actor::SetNoBleedoutRecovery
// Adapted bodies: none
#include "Actor_6c7c50.h"

void Actor::SetNoBleedoutRecovery(bool noRecovery)
{
    const bool wasSet = (boolFlags >> 5) & 1;
    if (noRecovery) {
        boolFlags |= 0x20;
    } else {
        boolFlags &= ~0x20u;
    }
    if (wasSet && !noRecovery && !Function6c7c50Check()) {
        Function6d1f40();
    }
}
