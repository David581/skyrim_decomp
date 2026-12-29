// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing; the sources of the included headers; sibling sources).
// Code origin: original, written from the pinned image listing; the partial classes follow the merged skyrim/interface/RaceSexMenu_9694c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x969710 RaceSexMenu::Function969710
// CI hash: 0x969710 ?Function969710@RaceSexMenu@@SAXAEBVFxDelegateArgs@@@Z
// Adapted bodies: through the header, from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT): FxDelegateArgs::operator[] from src/RE/F/FxDelegateArgs.cpp:28.
#include "FreeFunction_969710.h"

// Script callback: gives the player the sex that was picked and keeps the head parts.
void RaceSexMenu::Function969710(const FxDelegateArgs& a_params)
{
    PauseResourceCaching_63bf40();

    RaceSexMenu* const menu = static_cast<RaceSexMenu*>(a_params.GetHandler());
    std::int32_t sex;
    if (a_params.GetArgCount() > 0) {
        sex = Clamp(static_cast<std::uint32_t>(a_params[0]._value.number), 0, 1);
    } else {
        sex = 0;
    }

    if (menu && sex != g_player3230778->Function675bc0()) {
        g_player3230778->GetActorBase()->Function3c5850();
        g_player3230778->GetActorBase()->SetSex(sex);
        menu->sexIndex = sex;
        g_player3230778->GetCurrentProcess()->sub_14067E3B0(kResetFlag);

        ScrapHeadParts headParts;
        g_player3230778->GetActorBase()->GenerateFlattenedHeadPartArray(headParts);
        g_player3230778->GetActorBase()->MergeHeadPartList(headParts);
        Function96ada0();
        Function96ab10();
        menu->unk1A4 = true;
    }
}
