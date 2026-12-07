// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original reconstruction from the pinned image listing.
// 0x9dae10 SkyrimVM::QueuePostRenderCall
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#include "SkyrimVM_9dae10.h"

namespace
{
    class ScriptMemoryScope
    {
    public:
        ScriptMemoryScope() : previous(allocationContext_tls_0x768)
        {
            allocationContext_tls_0x768 = 20;
        }

        ~ScriptMemoryScope()
        {
            allocationContext_tls_0x768 = previous;
        }

    private:
        std::uint32_t previous;
    };
}

bool SkyrimVM::QueuePostRenderCall(const DelayFunctorPtr& functor)
{
    ScriptMemoryScope memoryScope;
    SpinLockGuard guard(&postRenderQueueLock);
    return functor.pointer && postRenderQueueToWriteTo->TryPush(functor);
}
