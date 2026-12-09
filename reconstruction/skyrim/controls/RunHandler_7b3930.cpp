// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7b3930 RunHandler::ProcessButton
// CI hash: 0x7b3930 ?ProcessButton@RunHandler@@QEAAXPEAUButtonEvent@@PEAUPlayerControlsData@@@Z
// Adapted bodies: none
#include "RunHandler_7b3930.h"

// Flips the running flag when the button was just pressed or released.
void RunHandler::ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_data)
{
    if (a_event->IsJustPressed() || a_event->IsReleased()) {
        a_data->running = !a_data->running;
    }
}
