// Source exposure: mixed (community declarations; CrashLogger PDB declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x82efd0 CombatInventoryItemShout::CheckShouldEquip
// Adapted bodies: none
#include "CombatInventoryItemShout_82efd0.h"

// A shout is worth equipping while the wielder's voice recovery time is within the setting's limit.
bool CombatInventoryItemShout::CheckShouldEquip(CombatController* a_controller)
{
    const CombatActorLock attacker(a_controller->GetAttackerRef());
    return g_fCombatInventoryShoutMaxRecoveryTime.GetFloat() >= GetVoiceRecoveryTime(attacker.actor);
}
