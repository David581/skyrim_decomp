// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x16e3d0 ExtraDataList::Function16e3d0
// Adapted bodies: none
#include "ExtraDataList_16e3d0.h"

// Removes the type 0x1D entry when a type 0x87 entry is present, under the list write lock.
void ExtraDataList::Function16e3d0()
{
    BSWriteLockGuard guard(_lock);
    if (FindRecord(0x87)) {
        RemoveExtraDataByType(0x1D);
    }
}
