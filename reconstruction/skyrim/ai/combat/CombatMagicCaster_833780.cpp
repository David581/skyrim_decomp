// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x833780 CombatMagicCaster::CheckTargetValid
// CI hash: 0x833780 ?CheckTargetValid@CombatMagicCaster@@SA_NPEAVCombatController@@PEAVActor@@PEAVCombatInventoryItemMagic@@@Z
// Adapted bodies: CombatMagicCaster::CheckTargetValid from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_4_f4.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_4_f4.cpp:667
#include "CombatMagicCaster_833780.h"

// True when the item's effect passes its conditions for the target and its effect kind accepts that target.
bool CombatMagicCaster::CheckTargetValid(CombatController* a_controller, Actor* a_target, CombatInventoryItemMagic* a_item)
{
    bool                  valid = false;
    const CombatActorLock attacker(a_controller->GetAttackerRef());
    EffectSetting* const  condition = a_item->effect->baseEffect;
    if (condition->CheckConditions(a_target, attacker.actor)) {
        const Effect*                        effect = a_item->effect;
        EffectSetting* const                 setting = effect->baseEffect;
        ActiveEffectFactory::CheckTargetArgs checkTarget(a_target, attacker.actor, effect->GetMagnitude(), setting, a_item->GetMagic());
        if (ActiveEffectFactory::CheckTargetOverride(a_item->effect, checkTarget)) {
            valid = true;
        }
    }
    return valid;
}
