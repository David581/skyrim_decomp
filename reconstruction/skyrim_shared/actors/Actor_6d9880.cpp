// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6d9880 Actor::DispelAlteredStates
// Adapted bodies: none
#include "Actor_6d9880.h"

void Actor::DispelAlteredStates(std::uint32_t a_keepArchetype)
{
    if ((magicTarget.stateFlags & 2) && a_keepArchetype != 0xB) {
        magicTarget.DispelByArchetype5d12d0(0xB, false);
    }
    if (Function6756b0() && a_keepArchetype != 0x29) {
        magicTarget.DispelByArchetype5d12d0(0x29, false);
    }
}
