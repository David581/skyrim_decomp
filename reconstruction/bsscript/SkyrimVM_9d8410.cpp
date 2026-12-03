// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9d8410 SkyrimVM::ProcessExtraTasklet_140922A90
// Adapted bodies: none
#include "SkyrimVM_9d8410.h"

void SkyrimVM::ProcessExtraTasklet_140922A90(float a_budget)
{
    if (impl) {
        if (!(a_budget > 0.0f)) {
            a_budget = fExtraTaskletBudgetMS;
        }
        impl->UpdateTasklets(a_budget);
    }
}
