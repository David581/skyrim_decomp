// Source exposure: mixed (the pinned image listing; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1633b0 ExtraDataList::RemoveOwnerCell1633b0
// CI hash: 0x1633b0 ?RemoveOwnerCell1633b0@ExtraDataList@@QEAAXPEAVTESForm@@@Z
// Adapted bodies: none in this unit; the shared AutoMemContext header names its own.
#include "ExtraDataList_1633b0.h"

void ExtraDataList::RemoveOwnerCell1633b0(TESForm* ownerCell)
{
    AutoMemContext context(kOwnerCellContext);
    BSWriteLockGuard guard(_lock);
    if (ownerCell) {
        auto* cells = static_cast<ExtraLargeRefOwnerCells*>(GetByType(ExtraLargeRefOwnerCells::recordKind));
        if (cells) {
            cells->RemoveCell17fb50(ownerCell);
            if (cells->ownerCells.empty()) {
                RemoveExtra17fa30(cells, true);
            }
        }
    }
}
