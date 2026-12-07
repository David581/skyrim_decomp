// Source exposure: mixed (pinned image listing and labelled declarations; 2013 map names).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9d92a0 SkyrimVM::RegisterForUpdate
// Adapted bodies: none
#include "SkyrimVM_9d92a0.h"

// Queues or reschedules a real-time OnUpdate event for a script handle.
void SkyrimVM::RegisterForUpdate(float interval, VMHandle handle, UpdateType type)
{
    constexpr std::uint32_t MinimumInterval = 33;
    constexpr std::uint32_t MaximumInterval = 24 * 60 * 60 * 1000;
    auto delay = MinimumInterval;
    if (interval > 0.0f) {
        interval *= 1000.0f;
        delay = static_cast<std::uint32_t>(static_cast<std::int64_t>(interval));
        delay = delay < MaximumInterval ? delay : MaximumInterval;
        delay = delay > MinimumInterval ? delay : MinimumInterval;
    }

    AutoMemContext context(ScriptRegistryContext);
    ScopedSpinLock lock(queuedOnUpdateEventLock);
    BSTSmartPointer<ScriptWantsUpdate> update;
    if (queuedOnUpdateEvents.Find(FindUpdateItemWithHandleFunctor(handle), update)) {
        update->updateTime = delay;
        update->timeToSendEvent = GetCurrentVMTime() + delay;
        queuedOnUpdateEvents.AdjustPriority(update);
    } else {
        update = new ScriptWantsUpdate(GetCurrentVMTime() + delay, delay, handle, type);
        queuedOnUpdateEvents.Push(update);
        BSScript::IObjectHandlePolicy& policy = handlePolicy;
        policy.PersistHandle(handle);
    }
}
