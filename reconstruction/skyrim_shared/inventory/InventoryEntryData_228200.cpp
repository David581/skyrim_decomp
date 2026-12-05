// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock guard comes from bscore/BSReadWriteLock.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x228200 InventoryEntryData::DestroyExtraLists
// Adapted bodies: none in this file; the lock guard's bodies are in the shared header it includes.
#include "InventoryEntryData_228200.h"

void InventoryEntryData::DestroyExtraLists()
{
    ExtraListNode228200* node = extraLists;
    while (node && node->entry) {
        ExtraDataList* const extra = node->entry;
        node = node->following;
        {
            BSWriteLockGuard guard(extra->listLock);
            extra->ClearRecords(true);
        }
        delete extra;
    }
}
