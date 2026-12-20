// Source exposure: mixed (community declarations; CrashLogger PDB declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82ec80 CombatInventoryItemMagic::CheckBusy
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
#include "CombatInventoryItemMagic_82ec80.h"

// A spell is busy while the wielder's caster for its hand holds a spell, or while the right hand casts dual.
bool CombatInventoryItemMagic::CheckBusy(CombatController* a_controller)
{
    const CombatActorLock attacker(a_controller->GetAttackerRef());
    Actor* const          actor = attacker.actor;
    MagicCaster* const    caster = actor->GetMagicCaster(static_cast<MagicSystem::CastingSource>(itemSlot.equipSlot->Function1536e0()));
    return caster->currentSpell ||
           (caster->GetCastingSource() == MagicSystem::CastingSource::kRightHand && actor->GetIsDualCasting());
}
