// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: written from the pinned image listing; the class declarations and GetCurrentCombatController follow the merged skyrim/ai/combat/CombatBehaviorContextShout_8d0de0.h (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// 0x8b4860 CombatCasterData::Function8b4860
// CI hash: 0x8b4860 ?Function8b4860@CombatCasterData@@QEAA_NXZ
// Adapted bodies: GetCurrentCombatController, from skyrim/ai/combat/CombatBehaviorContextShout_8d0de0.h, on main, MIT
#include "CombatCasterData_8b4860.h"

// Tells whether a cast can start now: nothing is being cast, the function at 0x6cbc60 allows the hand, the right hand is
// not part of a dual cast, and the combat caster agrees.
bool CombatCasterData::Function8b4860()
{
    const CombatActorLock            attacker(GetCurrentCombatController()->GetAttackerRef());
    Character* const                 attackerActor = static_cast<Character*>(attacker.actor);
    bool                             started = false;
    const MagicSystem::CastingSource source = magicCaster->GetCastingSource();
    if (!magicCaster->currentSpell && attackerActor->Function6cbc60(source) &&
        (source != MagicSystem::CastingSource::kRightHand || !attackerActor->GetIsDualCasting())) {
        started = caster->CheckStartCast(GetCurrentCombatController());
    }
    return started;
}
