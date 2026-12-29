// Source exposure: mixed (pinned image listing; community headers; CrashLogger PDB names; Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9dae10 SkyrimVM::QueuePostRenderCall
// CI hash: 0x9dae10 ?QueuePostRenderCall@SkyrimVM@@QEAA_NAEBUDelayFunctorPtr@@@Z
// Adapted bodies: none in this file; the header names the one its inline member follows.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#include "SkyrimVM_9dae10.h"

// Adds a call to the post-render queue under its lock; an empty call is not queued.
bool SkyrimVM::QueuePostRenderCall(const DelayFunctorPtr& functor)
{
    AutoMemContext memoryScope(kScriptMemoryContext);
    SpinLockGuard guard(postRenderQueueLock);
    return functor.pointer && postRenderQueueToWriteTo->TryPush(functor);
}
