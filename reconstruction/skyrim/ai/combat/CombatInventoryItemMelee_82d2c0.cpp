// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82d2c0 CombatInventoryItemMelee::CalculateScore
// CI hash: 0x82d2c0 ?CalculateScore@CombatInventoryItemMelee@@UEAAMPEAVCombatController@@@Z
// Adapted bodies: CombatInventoryItemMelee::CalculateScore from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141040000_e_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141040000_e_o2.cpp:227
#include "CombatInventoryItemMelee_82d2c0.h"

// Scores the weapon by the damage it does for the attacker, less a penalty when it goes in the left hand.
float CombatInventoryItemMelee::CalculateScore(CombatController* a_controller)
{
    TESForm* const weapon = item;
    float          score;
    {
        const CombatActorLock attacker(a_controller->GetAttackerRef());
        score = CombatFormulas::CalcCombatWeaponDPS(attacker.actor, weapon, nullptr,
                                                    reinterpret_cast<CombatController_82d2c0*>(a_controller)->combatStyle);
    }
    const BGSEquipSlot* const slot = itemSlot.equipSlot;
    score -= slot == BGSDefaultObjectManager::GetLeftHandEquip() ? fCombatInventoryDualWieldScorePenalty.GetFloatValue() : 0.0f;
    return score;
}
