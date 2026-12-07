// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9d8fb0 SkyrimVM::QueueMenuModeWait
// Adapted bodies: none
#include "SkyrimVM_9d8fb0.h"

namespace
{
    constexpr float MillisecondsPerSecond = 1000.0f;
    constexpr std::uint32_t MaxWaitMilliseconds = 24 * 60 * 60 * 1000;
}

void SkyrimVM::QueueMenuModeWait(float duration, VMStackID stackID, BSScript::IVirtualMachine* vm)
{
    if (duration > 0.0f) {
        duration *= MillisecondsPerSecond;
        const auto delay = static_cast<std::uint32_t>(static_cast<std::int64_t>(duration));
        const auto cappedDelay = delay < MaxWaitMilliseconds ? delay : MaxWaitMilliseconds;
        const auto due = cappedDelay + GetCurrentVMMenuModeTime();
        AutoMemContext context(ScriptRegistryContext);
        ScopedSpinLock lock(queuedWaitEventLock);
        WaitCall call(due, stackID, vm);
        queuedWaitMenuModeCalls.Push(call);
    } else {
        vm->ReturnFromLatent(stackID, BSScript::GetNoneVariable());
    }
}
