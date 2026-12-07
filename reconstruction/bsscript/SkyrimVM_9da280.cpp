// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9da280 SkyrimVM::UnregisterForSleep
// Adapted bodies: none
#include "SkyrimVM_9da280.h"

void SkyrimVM::UnregisterForSleep(VMHandle handle)
{
    const VMHandle registeredHandle = handle;
    ScopedSpinLock lock(&registeredSleepEventsLock);
    if (registeredSleepEvents.table.Contains(registeredHandle)) {
        AutoMemContext context(ScriptRegistryContext);
        registeredSleepEvents.Erase(handle);
        BSScript::IObjectHandlePolicy& policy = handlePolicy;
        policy.ReleaseHandle(registeredHandle);
    }
}
