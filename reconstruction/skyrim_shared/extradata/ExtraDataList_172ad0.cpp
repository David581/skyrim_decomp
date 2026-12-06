// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x172ad0 ExtraDataList::Function172ad0
// Adapted bodies: none
#include "ExtraDataList_172ad0.h"

// Removes the type 0x88 entry when it is present, under the list write lock.
void ExtraDataList::Function172ad0()
{
    BSWriteLockGuard guard(_lock);
    if (FindRecord(0x88)) {
        RemoveExtraDataByType(0x88);
    }
}
