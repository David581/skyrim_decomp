// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d9a20 OpenEffect::Start
// Adapted bodies: none
#include "OpenEffect_5d9a20.h"

void OpenEffect::Start()
{
    TESObjectREFR* const targetRef = target->GetTargetStatsObject();
    if (!targetRef || target->MagicTargetIsActor()) {
        return;
    }

    REFR_LOCK* const   lock       = targetRef->GetLock();
    const std::int32_t spellLevel = ConvertToLockLevel(static_cast<std::int32_t>(GetMagnitude()));
    const std::int32_t lockLevel  = ConvertToLockLevel(targetRef->GetLockLevelRaw());
    if (lock && spellLevel >= lockLevel) {
        targetRef->UnLock();
    }
}
