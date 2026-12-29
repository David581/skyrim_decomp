// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; sibling sources; the pinned image listing; the sources of the included headers).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9694c0 RaceSexMenu::Function9694c0
// CI hash: 0x9694c0 ?Function9694c0@RaceSexMenu@@SAXAEBVFxDelegateArgs@@@Z
// Adapted bodies: through the header, from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT): FxDelegateArgs::operator[] from src/RE/F/FxDelegateArgs.cpp:28.
#include "RaceSexMenu_9694c0.h"

// Script callback: turns the player into the race that was picked, keeps the head parts, and tells the movie the name of the race.
void RaceSexMenu::Function9694c0(const FxDelegateArgs& a_params)
{
    RaceSexMenu* const menu = static_cast<RaceSexMenu*>(a_params.GetHandler());
    if (menu && a_params.GetArgCount() == 2 && !menu->unk1A0) {
        PauseResourceCaching_63bf40();

        const std::uint32_t picked = static_cast<std::uint32_t>(a_params[0]._value.number);
        const std::size_t index = Smaller(picked, menu->sliderData[menu->sexIndex]._size - 1);

        g_player3230778->GetActorBase()->Function3c5850();
        g_player3230778->charGenRace = menu->sliderData[menu->sexIndex][index].race;
        g_player3230778->SwitchRace(menu->sliderData[menu->sexIndex][index].race, false);
        menu->raceIndex = index;

        ScrapHeadParts headParts;
        g_player3230778->GetActorBase()->GenerateFlattenedHeadPartArray(headParts);
        g_player3230778->GetActorBase()->MergeHeadPartList(headParts);
        Function96ada0();
        Function96ab10();

        FxResponseArgsList answer;
        answer.Add(g_player3230778->GetActorBase()->race->GetFullName());
        FxDelegate::Invoke(menu->uiMovie.get(), g_methodName197f018, answer);
        menu->unk1A3 = true;
    }
}
