// Source exposure: mixed (the pinned image listing; the executable's RTTI; community declarations; through the included headers, symbol names).
// Code origin: adapted from the look-alike 0x98e450 (same change) and checked against the pinned image listing; on the declarations of FreeFunction_98e450.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x98e710 SendKinectState_98e710
// CI hash: 0x98e710 ?SendKinectState_98e710@@YAXI@Z
// Adapted bodies: the compared body, from its look-alike 0x98e450 (unmapped/support/FreeFunction_98e450.cpp, same change)
#include "FreeFunction_98e710.h"

// Sends the Kinect menu the new state; the states 9 and 10 are not reported.
void SendKinectState_98e710(std::uint32_t a_state)
{
    if (a_state != 9 && a_state != 10) {
        ScopedCtx_147420 context(0x46u);
        KinectStateChangeData98e710* const message = static_cast<KinectStateChangeData98e710*>(CreateMessageData(g_interfaceStrings21a05c8->kinectStateData));
        message->state = a_state;
        g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->kinectMenu, UI_MESSAGE_TYPE::kUpdate, message);
    }
}
