// Near miss: 81.29% | eh-frame
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x864550 ThreatMap864550::Clear
// Adapted bodies: none
#include "include/864550/CombatThreat_864550.h"

void ThreatMap864550::Clear()
{
    if (entries) {
        ThreatEntry* entry = entries;
        for (std::uint32_t left = capacity; left-- != 0; ++entry) {
            if (entry->next) {
                entry->OnErase(entry->threat);
                entry->next = nullptr;
                entry->threat.~NiPointer<CombatThreat>();
            }
        }
        freeSlots = capacity;
        lastFree = capacity;
    } else {
        capacity = 0;
        freeSlots = 0;
        lastFree = 0;
    }
}
