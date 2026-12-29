// Source exposure: mixed (community declarations; CrashLogger PDB names, sibling names and the executable's run-time type information through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x972b20 RaceArgs_972b20::Function972b20
// CI hash: 0x972b20 ?Function972b20@RaceArgs_972b20@@QEAAIPEAVTESRace@@@Z
// Adapted bodies: none
#include "RaceArgs_972b20.h"

namespace
{
    // The mark of a description in a file.
    constexpr std::uint32_t kDescriptionField = 0x43534544;
    constexpr std::size_t   kTextAlignment = 8;
    constexpr std::uint32_t kContinue = 1;

    // Copies a text into memory of the thread and keeps the copy in a list that frees it later.
    inline char* CopyText(BSScrapArray<char*>*& a_texts, const char* a_text)
    {
        char* copy = nullptr;
        if (a_text) {
            const std::size_t size = strlen(a_text) + 1;
            copy = static_cast<char*>(GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Allocate(size, kTextAlignment));
            strcpy_s(copy, size, a_text);
            a_texts->Add(copy);
        }
        return copy;
    }
}

// Adds a race that can be played: its name, its description and whether it is the player's go to the movie, an entry goes to both lists.
std::uint32_t RaceArgs_972b20::Function972b20(TESRace* a_race)
{
    if (a_race->GetPlayable()) {
        BSString description;
        a_race->GetDescription(description, nullptr, kDescriptionField);
        const char* const text = CopyText(texts, description.c_str());
        Add(a_race->GetFullName());
        Add(text);
        const TESRace* const playerRace = g_player3230778->GetBase69dcd0()->race;
        Add(static_cast<double>(static_cast<std::int32_t>(a_race == playerRace)));
        RaceEntry_972b20 entry;
        entry.race = a_race;
        AddRace9732f0(first, entry);
        AddRace9732f0(second, entry);
        if (entry.race == g_player3230778->race) {
            if (sex == 0) {
                *selected = first->size() - 1;
            } else {
                *selected = second->size() - 1;
            }
        }
    }
    return kContinue;
}
