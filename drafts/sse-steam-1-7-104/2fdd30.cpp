// Near miss: 76.99% | control-flow
// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2fdd30 TESObjectREFR::TickExpiringEntries
// Adapted bodies: none
#include "include/2fdd30/TESObjectREFR_2fdd30.h"

// Counts every entry of the loaded reference down by the frame time and drops the ones that ran out.
void TESObjectREFR::TickExpiringEntries()
{
    LOADED_REF_DATA* loaded = loadedData;
    if (!loaded || !(loaded->entries.items.count > 0)) {
        return;
    }
    for (EntryList2fdd30::Iterator slot = loaded->entries.Begin(); slot != loaded->entries.Stop();) {
        ExpiringEntry2fdd30* const entry = *slot;
        entry->remaining -= g_frameSeconds3275608;
        if (!(entry->remaining > 0.0f)) {
            slot = loaded->entries.EraseAt(slot);
            delete entry;
        } else {
            ++slot;
        }
    }
}
