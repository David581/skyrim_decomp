// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x171a30 ExtraDataList::MarkIgnoredBySandbox
// Adapted bodies: none
#include "ExtraDataList_171a30.h"

// Adds or removes the marker that keeps sandboxing actors away from this reference.
void ExtraDataList::MarkIgnoredBySandbox(bool ignored)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    BSExtraData* marker = GetByType(ExtraDataType::kIgnoredBySandbox);
    if (!marker) {
        if (ignored) {
            Add(new ExtraIgnoredBySandbox());
        }
    } else if (!ignored) {
        RemoveExtraData(marker, true);
    }
}
