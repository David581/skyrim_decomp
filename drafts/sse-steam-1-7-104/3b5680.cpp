// Near miss: 46.46% | register-schedule
// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x3b5680 TESFaction::VisitAll
// Adapted bodies: none
#include "include/3b5680/TESFaction_3b5680.h"

void TESFaction::VisitAll()
{
    TESDataHandler* const handler = g_dataHandler219ded8;
    for (TESForm** it = handler->Factions().begin(); it != handler->Factions().end();) {
        if (Visit3b5b70(*it) != kKeepVisiting) {
            it = handler->Factions().end();
        } else {
            ++it;
        }
    }
}
