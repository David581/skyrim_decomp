// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Adapted bodies: none
// 0x69dc40 Actor::IsInSharedCrimeFaction
// CI hash: 0x69dc40 ?IsInSharedCrimeFaction@Actor@@QEAA_NPEAVTESFaction@@@Z
#include "Actor_69dc40.h"

bool Actor::IsInSharedCrimeFaction(TESFaction* other)
{
    if (flags206 & 1) {
        return false;
    }
    TESFaction* faction = nullptr;
    FactionEntry* entry = extraList70.Function171100();
    if (entry) {
        faction = entry->faction;
        if (!faction && entry->flag30) {
            return false;
        }
    }
    if (!faction) {
        if (!objectReference) {
            return false;
        }
        faction = objectReference->crimeFaction;
        if (!faction) {
            return false;
        }
    }
    if (faction == other) {
        return true;
    }
    return faction->Function3b4ca0(other);
}
