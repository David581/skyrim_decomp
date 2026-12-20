// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: contributor-drafted from the pack listing; no upstream body adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5bb6c0 ActiveEffect::EvaluateConditions
// Adapted bodies: none
#include "ActiveEffect_5bb6c0.h"

void ActiveEffect::EvaluateConditions()
{
    bool wasActive = IsActive();
    RefreshConditionState();
    if (conditionResult != 0 && !IsActive() && IsBit17() && !IsBit18()) {
        flags &= 0xFFFCFFFFu;
    }
    SetInactive(conditionResult == 0);
    if (!IsActive() && wasActive) {
        Deactivate();
    }
}
