// Source exposure: mixed (pinned image listing; community headers; Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9dad40 SkyrimVM::QueueRenderSafeCall
// CI hash: 0x9dad40 ?QueueRenderSafeCall@SkyrimVM@@QEAA_NAEBUDelayFunctorPtr@@@Z
// Adapted bodies: none in this file; the header names the one its inline member follows.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#include "SkyrimVM_9dad40.h"

// Adds a call to the render-safe queue under its lock; an empty call is not queued.
bool SkyrimVM::QueueRenderSafeCall(const DelayFunctorPtr& functor)
{
    AutoMemContext memoryScope(kScriptMemoryContext);
    SpinLockGuard guard(renderSafeQueueLock);
    return functor.pointer && renderSafeQueueToWriteTo->TryPush(functor);
}
