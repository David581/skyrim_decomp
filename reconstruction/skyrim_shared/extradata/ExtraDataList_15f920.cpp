// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; an FO4 PDB name via the shared AutoMemContext header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15f920 ExtraDataList::Function15f920
// Adapted bodies: none
#include "ExtraDataList_15f920.h"

// Gives the lock record the given lock data, freeing the data it held before, or adds a new lock
// record holding it. Returns the record.
ExtraLock* ExtraDataList::Function15f920(REFR_LOCK* data)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    ExtraLock* extra = static_cast<ExtraLock*>(GetByType(ExtraDataType::kLock));
    if (extra) {
        if (extra->lock != data) {
            delete extra->lock;
            extra->lock = data;
        }
    } else {
        extra = new ExtraLock(data);
        Add(extra);
    }
    return extra;
}
