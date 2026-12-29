// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82e640 CombatInventoryItemTorch::CheckShouldEquip
// CI hash: 0x82e640 ?CheckShouldEquip@CombatInventoryItemTorch@@UEAA_NPEAVCombatController@@@Z
// Adapted bodies: CombatInventoryItemTorch::CheckShouldEquip from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141040000_f_f4.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141040000_f_f4.cpp:1571
#include "CombatInventoryItemTorch_82e640.h"

// A torch stays out while it is already in the left hand and otherwise is drawn when it is dark enough, unless the
// attacker flees.
bool CombatInventoryItemTorch::CheckShouldEquip(CombatController* a_controller)
{
    if (!static_cast<CombatController_82e640*>(a_controller)->IsFleeing()) {
        const CombatActorLock lock(a_controller->GetAttackerRef());
        Actor_82e640* const   attacker = static_cast<Actor_82e640*>(lock.actor);
        const TESForm* const  torch = item;
        bool                  equip;
        if (attacker->currentProcess->GetEquippedLeftHand() == torch) {
            equip = true;
        } else {
            equip = attacker->CalculateDarkEnoughForTorch();
        }
        return equip;
    }
    return false;
}
