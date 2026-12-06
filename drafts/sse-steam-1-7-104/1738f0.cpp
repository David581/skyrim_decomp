// Near miss: 85.37% | register-schedule
// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1738f0 ExtraDataList::DropGrassTask1738f0
// Adapted bodies: none
#include "include/1738f0/ExtraDataList_1738f0.h"

void ExtraDataList::DropGrassTask1738f0()
{
    BSWriteLockGuard guard(_lock);
    auto* grass = static_cast<ExtraCellGrassData*>(GetByType(ExtraCellGrassData::recordKind));
    if (grass) {
        grass->addGrassTask.Reset();
        if (grass->grassHandles.size == 0) {
            RemoveExtraDataByType(ExtraCellGrassData::recordKind);
        }
    }
}
