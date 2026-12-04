// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence; full text: licenses/CommonLibSSE-GPL-3.0.txt).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2a1500 CellLoaderTask::PostProcess
// CI hash: 0x2a1500 ?PostProcess@CellLoaderTask@@UEAAXXZ
// Adapted bodies: none
#include "CellLoaderTask.h"

void CellLoaderTask::PostProcess()
{
    // atomic state claim: transition loaded task (3) to post-processing (4)
    if (_InterlockedCompareExchange(&state, 4, 3) != 3) {
        return;
    }
    TESObjectCELL* targetCell = cell;
    if (hasCell) {
        loader->Function2a2680(targetCell->formID);
    } else {
        loader->Function2a25e0(static_cast<std::int16_t>(x), static_cast<std::int16_t>(y));
    }
    if (targetCell && targetCell->GetCell3D()) {
        g_tes->Function1ab460(targetCell);
    }
    state = 5;
}
