// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x65a160 Main::Function65a160
// CI hash: 0x65a160 ?Function65a160@Main@@QEAAXXZ
// Adapted bodies: none
#include "Main_65a160.h"

// Updates the TES grid at the player's position when no update is suspended globally
// and this object's flag is clear; then calls Functionec1d30 with 1 in either case.
// The owner stays Main: no callee or vtable evidence names another class.
void Main::Function65a160()
{
    if (!g_updateSuspended && !skipUpdate) {
        g_tes->UpdateGridForPosition(g_playerCharacter->PositionOrAlternate(), true);
    }
    return Functionec1d30(1);
}
