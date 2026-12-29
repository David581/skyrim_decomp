// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9311c0 HelpMessageManager_9311c0::ShowMessage
// CI hash: 0x9311c0 ?ShowMessage@HelpMessageManager_9311c0@@QEAAXAEBVBSFixedString@@0MMH@Z
// Adapted bodies: none
#include "HelpMessageManager_9311c0.h"

// Takes a hint that is neither listed nor waiting and starts it.
void HelpMessageManager_9311c0::ShowMessage(const BSFixedString& a_id, const BSFixedString& a_text, float a_duration, float a_interval, std::int32_t a_showCount)
{
    if (messages.FindID(a_id) != BSTArrayBase::kNoIndex || waitingIDs.Find(a_id.value) != BSTArrayBase::kNoIndex) {
        return;
    }

    if (messages.QSize() == 0) {
        g_inputDeviceManager3204b30->AddEventSink(this);
    }

    StartMessage(messages.AddMessage(a_id, a_text, a_duration, a_interval, a_showCount));
}
