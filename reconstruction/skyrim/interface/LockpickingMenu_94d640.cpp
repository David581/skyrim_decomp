// Source exposure: mixed (class names from the image's RTTI; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x94d640 LockpickingMenu::AcceptsInput
// Adapted bodies: none
#include "LockpickingMenu_94d640.h"

bool LockpickingMenu::AcceptsInput(InputEvent* event)
{
    if (!shown || !ready || busy || closing) {
        return false;
    }
    if (event->QUserEvent() == g_lockpickEventA3258008 || event->QUserEvent() == g_lockpickEventB3258010 ||
        event->QUserEvent() == g_lockpickEventC3258028 || event->QUserEvent() == g_lockpickEventD3258030) {
        return true;
    }
    return g_lockpickSetting20bb0b8 && event->eventType == kGamepadEvent && event->unk28 > 1;
}
