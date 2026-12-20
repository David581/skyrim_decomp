// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7cf2a0 IdleDialogueExitHandler::Handle
// Adapted bodies: none
#include "IdleDialogueExitHandler_7cf2a0.h"

// When the actor's process has an idle from Function6ff3e0, sets it up as a special idle aimed at the
// reference Function6ff420 names. Always reports the event handled.
bool IdleDialogueExitHandler::Handle(Actor& a_handler, const BSFixedString&)
{
    AIProcess* const process = a_handler.currentProcess;
    if (process) {
        TESIdleForm* const idle = process->Function6ff3e0();
        const RefPtr17ed00 target(process->Function6ff420());
        if (idle) {
            process->SetupSpecialIdle(&a_handler, kUnknownAction40, idle, true, true, target.get());
        }
    }
    return true;
}
