// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; layout from community declarations
// BGSPerk, PerkData, TESCondition, TESConditionItem, FUNCTION_DATA, perkConditions, head, next, kGetIsSex: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetIsPlayable, Function4a7ae0: CRASHLOGGER_PDB(59818@2026.10.24)
// playableFlag, unk00, unk18, function, PlayerCharacter, singleton, a_target, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PlayerCharacter
{
public:
    static PlayerCharacter* singleton;
};

struct TESConditionItem
{
    // Evaluates this condition item for the given reference.
    bool Function4a7ae0(PlayerCharacter* a_target, bool a_flag);

    TESConditionItem* next;  // 00
    std::uint8_t      unk08[0x10];
    std::uint16_t     function;  // 18
};
static_assert(offsetof(TESConditionItem, function) == 0x18, "function offset");

class BGSPerk
{
public:
    void GetIsPlayable();

    std::uint8_t      unk00[0x53];
    bool              playableFlag;     // 53
    std::uint8_t      unk54[4];
    TESConditionItem* perkConditions;   // 58
};
static_assert(offsetof(BGSPerk, perkConditions) == 0x58, "perkConditions offset");
