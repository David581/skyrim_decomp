// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x16d7e0 ExtraDataList::Function16d7e0
// Adapted bodies: none
#include "ExtraDataList_16d7e0.h"

// Removes the record of type 0x67 when present, under the list write lock.
void ExtraDataList::Function16d7e0()
{
    BSWriteLockGuard guard(_lock);
    ExtraRecord16d7e0* record = FindRecord(0x67);
    if (record) {
        RemoveRecord(record, true);
    }
}
