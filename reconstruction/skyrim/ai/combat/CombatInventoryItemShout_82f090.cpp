// Source exposure: mixed (community declarations; CrashLogger PDB declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82f090 CombatInventoryItemShout::CheckBusy
// Adapted bodies: none
#include "CombatInventoryItemShout_82f090.h"

// A shout is busy while the wielder's state call returns nonzero.
bool CombatInventoryItemShout::CheckBusy(CombatController* a_controller)
{
    const CombatActorLock attacker(a_controller->GetAttackerRef());
    return Function6d9250(attacker.actor) != 0;
}
