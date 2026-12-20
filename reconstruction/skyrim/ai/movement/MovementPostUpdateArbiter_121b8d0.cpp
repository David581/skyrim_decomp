// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x121b8d0 MovementPostUpdateArbiter::~MovementPostUpdateArbiter
// Adapted bodies: none
#include "MovementPostUpdateArbiter_121b8d0.h"

MovementPostUpdateArbiter::~MovementPostUpdateArbiter()
{
    if (unk58) {
        unk58->Slot04(&g_arbiterTag);
        unk58 = nullptr;
    }
}
