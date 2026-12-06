// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x170720 ExtraDataList::Function170720
// Adapted bodies: none
#include "ExtraDataList_170720.h"

// Stores the starting world or cell in its record, adding the record when the list has none; a
// null form removes the record.
void ExtraDataList::Function170720(TESForm* startPlace)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    if (!startPlace) {
        RemoveByType(ExtraDataType::kStartingWorldOrCell);
        return;
    }
    ExtraStartingWorldOrCell* extra = static_cast<ExtraStartingWorldOrCell*>(GetByType(ExtraDataType::kStartingWorldOrCell));
    if (!extra) {
        extra = new ExtraStartingWorldOrCell();
        Add(extra);
    }
    extra->startingWorldOrCell = startPlace;
}
