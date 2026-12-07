// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9d9120 SkyrimVM::QueueGameTimeWait
// Adapted bodies: none
#include "SkyrimVM_9d9120.h"

void SkyrimVM::QueueGameTimeWait(float duration, VMStackID stackID, BSScript::IVirtualMachine* vm)
{
    if (duration > 0.0f) {
        duration *= g_daysPerHour;
        const auto daysPassed = g_calendar->GetDaysPassed();
        const auto due = static_cast<std::uint32_t>(
            static_cast<std::int64_t>((daysPassed + duration) * g_waitTimeScale));
        AutoMemContext context(ScriptRegistryContext);
        ScopedSpinLock lock(queuedWaitEventLock);
        WaitCall call(due, stackID, vm);
        queuedWaitGameCalls.Push(call);
    } else {
        vm->ReturnFromLatent(stackID, BSScript::GetNoneVariable());
    }
}
