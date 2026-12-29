// Source exposure: mixed (the pinned image listing and its run-time type information; the sources of the included headers, named there).
// Code origin: original reconstruction from the pinned image listing, in the form of the merged ShowModsNotMounted_95dd00 (reconstruction/unmapped/support/FreeFunction_95da80.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the message box part of the compared body, from its look-alike 0x95dd00 (reconstruction/unmapped/support/FreeFunction_95da80.cpp)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x57e940 MarketplaceMenu::Start
// CI hash: 0x57e940 ?Start@MarketplaceMenu@@SAXW4MarketplaceMode@1@@Z
// doNothingCallback: EXE_RTTI
// Slot01, a_button, data: GUESS(low)
#include "MarketplaceMenu_57e940.h"

// Opens the menu, or tells the player that the game needs an update first.
void MarketplaceMenu::Start(MarketplaceMode a_mode)
{
    if (!g_contentManager57fb30) {
        if (g_platform31e0138->Function1253640() == 2) {
            // Hears of the button; there is nothing to do then.
            struct doNothingCallback : public MessageCallback_5b5470
            {
                virtual void Slot01(std::uint8_t) {}
            };

            MessageBoxData_5b5470* const data = new MessageBoxData_5b5470();
            // literal: OBSERVED; length folded. A key of the interface's translation files. The assignment calls String_5b5470::Set, defined in FreeFunction_95da80.h, which takes the length of the text. The extern const char form was tried and did not match: the length is then counted when the game runs.
            data->bodyText = "$CreationsGameUpdateRequired";
            data->unk38 = 0x19;
            data->buttons.Add(g_button18f0418);
            data->callback = new doNothingCallback;
            data->unk48 = 0x0A;
            QueueMessageBox_5b5470(data);
        } else {
            g_marketplaceMode3204de0 = a_mode;
            if (a_mode == kUnk2) {
                g_uiMessageQueue21a05c0->AddMessage(InterfaceStrings::liveInstance->marketplaceMenu, UI_MESSAGE_TYPE::kShow, nullptr);
            } else {
                Function57b940(Function580090);
            }
        }
    }
}
