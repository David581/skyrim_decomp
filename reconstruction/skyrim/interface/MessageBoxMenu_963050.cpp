// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x963050 MessageBoxMenu::ProcessMessage
// Adapted bodies: none
#include "MessageBoxMenu_963050.h"

UI_MESSAGE_RESULTS MessageBoxMenu::ProcessMessage(UIMessage& message)
{
    if (!uiMovie.object) {
        return kPassOn;
    }
    switch (message.type) {
    case UI_MESSAGE_TYPE::kShow:
        if (g_queuedMessageCount3258418 != 0 && !g_menuManager219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->loadingMenu)) {
            ShowNextMessage();
            return kHandled;
        }
        return kIgnore;
    case UI_MESSAGE_TYPE::kHide:
        if (g_queuedMessageCount3258418 != 0) {
            ShowNextMessage();
            return kIgnore;
        }
        break;
    }
    return IMenu::ProcessMessage(message);
}
