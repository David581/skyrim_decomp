// Source exposure: mixed (pinned image listing and labelled declarations; 2013 map names).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9d96a0 SkyrimVM::RegisterForUpdateGameTime
// Adapted bodies: none
#include "SkyrimVM_9d96a0.h"

// Queues or reschedules a game-time OnUpdate event for a script handle.
void SkyrimVM::RegisterForUpdateGameTime(float interval, VMHandle handle, UpdateType type)
{
    constexpr float MinimumUpdateHours = 1.0f / 60.0f;
    constexpr float GameUpdateTimeScale = 1000.0f / 24.0f;
    interval = interval > MinimumUpdateHours ? interval : MinimumUpdateHours;
    interval *= GameUpdateTimeScale;
    const auto delay = static_cast<std::uint32_t>(static_cast<std::int64_t>(interval));

    AutoMemContext context(ScriptRegistryContext);
    ScopedSpinLock lock(queuedOnUpdateEventLock);
    BSTSmartPointer<ScriptWantsUpdate> update;
    if (queuedOnUpdateGameEvents.Find(FindUpdateItemWithHandleFunctor(handle), update)) {
        update->updateTime = delay;
        update->timeToSendEvent = GetCurrentVMDaysPassed() + delay;
        queuedOnUpdateGameEvents.AdjustPriority(update);
    } else {
        update = new ScriptWantsUpdate(GetCurrentVMDaysPassed() + delay, delay, handle, type);
        queuedOnUpdateGameEvents.Push(update);
        BSScript::IObjectHandlePolicy& policy = handlePolicy;
        policy.PersistHandle(handle);
    }
}
