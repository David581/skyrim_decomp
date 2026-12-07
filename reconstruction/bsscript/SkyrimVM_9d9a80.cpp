// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9d9a80 SkyrimVM::RegisterForLOS
// Adapted bodies: none
#include "SkyrimVM_9d9a80.h"

void SkyrimVM::RegisterForLOS(VMHandle handle, FormID viewer, FormID target)
{
    AutoMemContext context(ScriptRegistryContext);
    ScopedSpinLock lock(&queuedLOSEventCheckLock);
    QueueLOSEvent(handle, viewer, target, LOSEventType::kBoth);
}
