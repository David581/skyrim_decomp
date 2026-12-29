// Source exposure: mixed (CrashLogger PDB names and layout; community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x855b90 CombatState_855b90::ResetConfidence
// CI hash: 0x855b90 ?ResetConfidence@CombatState_855b90@@QEAAXXZ
// Adapted bodies: none
#include "CombatState_855b90.h"

// Updates the timers, then reads the attacker's confidence into both levels.
void CombatState_855b90::ResetConfidence()
{
    const CombatActorLock attacker(controller->GetAttackerRef());
    UpdateTimers855c70();
    const std::int8_t confidence = static_cast<std::int8_t>(attacker.actor->GetActorValue(kConfidence));
    unk6C = confidence;
    confidenceLevel = confidence;
    unkA0 = false;
}
