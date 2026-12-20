// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6b1180 Actor::Function6b1180
// Adapted bodies: none
#include "Actor_6b1180.h"

// Refreshes process and ragdoll animation graph state for this actor and clears boolFlags bit 25.
void Actor::Function6b1180()
{
    if (currentProcess && (!gBGSSaveLoadGame || !TestFlagBit(gBGSSaveLoadGame->flags340, 1))) {
        if (TestFlagBit(boolFlags, 28) ||
            (!TestFlagBit(boolFlags, 25) && !Slot99(false) &&
                (!parentCell || parentCell != g_player3230778->parentCell || g_byte219e5f6) && !g_ptr219e570->unk1E7)) {
            currentProcess->Function6e7fc0(this);
        }
    }
    if (Function2e3c90() && IsInRagdollState()) {
        Arg671dc0 arg;
        arg.unk00 = 0;
        arg.unk09 = false;
        arg.unk0A = true;
        arg.unk08 = true;
        Function671dc0(arg);
    }
    boolFlags &= ~(1u << 25);
}
