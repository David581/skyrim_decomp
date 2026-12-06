// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x173630 ExtraDataList::ClearGrassHandles
// Adapted bodies: none known. The header's BSTArray::Clear follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:518 (MIT); that body was not opened.
#include "ExtraDataList_173630.h"

void ExtraDataList::ClearGrassHandles()
{
    BSWriteLockGuard guard(_lock);
    auto* grass = static_cast<ExtraCellGrassData*>(GetByType(ExtraCellGrassData::recordKind));
    if (grass) {
        grass->grassHandles.Clear();
        if (!grass->addGrassTask) {
            RemoveExtraDataByType(ExtraCellGrassData::recordKind);
        }
    }
}
