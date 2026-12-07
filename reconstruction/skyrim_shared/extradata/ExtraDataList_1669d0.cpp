// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1669d0 ExtraDataList::SetCellWaterType
// Adapted bodies: none
#include "ExtraDataList_1669d0.h"

// Stores the cell's water form in its record, adding the record when the list has none; a null
// form removes the record.
void ExtraDataList::SetCellWaterType(TESWaterForm* waterForm)
{
    constexpr ExtraDataType recordType = ExtraDataType::kCellWaterType;
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    if (waterForm) {
        ExtraCellWaterType* extra = static_cast<ExtraCellWaterType*>(GetByType(recordType));
        if (extra) {
            extra->water = waterForm;
        } else {
            extra = new ExtraCellWaterType();
            extra->water = waterForm;
            Add(extra);
        }
    } else {
        RemoveByType(recordType);
    }
}
