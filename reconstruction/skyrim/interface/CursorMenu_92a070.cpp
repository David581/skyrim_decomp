// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x92a070 CursorMenu::ProcessMessage
// CI hash: 0x92a070 ?ProcessMessage@CursorMenu@@UEAA?AW4UI_MESSAGE_RESULTS@@PEAVUIMessage@@@Z
// Adapted bodies: CursorMenu::ProcessMessage, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141260000_a_o2.cpp:811 (CC0-1.0)
#include "CursorMenu_92a070.h"

// Listens for input while the cursor menu is open, starts the movie at the current cursor position and takes back the cursor input contexts when the menu closes.
UI_MESSAGE_RESULTS CursorMenu::ProcessMessage(UIMessage* a_message)
{
    if (!a_message) {
        return UI_MESSAGE_RESULTS::kPassOn;
    }
    if (a_message->type == UI_MESSAGE_TYPE::kShow) {
        g_menuControls31dfd78->AddHandler(this);
        if (uiMovie) {
            uiMovie->HandleEvent(GFxMouseEvent(GFxEvent::kMouseMove, g_menuCursor3210e38->cursorPosX, g_menuCursor3210e38->cursorPosY, 0.0f));
        }
    } else if (a_message->type == UI_MESSAGE_TYPE::kHide) {
        g_menuControls31dfd78->RemoveHandler(this);
        while (g_controlMap31a5690->PopInputContext(ControlMap::kCursor)) {
        }
    } else if (a_message->type != UI_MESSAGE_TYPE::kChatterEvent) {
        if (a_message->type == UI_MESSAGE_TYPE::kUpdate && a_message->menu == g_interfaceStrings21a05c8->cursorMenu) {
            ResetCursorContext();
        } else {
            IMenu::ProcessMessage(a_message);
        }
    }
    return UI_MESSAGE_RESULTS::kPassOn;
}
