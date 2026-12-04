// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6d7710 Actor::Function6d7710
// Adapted bodies: none
#include "Actor_6d7710.h"

bool Actor::Function6d7710(SpellItem* a_spell)
{
    HasSpellVisitor visitor;
    visitor.spell = a_spell;
    visitor.found = false;
    VisitSpells(visitor);
    return visitor.found;
}
