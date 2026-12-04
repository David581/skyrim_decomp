// Near miss: 8.5 alignment distance | control-flow
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x96b480 RaceSexMenu::ProcessThumbstick
// Cookbook: 0x96b480 48
// Adapted bodies: none
#include "include/96b480/RaceSexMenu_96b480.h"

bool RaceSexMenu::ProcessThumbstick(ThumbstickEvent* a_event)
{
    if (a_event->xValue != 0.0f && a_event->yValue == 0.0f && g_menuTimer->unk04 / rotateDelay1A4 > 0.45f) {
        rotateHeld1B5 = true;
    }
    if (a_event->xValue == 0.0f && a_event->yValue >= 0.0f) {
        rotateHeld1B5 = false;
    }
    return false;
}
