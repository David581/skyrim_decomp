// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x17e0e0 ExtraDataList::Add
// Adapted bodies: none
#include "ExtraDataList_17e0e0.h"

BSExtraData* ExtraDataList::Add(BSExtraData* record)
{
    BSWriteLockGuard guard(_lock);
    return AddExtraDataUnsafe(record);
}
