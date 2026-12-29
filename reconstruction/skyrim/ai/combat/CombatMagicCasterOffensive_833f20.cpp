// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layout; community declarations; the pinned image listing; the Fallout 4 counterpart was read to confirm the pairing, nothing was adapted from it).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x833f20 CombatMagicCasterOffensive_833f20::NotifyStartCast
// CI hash: 0x833f20 ?NotifyStartCast@CombatMagicCasterOffensive_833f20@@UEAAXPEAVCombatController@@@Z
// Adapted bodies: none
#include "CombatMagicCasterOffensive_833f20.h"

// A concentration spell is held for the time the attacker's skill with it gives.
void CombatMagicCasterOffensive_833f20::NotifyStartCast(CombatController* a_combatController)
{
    if (magicItem->GetCastingType() == kConcentrationCastingType) {
        const CombatActorLock attacker(a_combatController->GetAttackerRef());
        startCastTimer.Start(Function8f25d0(attacker.actor, magicItem));
    }
}
