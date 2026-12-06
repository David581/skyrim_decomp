// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x169b80 ExtraDataList::Function169b80
// Adapted bodies: none
#include "ExtraDataList_169b80.h"

// Removes the record of type 0x93 when present, under the list write lock.
void ExtraDataList::Function169b80()
{
    BSWriteLockGuard guard(_lock);
    ExtraRecord169b80* record = FindRecord(0x93);
    if (record) {
        RemoveRecord(record, true);
    }
}
