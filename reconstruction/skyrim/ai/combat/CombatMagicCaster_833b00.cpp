// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x833b00 CombatMagicCaster::CheckTargetValid
// Adapted bodies: none
#include "CombatMagicCaster_833b00.h"

// Checks the actor this caster would cast at against the caster's magic item.
bool CombatMagicCaster::CheckTargetValid(CombatController* a_controller)
{
    const CombatActorLock target(GetCastTarget(a_controller));
    return CheckTargetValid(a_controller, target.actor, inventoryItem);
}
