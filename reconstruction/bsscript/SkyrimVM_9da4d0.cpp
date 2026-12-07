// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9da4d0 SkyrimVM::UnregisterForTrackedStats
// Adapted bodies: none
#include "SkyrimVM_9da4d0.h"

void SkyrimVM::UnregisterForTrackedStats(VMHandle handle)
{
    const VMHandle registeredHandle = handle;
    ScopedSpinLock lock(&registeredStatsEventsLock);
    if (registeredStatsEvents.table.Contains(registeredHandle)) {
        AutoMemContext context(ScriptRegistryContext);
        registeredStatsEvents.Erase(handle);
        BSScript::IObjectHandlePolicy& policy = handlePolicy;
        policy.ReleaseHandle(registeredHandle);
    }
}
