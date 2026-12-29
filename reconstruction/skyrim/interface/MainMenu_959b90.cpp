// Source exposure: mixed (the pinned image listing and its run-time type information; the sources of the included headers, named there).
// Code origin: original reconstruction from the pinned image listing, in the form of the merged ShowModsNotMounted_95dd00 (reconstruction/unmapped/support/FreeFunction_95da80.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the message box part of the compared body, from its look-alike 0x95dd00 (reconstruction/unmapped/support/FreeFunction_95da80.cpp)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x959b90 MainMenu::OpenCreationClubMenu
// CI hash: 0x959b90 ?OpenCreationClubMenu@MainMenu@@SAXXZ
// errorCallback: EXE_RTTI
// Slot01, data: GUESS(low)
#include "MainMenu_959b90.h"

// Opens the paid content from the main menu, or tells the player that the service cannot be reached.
void MainMenu::OpenCreationClubMenu()
{
    if (!Function95b410()) {
        if (!GetProcessUtility_959b90()->unk11F) {
            // Goes back to the menu's entries when the player has read the message.
            struct errorCallback : public MessageCallback_5b5470
            {
                virtual void Slot01(std::uint8_t)
                {
                    if (g_target3258220) {
                        g_target3258220->Function95b5e0();
                    }
                }
            };

            MessageBoxData_5b5470* const data = new MessageBoxData_5b5470();
            // literal: OBSERVED; length folded. A key of the interface's translation files. The assignment calls String_5b5470::Set, defined in FreeFunction_95da80.h, which takes the length of the text. The extern const char form was tried and did not match: the length is then counted when the game runs.
            data->bodyText = "$CreateAcct_BNET_CANNOT_CONNECT";
            data->unk38 = 0x19;
            data->buttons.Add(g_button18eee18);
            data->callback = new errorCallback;
            data->unk48 = 0x0A;
            QueueMessageBox_5b5470(data);
            if (g_target3258220) {
                g_target3258220->Function95b5e0();
            }
        } else {
            MarketplaceMenu::Start(MarketplaceMenu::kUnk0);
            g_musicSound20bb370.FadeOutAndRelease(static_cast<std::uint16_t>(g_musicFadeOut20bb2d0));
            g_musicEnabled3258209 = true;
            g_playCount325822c = 0xFFFFFFFF;
            g_fadeTime3258228 = static_cast<std::uint16_t>(g_musicFadeIn20bb300);
            Function600430();
        }
    }
}
