// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; an FO4 PDB name via the shared AutoMemContext header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x170df0 ExtraDataList::Function170df0
// Adapted bodies: none
#include "ExtraDataList_170df0.h"

// Sets the object health record's value, adding a record with that value when the list has none.
void ExtraDataList::Function170df0(float health)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    ExtraObjectHealth* extra = static_cast<ExtraObjectHealth*>(GetByType(ExtraDataType::kObjectHealth));
    if (!extra) {
        Add(new ExtraObjectHealth(health));
    } else {
        extra->health = health;
    }
}
