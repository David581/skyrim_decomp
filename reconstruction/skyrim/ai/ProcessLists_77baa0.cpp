// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction matching the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x77baa0 ProcessLists::QueueLowMovementMessage
// Adapted bodies: none
#include "ProcessLists_77baa0.h"

void ProcessLists::QueueLowMovementMessage(LowMovementActor* a_actor)
{
    std::uint32_t handle;
    std::uint32_t* handlePtr = a_actor->GetHandle(&handle);
    LowMovementMsg* msg = g_lowMovementPool.Alloc();
    if (msg != nullptr) {
        msg->handle = *handlePtr;
        g_lowMovementQueue.Push(msg);
    } else if (*a_actor->GetFallbackPtr() != nullptr) {
        ProcessFallbackMovement(*a_actor->GetFallbackPtr());
    }
}
