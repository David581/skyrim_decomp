// Source exposure: mixed (the pinned image listing; community declarations; through the included headers, CrashLogger PDB names and the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing, on the message types of the merged skyrim/interface/UISaveLoadManager_990820.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x98e450 HideDialogueMenu_98e450
// CI hash: 0x98e450 ?HideDialogueMenu_98e450@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_98e450.h"

// Asks the dialogue menu to hide, with a message payload whose flag is set.
void HideDialogueMenu_98e450()
{
    ScopedCtx_147420 context(0x46u);
    BSUIMessageData* const message = static_cast<BSUIMessageData*>(CreateMessageData(g_interfaceStrings21a05c8->bsUIMessageData));
    message->data.b = true;
    g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->dialogueMenu, kHideMessage, message);
}
