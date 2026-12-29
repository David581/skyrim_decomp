// Source exposure: mixed (community headers; the pinned image listing; sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x929620 CreditsMenu::Call
// kShowText, kGetSpeed, kCloseMenu, CreditsFunction: GUESS(low)
// Adapted bodies: those named in the header
#include "CreditsMenu_929620.h"

namespace
{
    // The numbers under which the menu registers its script functions.
    enum CreditsFunction : std::uint32_t
    {
        kShowText = 0,
        kGetSpeed = 1,
        kCloseMenu = 2
    };
}

// Answers the script of the credits movie: loads the text in the file that suits the language, hands out the scrolling speed,
// or closes the menu and returns to the main menu.
void CreditsMenu::Call(Params& a_params)
{
    switch (a_params.userData) {
    case kShowText:
        if (IsLanguage(FixedStrings::GetSingleton()->russian, g_language20779e8.data.s) ||
            IsLanguage(FixedStrings::GetSingleton()->polish, g_language20779e8.data.s)) {
            if (a_params.argCount > 1) {
                Function929a80(&a_params.args[0], &a_params.args[1], g_creditsFilePlru20bab40.data.s);
            } else {
                Function929910(&a_params.args[0], g_creditsFilePlru20bab40.data.s);
            }
        } else {
            if (a_params.argCount > 1) {
                Function929a80(&a_params.args[0], &a_params.args[1], g_creditsFile20bab28.data.s);
            } else {
                Function929910(&a_params.args[0], g_creditsFile20bab28.data.s);
            }
        }
        break;
    case kGetSpeed:
        *a_params.retVal = static_cast<double>(g_creditsSpeed20af270.data.f);
        break;
    case kCloseMenu:
        g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->creditsMenu, UI_MESSAGE_TYPE::kHide, nullptr);
        MainMenu::Function95ab50();
        break;
    }
}
