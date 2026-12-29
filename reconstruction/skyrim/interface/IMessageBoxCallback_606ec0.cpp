// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; through the included merged headers, the sources those name).
// Code origin: original reconstruction from the pinned image listing; the bodies named under Adapted bodies follow merged units of this project
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x606ec0 noCreationsDownloadedCallback::Run
// CI hash: 0x606ec0 ?Run@noCreationsDownloadedCallback@@UEAAXW4Message@IMessageBoxCallback@@@Z
// Adapted bodies: MessageQueue_606ec0::Send, from UIMessageQueue::AddMessage in unmapped/support/UIMessageQueue_1b47f0.cpp, and CreateMessageData_606ec0, from Function90a680 in unmapped/support/FreeFunction_90a680.cpp, both of this project
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "IMessageBoxCallback_606ec0.h"

// The second button starts what the menu offers next; the others forget the selection and tell the menu.
// NOTE: original uses the new message data without a null test.
void noCreationsDownloadedCallback::Run(Message a_msg)
{
    if (a_msg == Message::kUnk1) {
        Function57ebe0(&g_contentOwner3220800);
        return;
    }

    g_selection20baf10.index = -1;
    g_selection20baf10.first = FLT_MAX;
    g_selection20baf10.second = FLT_MAX;

    MessageData_606ec0* const data = CreateMessageData_606ec0(g_interfaceStrings21a05c8_606ec0->dataName48);
    data->enabled = true;
    data->fixedStr = g_interfaceStrings21a05c8_606ec0->text258;
    g_messageQueue21a05c0_606ec0->Send(g_interfaceStrings21a05c8_606ec0->menuNameA8, MessageQueue_606ec0::kUpdate, reinterpret_cast<IUIMessageData*>(data));
}
