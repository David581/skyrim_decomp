// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x96b0d0 MenuEventHandler::CanProcess
// Adapted bodies: none
#include "MenuEventHandler_96b0d0.h"

// Accepts rotate events, left mouse clicks, or mouse movement when gamepad input is disabled.
bool MenuEventHandler::CanProcess(InputEvent* a_event)
{
    const UserEvents* userEvents = g_userEvents;
    if (a_event->QUserEvent() != userEvents->rotate) {
        if (a_event->eventType == InputEventType::kButton) {
            if (a_event->device != InputDevice::kMouse || static_cast<IDEvent*>(a_event)->idCode != 0) {
                return false;
            }
        } else if (a_event->eventType != InputEventType::kMouseMove || g_inputDeviceManager->IsGamepadEnabled()) {
            return false;
        }
    }

    return true;
}
