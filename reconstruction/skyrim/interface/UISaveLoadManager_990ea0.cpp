// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x990ea0 UISaveLoadManager::PostSaveRequest
// Adapted bodies: none
#include "UISaveLoadManager_990ea0.h"

void UISaveLoadManager::PostSaveRequest(void* request)
{
    if (g_uiSaveLoadManager31e0140->AcceptRequest(request)) {
        BSUIMessageData* const message = static_cast<BSUIMessageData*>(CreateMessageData(g_messageDataName3258b70));
        message->data.u = 1;
        message->fixedStr = g_requestText3258b28;
        g_uiMessageQueue21a05c0->AddMessage(g_uiSaveLoadManager31e0140->ownerMenu, UI_MESSAGE_TYPE::kUpdate, message);
    }
}
