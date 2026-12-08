// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x3ccaa0 Actor::Function3ccaa0
// Adapted bodies: none
#include "Actor_3ccaa0.h"

// True when move-mode bit 0x200 is set without 0x400 and the actor is not riding a mount.
bool Actor::Function3ccaa0() const
{
    if (!DoGetMoveModeBits(kMoveBit200) || DoGetMoveModeBits(kMoveBit400)) {
        return false;
    }
    if (!IsAMount() && extraList.HasType(ExtraDataType::kInteraction)) {
        return false;
    }
    return true;
}
