// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x396b60 BGSPerk::ClearData
// Adapted bodies: none
#include "BGSPerk_396b60.h"

// Frees the perk's entries and conditions.
void BGSPerk::ClearData()
{
    auto& entries = perkEntries;
    if (entries.size) {
        BGSPerkEntry** it = static_cast<BGSPerkEntry**>(entries.data);
        BGSPerkEntry** const end = it + entries.size;
        while (it != end) {
            BGSPerkEntry*& entry = *it;
            if (entry) {
                delete entry;
            }
            ++it;
        }
    }
    if (entries.data) {
        entries.Clear(true);
    }
    perkConditions.Clear();
}
