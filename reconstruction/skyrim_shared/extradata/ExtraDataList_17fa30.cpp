// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x17fa30 ExtraDataList::RemoveExtra17fa30
// Adapted bodies: none
#include "ExtraDataList_17fa30.h"

void ExtraDataList::RemoveExtra17fa30(BSExtraData* record, bool destroy)
{
    BSWriteLockGuard guard(_lock);
    RemoveExtraDataUnsafe(record, destroy);
}
