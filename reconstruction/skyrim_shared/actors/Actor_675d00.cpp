// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x675d00 Actor_675d00::TryChangeSkyCellActorsProcessLevel
// Adapted bodies: none
#include "Actor_675d00.h"

// Transitions an actor in the current worldspace sky cell between active 3D and background process states.
bool Actor_675d00::TryChangeSkyCellActorsProcessLevel()
{
    TESObjectCELL* cell = parentCell;
    bool skipSkyCell = !cell || cell != (g_tes->worldSpace ? g_tes->worldSpace->GetSkyCell() : nullptr) || Function675c30();

    if (Slot70() && !Function6abb90(PlayerCharacter::singleton) && (skipSkyCell || !cell || !g_tes->Function1a2200(cell, true)))
    {
        Function17fcd0(false, false);
        g_processLists->Function7812e0(formType == 0x3E ? this : nullptr);
        return true;
    }

    if (!Slot70() && !skipSkyCell && !g_processManager->Function196600(this) && cell && g_tes->Function1a2200(cell, true))
    {
        ProcessManager675d00* pm = g_processManager;
        pm->Function195c90(this, g_tes->Function1a3b50(cell, false), true);
        g_processLists->Function7812e0(formType == 0x3E ? this : nullptr);
        return true;
    }

    return false;
}
