// Source exposure: mixed (pinned image listing and labelled declarations; 2013 map names).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9da150 SkyrimVM::RegisterForSleep
// Adapted bodies: none
#include "SkyrimVM_9da150.h"

void SkyrimVM::RegisterForSleep(VMHandle handle)
{
    const VMHandle registeredHandle = handle;
    ScopedSpinLock lock(&registeredSleepEventsLock);
    if (!registeredSleepEvents.table.Contains(registeredHandle)) {
        AutoMemContext context(ScriptRegistryContext);
        registeredSleepEvents.table.Insert(handle);
        BSScript::IObjectHandlePolicy& policy = handlePolicy;
        policy.PersistHandle(registeredHandle);
    }
}
