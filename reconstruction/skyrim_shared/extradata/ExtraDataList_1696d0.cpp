// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1696d0 ExtraDataList::Function1696d0
// Adapted bodies: none
#include "ExtraDataList_1696d0.h"

// Records the original and template actor bases of a levelled creature, adding the record when
// the list has none; when either base is missing the record is removed.
void ExtraDataList::Function1696d0(TESActorBase* baseBefore, TESActorBase* baseTemplate)
{
    constexpr ExtraDataType recordType = ExtraDataType::kLeveledCreature;
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    if (baseBefore && baseTemplate) {
        ExtraLeveledCreature* extra = static_cast<ExtraLeveledCreature*>(GetByType(recordType));
        if (!extra) {
            extra = new ExtraLeveledCreature();
            Add(extra);
        }
        extra->originalBase = baseBefore;
        extra->templateBase = baseTemplate;
    } else {
        RemoveByType(recordType);
    }
}
