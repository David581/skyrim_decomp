// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6844b0 Actor::SetPlayerIsResistingArrestFromMyFaction
// Adapted bodies: none
#include "Actor_6844b0.h"

void Actor::SetPlayerIsResistingArrestFromMyFaction(bool a_resisting, TESFaction* a_faction)
{
    if (a_faction) {
        if (a_resisting) {
            a_faction->Function3b4b40(true);
            PlayerCharacter::singleton->aiProcess6844b0->Function6eb4f0(0);
            PlayerCharacter::singleton->aiProcess6844b0->Function6fdd60(0);
            a_faction->Function3b5520();
        } else {
            a_faction->Function3b5570();
        }
    }
}
