// Source exposure: mixed (community declarations; CrashLogger PDB declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82e420 Function82e420
// Adapted bodies: none
#include "FreeFunction_82e420.h"

// The controller's attacker's block skill as a fraction.
float Function82e420(CombatController* a_controller)
{
    const CombatActorLock attacker(a_controller->GetAttackerRef());
    return attacker.actor->GetActorValue(ActorValue::kBlock) * kBlockScoreScale;
}
