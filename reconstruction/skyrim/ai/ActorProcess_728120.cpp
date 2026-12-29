// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB layouts; the executable's RTTI; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x728120 ActorProcess::AddPerkEntry
// Adapted bodies: none
#include "ActorProcess_728120.h"

// Keeps an entry point perk entry in the sorted array of its entry point. The arrays are made on first use.
void ActorProcess::AddPerkEntry(BGSPerkEntry* a_entry)
{
    if (!middleHigh) {
        return;
    }
    if (!middleHigh->perkData) {
        middleHigh->perkData = new AIPerkData;
    }
    if (a_entry && a_entry->GetType() == PERK_ENTRY_TYPE::kEntryPoint) {
        const std::uint8_t entryPoint = static_cast<BGSEntryPointPerkEntry*>(a_entry)->entryData.entryPoint;
        if (entryPoint < AIPerkData::kEntryPointCount) {
            middleHigh->perkData->perkEntryArrays[entryPoint].InsertSorted(a_entry);
        }
    }
}
