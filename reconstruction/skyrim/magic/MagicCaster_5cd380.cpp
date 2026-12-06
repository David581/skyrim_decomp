// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5cd380 MagicCaster::Function5cd380
// Adapted bodies: none
#include "MagicCaster_5cd380.h"

void MagicCaster::Function5cd380()
{
    if (activeSpell) {
        chargeTimer = activeSpell->GetBaseTime();
        if (Unk_16()) {
            chargeTimer = AdjustTimer422180(static_cast<ActorValueOwner*>(GetCasterRef5cd380()), chargeTimer);
        }
    }
}
