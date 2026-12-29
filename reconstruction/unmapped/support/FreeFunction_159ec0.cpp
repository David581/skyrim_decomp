// Source exposure: mixed (the pinned image listing; community declarations through the included bscore headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x159ec0 Function159ec0
// Adapted bodies: none
#include "FreeFunction_159ec0.h"

// Replaces the copyable records of a_list with copies of those of the source list, when one is given.
void Function159ec0(ExtraDataList_159ec0* a_list, const ExtraDataList_159ec0* a_source)
{
    AutoMemContext context(kExtraDataContext_159ec0);
    // BUG: original takes the lock of the source before it tests a_source for null.
    BSReadLockGuard sourceGuard(a_source->lock);
    BSWriteLockGuard guard(a_list->lock);
    a_list->RemoveCopyable();
    if (a_source) {
        for (const BSExtraData_159ec0* record = a_source->First(); record; record = record->next) {
            a_list->CopyRecord(record);
        }
    }
}
