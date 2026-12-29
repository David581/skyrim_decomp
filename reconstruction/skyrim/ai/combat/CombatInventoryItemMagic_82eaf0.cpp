// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82eaf0 CombatInventoryItemMagic::CalculateScore
// CI hash: 0x82eaf0 ?CalculateScore@CombatInventoryItemMagic@@SAMPEAUCombatController_82eaf0@@PEAVMagicItem@@W4TYPE@CombatInventoryItem@@M@Z
// Adapted bodies: CombatInventoryItemMagic::CalculateScore from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141040000_e_f4.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141040000_e_f4.cpp:719
#include "CombatInventoryItemMagic_82eaf0.h"

// Scores a magic item by how much the combat style favours its kind, by its range and by what the cast would do; an
// item that cannot be judged scores -1.
float CombatInventoryItemMagic::CalculateScore(CombatController_82eaf0* a_combatController, MagicItem* a_item, TYPE a_type, float a_maxRange)
{
    float score = -1.0f;
    if (a_item) {
        CombatMagicItemData data(a_item, a_combatController);
        if (data.Evaluate()) {
            score = 1.0f;
            switch (a_type) {
            case TYPE::kMagic:
                score = a_combatController->combatStyle->magicScoreMult;
                break;
            case TYPE::kShout:
                score = a_combatController->combatStyle->shoutScoreMult;
                break;
            case TYPE::kStaff:
                score = a_combatController->combatStyle->staffScoreMult;
                break;
            }
            if (a_maxRange > fCombatRangedDistance.GetFloatValue()) {
                score *= fCombatInventoryRangedScoreMult.GetFloatValue();
            }
            score *= data.score;
        }
    }
    return score;
}
