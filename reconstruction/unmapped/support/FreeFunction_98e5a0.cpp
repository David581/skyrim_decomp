// Source exposure: mixed (the pinned image listing; community declarations; through the included headers, symbol names and the executable's RTTI).
// Code origin: adapted from the look-alike 0x98e450 (same change) and checked against the pinned image listing; on the declarations of FreeFunction_98e450.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x98e5a0 SendVoiceReady_98e5a0
// CI hash: 0x98e5a0 ?SendVoiceReady_98e5a0@@YAXXZ
// Adapted bodies: the compared body, from its look-alike 0x98e450 (unmapped/support/FreeFunction_98e450.cpp, same change)
#include "FreeFunction_98e5a0.h"

// Sends the dialogue menu an update message with the voice ready text.
void SendVoiceReady_98e5a0()
{
    ScopedCtx_147420 context(0x46u);
    BSUIMessageData* const message = static_cast<BSUIMessageData*>(CreateMessageData(g_interfaceStrings21a05c8->bsUIMessageData));
    message->fixedStr = g_interfaceStrings21a05c8->voiceReady;
    g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->dialogueMenu, UI_MESSAGE_TYPE::kUpdate, message);
}
