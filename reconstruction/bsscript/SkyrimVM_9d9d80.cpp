// Source exposure: mixed (pinned image listing and labelled declarations; 2013 map names).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9d9d80 SkyrimVM::UnregisterForLOS
// Adapted bodies: none
#include "SkyrimVM_9d9d80.h"

// Removes the first queued line-of-sight check that matches the handle, viewer and target,
// then releases the handle.
void SkyrimVM::UnregisterForLOS(VMHandle handle, FormID viewer, FormID target)
{
    AutoMemContext context(ScriptRegistryContext);
    ScopedSpinLock lock(&queuedLOSEventCheckLock);
    BSTSmartPointer<LOSDataEvent> event;
    std::uint32_t index = 0;
    bool removed = false;
    do {
        if (index == queuedLOSEventChecks.QSize()) {
            break;
        }
        event = queuedLOSEventChecks[index];
        removed = event->handle == handle && event->viewerFormID == viewer && event->targetFormID == target;
        if (removed) {
            queuedLOSEventChecks.RemoveFast(index, 1);
            BSScript::IObjectHandlePolicy& policy = handlePolicy;
            policy.ReleaseHandle(handle);
        }
        ++index;
    } while (!removed);
}
