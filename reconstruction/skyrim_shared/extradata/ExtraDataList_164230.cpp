// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x164230 ExtraDataList::DropExtra164230
// Adapted bodies: none
#include "ExtraDataList_164230.h"

void ExtraDataList::DropExtra164230()
{
    // kind 0x20; its community enumerator name was not looked up
    BSExtraData* record = GetByType(static_cast<ExtraDataType>(0x20));
    BSWriteLockGuard guard(_lock);
    RemoveExtraDataUnsafe(record, true);
}
