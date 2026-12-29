// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation (the constructor and its member list), checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x832a90 CombatMagicItemData_832a90::CombatMagicItemData_832a90
// CI hash: 0x832a90 ??0CombatMagicItemData_832a90@@QEAA@PEAVMagicItem@@PEAVCombatController@@@Z
// Adapted bodies: the constructor, from src/f4staging/f4blk_141050000_3_o2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0)
#include "CombatMagicItemData_832a90.h"

// Starts without a best effect and notes how the item is cast and at whom.
CombatMagicItemData_832a90::CombatMagicItemData_832a90(MagicItem* a_magicItem, CombatController* a_controller) :
    magic(a_magicItem),
    combatController(a_controller),
    bestEffect(nullptr),
    bestEffectScore(-1.0f),
    bestEffectData(nullptr),
    totalScore(0.0f)
{
    isConcentration = magic->GetCastingType() == CastingType::kConcentration;
    isSelf = magic->GetDelivery() == Delivery::kSelf;
}
