// Source exposure: mixed (pinned image listing and labelled declarations; 2013 map names).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9da3a0 SkyrimVM::RegisterForTrackedStats
// Adapted bodies: none
#include "SkyrimVM_9da3a0.h"

void SkyrimVM::RegisterForTrackedStats(VMHandle handle)
{
    const VMHandle registeredHandle = handle;
    ScopedSpinLock lock(&registeredStatsEventsLock);
    if (!registeredStatsEvents.table.Contains(registeredHandle)) {
        AutoMemContext context(ScriptRegistryContext);
        registeredStatsEvents.table.Insert(handle);
        BSScript::IObjectHandlePolicy& policy = handlePolicy;
        policy.PersistHandle(registeredHandle);
    }
}
