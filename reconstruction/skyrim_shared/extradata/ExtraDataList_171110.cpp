// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x171110 ExtraDataList::Function171110
// Adapted bodies: none
#include "ExtraDataList_171110.h"

// Removes the record of type 0x5B when present, under the list write lock.
void ExtraDataList::Function171110()
{
    BSWriteLockGuard guard(_lock);
    ExtraRecord171110* record = FindRecord(0x5B);
    if (record) {
        RemoveRecord(record, true);
    }
}
