// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7ce180 ActionActivateDoneHandler::Handle
// Adapted bodies: none
#include "ActionActivateDoneHandler_7ce180.h"

// Takes the reference the actor's process holds for activation, clears it, and has the actor
// activate it while it still resolves; then calls Function6f1280 on the process. Always reports the
// event handled.
bool ActionActivateDoneHandler::Handle(Actor& a_handler, const BSFixedString&)
{
    if (a_handler.currentProcess) {
        ObjectRefHandle    pending;
        const RefPtr17ed00 target(a_handler.currentProcess->Function6f6de0(pending));
        const ObjectRefHandle none{ g_invalidHandle219e55c };
        a_handler.currentProcess->Function6f6e10(none, false);
        if (target) {
            target->Activate(&a_handler, 0, nullptr, 1, false);
        }
        a_handler.currentProcess->Function6f1280(true);
    }
    return true;
}
