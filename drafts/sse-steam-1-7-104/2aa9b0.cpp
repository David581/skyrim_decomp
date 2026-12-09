// Near miss: 6.0 alignment distance | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2aa9b0 TESObjectLAND::Function2aa9b0
// Adapted bodies: none
#include "include/2aa9b0/TESObjectLAND_2aa9b0.h"

void TESObjectLAND::Function2aa9b0(TESFile* a_source)
{
    LandReadBuffer scratch;
    if (Function2aeef0(&scratch, a_source, 8)) {
        data.flags |= kFlagLoaded;
    }
}
