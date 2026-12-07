// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; an FO4 PDB name via the shared AutoMemContext header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x169820 ExtraDataList::Function169820
// Adapted bodies: none
#include "ExtraDataList_169820.h"

// Stores a nonzero detach time in the detach time record, adding the record when the list has
// none; a zero time removes the record.
void ExtraDataList::Function169820(std::int32_t detachTime)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    if (detachTime) {
        ExtraDetachTime* extra = static_cast<ExtraDetachTime*>(GetByType(ExtraDataType::kDetachTime));
        if (extra) {
            extra->detachTime = detachTime;
        } else {
            extra = new ExtraDetachTime();
            extra->detachTime = detachTime;
            Add(extra);
        }
    } else {
        RemoveByType(ExtraDataType::kDetachTime);
    }
}
