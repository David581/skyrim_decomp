// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x97e710 FreeFunction_97e710::GetShownPerkCount
// CI hash: 0x97e710 ?GetShownPerkCount@FreeFunction_97e710@@YAIPEBUStatsMenu_9794f0@@@Z
// Adapted bodies: none
#include "FreeFunction_97e710.h"

namespace
{
    // guess: the places of the race and of the two globals in the list of default objects.
    constexpr std::uint32_t kBeastRace = 0x159;
    constexpr std::uint32_t kFirstPerkGlobal = 0x146;
    constexpr std::uint32_t kSecondPerkGlobal = 0x147;
}

// In a beast form the perks come from a global variable, and not more than the counter found in the tree.
std::uint32_t FreeFunction_97e710::GetShownPerkCount(const StatsMenu_9794f0* a_menu)
{
    std::uint32_t result = 0;
    if (g_beastMode_3258650) {
        const TESForm*       race = g_player3230778->race;
        const Global_97e710* earned = reinterpret_cast<const Global_97e710*>(
            race == BGSDefaultObjectManager::GetDefaultObject(kBeastRace)
                ? BGSDefaultObjectManager::GetDefaultObject(kFirstPerkGlobal)
                : BGSDefaultObjectManager::GetDefaultObject(kSecondPerkGlobal));
        void* const        perkTree = LookupActorValue_4432f0(a_menu->GetSkillAt(a_menu->selectedIndex1C0))->perkTree118;
        PerkCounter_97e710 counter;
        CountPerks(perkTree, counter);
        const std::uint32_t found = counter.count;
        if (found && earned) {
            result = static_cast<std::uint32_t>(earned->value);
            result = found < result ? found : result;
        }
    } else {
        result = g_player3230778->perkCount;
    }
    return result;
}
