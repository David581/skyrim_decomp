// Source exposure: mixed (pinned image listing and labelled declarations; 2013 map names).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9d9fa0 SkyrimVM::UnregisterForAllLOS
// Adapted bodies: none
#include "SkyrimVM_9d9fa0.h"

// Removes every line-of-sight registration of a script handle.
void SkyrimVM::UnregisterForAllLOS(VMHandle handle)
{
    AutoMemContext context(ScriptRegistryContext);
    ScopedSpinLock lock(queuedLOSEventCheckLock);
    BSTSmartPointer<LOSEventData> event;
    auto position = queuedLOSEventChecks.Begin();
    while (position != queuedLOSEventChecks.End()) {
        event = queuedLOSEventChecks.GetAt(position);
        if (event->handle == handle) {
            position = queuedLOSEventChecks.RemoveFast(position);
            BSScript::IObjectHandlePolicy& policy = handlePolicy;
            policy.ReleaseHandle(handle);
        } else {
            ++position;
        }
    }
}
