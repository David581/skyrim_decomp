// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x94b680 LoadingMenu::ProcessMessage
// CI hash: 0x94b680 ?ProcessMessage@LoadingMenu@@UEAA?AW4UI_MESSAGE_RESULTS@@PEAVUIMessage@@@Z
// Adapted bodies: LoadingMenu::ProcessMessage, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141290000_6_o2.cpp:307 (CC0-1.0)
#include "LoadingMenu_94b680.h"

// Resets the loading menu when it opens, shows the place that is being loaded once it is known, and fades the menu out when it closes.
UI_MESSAGE_RESULTS LoadingMenu::ProcessMessage(UIMessage* a_message)
{
    UI_MESSAGE_RESULTS result = UI_MESSAGE_RESULTS::kHandled;
    if (uiMovie && a_message && ((menuFlags & kMenuFlag40) > 0 || a_message->type == UI_MESSAGE_TYPE::kShow)) {
        switch (a_message->type) {
        case UI_MESSAGE_TYPE::kHide:
            g_flag20d8c08 = true;
            g_controlMap31a5690->PushInputContext(ControlMap::kGameplay);
            if (root.IsObject()) {
                root.Invoke(kText18f51e0);
            }
            break;
        case UI_MESSAGE_TYPE::kShow:
            g_flag20d8c08 = true;
            currentLocation = nullptr;
            unk50 = false;
            unk51 = false;
            unk70 = 0;
            loadScreen = nullptr;
            g_owner3230a00->Function98ad10(4);
            Function965710(0);
            RefreshPlatform();
            if (!g_ui219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->unk0C0)) {
                Function98dd00(false, true, 0.0f, true, 0.0f);
            }
            g_controlMap31a5690->PopInputContext(ControlMap::kGameplay);
            // fall through
        case UI_MESSAGE_TYPE::kUpdate: {
            const LoadingMenuData* const data = static_cast<const LoadingMenuData*>(a_message->data);
            if (data && a_message->menu == g_interfaceStrings21a05c8->loadingMenu && !unk51 && root.IsObject() && g_ui219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->unk178)) {
                currentLocation = data->location;
                unk50 = data->unk18;
                Function94bee0();
                root.Invoke(kText18f51d0);
                unk51 = true;
            }
            break;
        }
        default:
            result = IMenu::ProcessMessage(a_message);
            break;
        }
        return result;
    }
    return UI_MESSAGE_RESULTS::kHandled;
}
