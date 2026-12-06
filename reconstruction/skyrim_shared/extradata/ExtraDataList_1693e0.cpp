// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1693e0 ExtraDataList::Function1693e0
// Adapted bodies: none
#include "ExtraDataList_1693e0.h"

// Stores a levelled creature modifier in its record, adding the record when the list has none;
// the no-modifier value removes the record.
void ExtraDataList::Function1693e0(LEV_CREA_MODIFIER difficulty)
{
    constexpr ExtraDataType recordType = ExtraDataType::kLevCreaModifier;
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    if (difficulty != LEV_CREA_MODIFIER::kNone) {
        ExtraLevCreaModifier* extra = static_cast<ExtraLevCreaModifier*>(GetByType(recordType));
        if (extra) {
            extra->modifier = difficulty;
        } else {
            extra = new ExtraLevCreaModifier();
            extra->modifier = difficulty;
            Add(extra);
        }
    } else {
        RemoveByType(recordType);
    }
}
