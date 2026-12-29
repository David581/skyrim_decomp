// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x92c8f0 FavoritesMenu::ProcessMessage
// CI hash: 0x92c8f0 ?ProcessMessage@FavoritesMenu@@UEAA?AW4UI_MESSAGE_RESULTS@@PEAVUIMessage@@@Z
// Adapted bodies: FavoritesMenu::ProcessMessage, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141270000_1_f4.cpp:1053 (CC0-1.0)
#include "FavoritesMenu_92c8f0.h"

// Fills the menu when it opens, or refuses to open it with nothing to show; equips from the attack buttons and closes when the last favorite is gone.
UI_MESSAGE_RESULTS FavoritesMenu::ProcessMessage(UIMessage* a_message)
{
    UI_MESSAGE_RESULTS result = UI_MESSAGE_RESULTS::kHandled;
    switch (a_message->type) {
    case UI_MESSAGE_TYPE::kInventoryUpdate: {
        const InventoryUpdateData* const data = static_cast<const InventoryUpdateData*>(a_message->data);
        if (data && data->actor.GetBits() == g_playerHandle3230774.GetBits() && !data->item && !Function92d920()) {
            FxResponseArgs<0> args;
            FxDelegate::Invoke2(uiMovie, kText1975248, args);
        }
        break;
    }
    case UI_MESSAGE_TYPE::kUserEvent: {
        if (!unk71) {
            const UserEventData* const data = static_cast<const UserEventData*>(a_message->data);
            if (data) {
                if (isVampireLord && (data->userEvent == g_userEvents32048d0->unk40 || data->userEvent == g_userEvents32048d0->unk48)) {
                    Function92df60(nullptr);
                } else if (data->userEvent == g_userEvents32048d0->unk40) {
                    Function92df60(Function38fa30(data));
                } else if (data->userEvent == g_userEvents32048d0->unk48) {
                    Function92df60(Function38fa40(data));
                }
            }
        }
        break;
    }
    case UI_MESSAGE_TYPE::kShow:
        g_owner3223e50->Function9513d0();
        if (Function92d920()) {
            if (g_unk3256400) {
                Function92dc10();
            }
        } else {
            g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->cursorMenu, UI_MESSAGE_TYPE::kHide, nullptr);
            result = UI_MESSAGE_RESULTS::kIgnore;
        }
        break;
    default:
        result = IMenu::ProcessMessage(a_message);
        break;
    }
    return result;
}
