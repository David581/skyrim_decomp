// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x808880 HitEntryOwner808880::Function808880
// Adapted bodies: none
#include "HitEntryOwner808880_808880.h"

// Resets the entry's hit and passes the entry on, while holding the target reference.
// The owner itself is not read.
void HitEntryOwner808880::Function808880(HitEntry808880* a_entry)
{
    if (a_entry && Unk441910::Function441910(a_entry->unk00)) {
        const RefPtr17ebe0 target(a_entry->target);
        a_entry->hitData.Reset();
        a_entry->hitData.Function7efac0(a_entry);
    }
}
