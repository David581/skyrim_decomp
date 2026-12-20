// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0x9380c0 (no upstream body adapted).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9380c0 ShoutMeter::ProcessMessage
// Adapted bodies: none
#include "ShoutMeter_9380c0.h"

bool ShoutMeter::ProcessMessage(UIMessage* a_message)
{
    if (a_message && a_message->type == 0 && a_message->data &&
        root != nullptr && movieObj.IsDisplayObject() && a_message->data->code == 0xB &&
        callbackName != nullptr) {
        movieObj.Invoke(callbackName);
        return true;
    }
    return false;
}
