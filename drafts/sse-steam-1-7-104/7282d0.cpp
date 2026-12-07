// Near miss: 44.49% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x7282d0 ActorProcess::RemovePerkEntry7282d0
// Adapted bodies: none known. PerkEntryList7282d0::RemoveAt follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:525 (MIT); that body was not opened.
#include "include/7282d0/ActorProcess_7282d0.h"

void ActorProcess::RemovePerkEntry7282d0(BGSPerkEntry* entry)
{
    if (middleHigh && middleHigh->perkData && entry && entry->GetType() == BGSPerkEntry::kEntryPointType) {
        const std::uint8_t entryPoint = static_cast<BGSEntryPointPerkEntry*>(entry)->entryData.entryPoint;
        if (entryPoint < AIPerkData::kEntryPointCount) {
            PerkEntryList7282d0& list = middleHigh->perkData->entriesByPoint[entryPoint];
            const std::uint32_t index = list.Find(entry);
            if (index < list.counter.used) {
                list.RemoveAt(index);
            }
        }
    }
}
