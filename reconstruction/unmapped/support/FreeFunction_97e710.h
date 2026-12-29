// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StatsMenu_9794f0, GetSkillAt, PerkVisitorBase_9794f0, LookupActorValue_4432f0, g_beastMode_3258650: from FreeFunction_9794f0.h, labelled there
// BGSDefaultObjectManager::GetDefaultObject: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; as in the merged skyrim/ai/AIProcess_6f0a20.h
// TESForm: EXE_RTTI STANDIN; only its address is used
// FreeFunction_97e710, GetShownPerkCount, PerkCounter_97e710, count, CountPerks, Player_97e710, race, perkCount, g_player3230778, Global_97e710, value, kBeastRace, kFirstPerkGlobal, kSecondPerkGlobal, a_menu, a_perkTree, a_counter, a_index, result, earned: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_9794f0.h"

class TESForm;

// Partial view of the list of forms that the game itself needs.
class BGSDefaultObjectManager
{
public:
    static TESForm* GetDefaultObject(std::uint32_t a_index);  // callee at 0x154440
};

// Partial view of a global variable of the game data.
struct Global_97e710
{
    std::uint8_t unk00[0x34];  // 00
    float        value;        // 34
};
static_assert(offsetof(Global_97e710, value) == 0x34, "Global_97e710::value offset");

// Partial view of the player.
struct Player_97e710
{
    std::uint8_t       unk000[0x1F8];  // 000
    const TESForm*     race;           // 1F8
    std::uint8_t       unk200[0x911];  // 200
    std::uint8_t       perkCount;      // B11
};
static_assert(offsetof(Player_97e710, race) == 0x1F8, "Player_97e710::race offset");
static_assert(offsetof(Player_97e710, perkCount) == 0xB11, "Player_97e710::perkCount offset");

extern const Player_97e710* g_player3230778;  // external: 0x3230778

// Counts perks of a tree.
struct PerkCounter_97e710 : public PerkVisitorBase_9794f0
{
    PerkCounter_97e710() : count(0) {}

    std::uint32_t count;  // 30
};
static_assert(offsetof(PerkCounter_97e710, count) == 0x30, "PerkCounter_97e710::count offset");

namespace FreeFunction_97e710
{
    void CountPerks(void* a_perkTree, PerkCounter_97e710& a_counter);  // callee at 0x981130

    // The number of perks that the menu shows as left to take.
    std::uint32_t GetShownPerkCount(const StatsMenu_9794f0* a_menu);  // compared: 0x97e710
}
