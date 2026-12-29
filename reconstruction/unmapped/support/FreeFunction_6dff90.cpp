// Source exposure: mixed (the pinned image listing; community declarations; through the included headers, image run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6dff90 Function6dff90
// CI hash: 0x6dff90 ?Function6dff90@@YA_NPEAXPEAVActionData6dff90@@@Z
// Adapted bodies: none
#include "FreeFunction_6dff90.h"

// Checks and plays an action and reports how that went. An action whose result asked for it at the start is then processed
// once more with its events and two of its flags cleared.
bool Function6dff90(void* a_unused, ActionData6dff90* a_action)
{
    bool repeat = false;
    if (Prepare1f3b80(a_action)) {
        repeat = a_action->result == ActionData6dff90::kRepeat;
    }
    bool played = g_actionChecker31df410->Check54fac0(a_action);
    if (played) {
        played = g_actionPlayer3243eb8->Play7d7ac0(a_action);
    }
    g_actionLog3230a30->Report6e2250(a_action, played);
    if (repeat) {
        a_action->flags &= ~ActionData6dff90::kActionFlags;
        a_action->ClearEvents();
        return a_action->Process();
    }
    return played;
}
