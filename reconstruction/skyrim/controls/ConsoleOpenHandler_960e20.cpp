// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x960e20 ConsoleOpenHandler::ProcessButton
// CI hash: 0x960e20 ?ProcessButton@ConsoleOpenHandler@@QEAA_NPEAUButtonEvent@@@Z
// Adapted bodies: none
#include "ConsoleOpenHandler_960e20.h"

// Calls the helper on this when the event's value is nonzero and its held duration is zero,
// then returns true. Otherwise returns false without calling it.
bool ConsoleOpenHandler::ProcessButton(ButtonEvent* a_event)
{
    if (a_event->value != 0.0f && a_event->heldDownSecs == 0.0f) {
        Function90a820();
        return true;
    }
    return false;
}
