// Near miss: 35.03% | eh-frame
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x1561d70 BSBatchRenderer::HashTable1561d70::Clear
// Adapted bodies: none
#include "include/1561d70/BSBatchRenderer_1561d70.h"

void BSBatchRenderer::HashTable1561d70::Clear()
{
    if (entries) {
        Entry* entry = entries;
        std::uint32_t remaining = slotCount;
        while (remaining) {
            --remaining;
            if (entry->chain) {
                DestroyEntry1562020(entry, &entry->payload);
                entry->chain = nullptr;
            }
            ++entry;
        }
        MemoryManager::Instance1561d70()->Release1561d70(entries, false);
        slotCount = 0;
        freeCount = 0;
        entries = nullptr;
        usedCount = 0;
    } else {
        slotCount = 0;
        freeCount = 0;
        usedCount = 0;
    }
}
