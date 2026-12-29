// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AttackData, damageMult, attackChance, attackSpell, flags, attackAngle, strikeAngle, staggerOffset, attackType, knockDown, recoveryTime, staminaMult, BGSKeyword, SpellItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/B/BGSAttackData.h
// BGSAttackData449ed0, BGSAttackData449ed0::event, BGSAttackData449ed0::data, AttackDataDiffers, unk34, a_lhs, a_rhs, differs: GUESS(low); the record is BGSAttackData, whose constructor the merged unit reconstruction/skyrim/ai/combat/BGSAttackData_449d80.h compares; that header has no struct for the data block this function compares as a whole
// BGSAttackData449ed0::unk00, BGSAttackData449ed0::unk08: GUESS(low); not used here, the types are guesses
#pragma once

#include <cstddef>
#include <cstdint>

class BGSKeyword;
class SpellItem;

// The numbers of one attack as the plugin file stores them.
struct AttackData
{
    float         damageMult;     // 00
    float         attackChance;   // 04
    SpellItem*    attackSpell;    // 08
    std::uint32_t flags;          // 10
    float         attackAngle;    // 14
    float         strikeAngle;    // 18
    float         staggerOffset;  // 1C
    BGSKeyword*   attackType;     // 20
    float         knockDown;      // 28
    float         recoveryTime;   // 2C
    float         staminaMult;    // 30
    std::uint32_t unk34;          // 34
};
static_assert(sizeof(AttackData) == 0x38, "AttackData size");

// One attack of a race: the animation event that starts it and its numbers.
struct BGSAttackData449ed0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    const char*  event;        // 10
    AttackData   data;         // 18
};
static_assert(offsetof(BGSAttackData449ed0, event) == 0x10, "event offset");
static_assert(offsetof(BGSAttackData449ed0, data) == 0x18, "data offset");
static_assert(sizeof(BGSAttackData449ed0) == 0x50, "BGSAttackData449ed0 size");

bool AttackDataDiffers(const BGSAttackData449ed0* a_lhs, const BGSAttackData449ed0* a_rhs);  // compared: 0x449ed0
