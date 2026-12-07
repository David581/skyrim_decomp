// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x7415a0 PlayerCharacter::Function7415a0
// Adapted bodies: none
#include "PlayerCharacter_7415a0.h"

void PlayerCharacter::Function7415a0(bool reopenMenu)
{
    pendingRestTime = 0.0f;
    if ((flagsBEC & 1) == 0 && g_restFinished20b7468 && reopenMenu) {
        Holder9c0* holder = singleton->holder9C0;
        if (holder->Function78e250() && Function9924d0()) {
            g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->restMenuName, UI_MESSAGE_TYPE::kShow, nullptr);
            return;
        }
    }
    flagsBE9 &= ~4;
    g_manager219e570->Function77cd80();
    g_manager219e570->Function77abd0();
    if (g_restFinished20b7468) {
        ResetHealthAndLimbs();
        bool interrupted = g_restInterrupted3244c85;
        ScriptEventSourceHolder* holder = GetScriptEventSourceHolder();
        TESSleepStopEvent sleepStop{ interrupted };
        holder->sleepStopSource.SendEvent(&sleepStop);
        g_restInterrupted3244c85 = false;
    } else {
        bool interrupted = g_restInterrupted3244c85;
        ScriptEventSourceHolder* holder = GetScriptEventSourceHolder();
        TESWaitStopEvent waitStop{ interrupted };
        holder->waitStopSource.SendEvent(&waitStop);
    }
    g_restFinished20b7468 = true;
}
