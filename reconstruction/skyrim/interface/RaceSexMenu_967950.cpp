// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x967950 RaceSexMenu::RaceSexMenu
// CI hash: 0x967950 ??0RaceSexMenu@@QEAA@XZ
#include "RaceSexMenu_967950.h"

#include <cstring>

namespace
{
constexpr std::uint32_t kRaceSexMenuFlags = 0x709;
constexpr std::uint32_t kRaceSexInputContext = 3;
constexpr std::int8_t   kRaceSexDepth = 3;
}

// Sets the menu up from the player's character and asks the memory manager for two things whose meaning is not known.
RaceSexMenu::RaceSexMenu() :
    unk188(0),
    unk190(0),
    unk19C(false),
    unk19D(false),
    unk19E(true),
    unk1A0(false),
    unk1A2(false),
    unk1A3(false),
    unk1A4(false),
    unk1A5(false)
{
    Function63bf70();
    menuFlags = kRaceSexMenuFlags;
    inputContext = kRaceSexInputContext;
    depthPriority = kRaceSexDepth;
    sex = Function675bc0(g_player3230778);
    hasName = std::strcmp(static_cast<FullName967950&>(static_cast<TESFullName&>(*g_player3230778->GetActorBase())).GetFullName(), GetText967950(g_defaultPlayerName20af258)) != 0;
    screenWidth = static_cast<float>(g_screenWidth33363c4);
    Functioncdd6b0(&MemoryManager::Instance());
    Functioncdd740(&MemoryManager::Instance());
}
