// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x173630 ExtraDataList::ClearGrassHandles
// Adapted bodies: none. The header's BSTArray::Clear resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:518 (MIT); found by the author's similarity scan after drafting; that body was not opened while drafting and nothing was adapted from it.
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
