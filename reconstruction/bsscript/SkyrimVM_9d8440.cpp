// Source exposure: mixed (pinned image listing and labelled names).
// Code origin: original reconstruction.
// 0x9d8440 SkyrimVM::DrainRenderSafeQueue
// Adapted bodies: none
#include "SkyrimVM_9d8440.h"

#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

namespace
{
    class SpinLockGuard
    {
    public:
        explicit SpinLockGuard(BSSpinLock* a_lock) : lock(a_lock) { lock->Lock(0); }

        ~SpinLockGuard()
        {
            if (lock) {
                // Order the ownership read before unlocking.
                _mm_lfence();
                if (lock->owningThread == GetCurrentThreadId()) {
                    if (lock->lockCount == 1) {
                        lock->owningThread = 0;
                        // Publish the cleared owner before releasing the lock.
                        _mm_mfence();
                        // Release only the final acquisition.
                        _InterlockedCompareExchange(&lock->lockCount, 0, 1);
                    } else {
                        // Drop one recursive acquisition atomically.
                        _InterlockedDecrement(&lock->lockCount);
                    }
                }
            }
        }

    private:
        BSSpinLock* lock;
    };
}

void SkyrimVM::DrainRenderSafeQueue(float a_budget)
{
    {
        SpinLockGuard guard(&renderSafeQueueLock);
        auto* previous = renderSafeQueueToReadFrom;
        renderSafeQueueToReadFrom = renderSafeQueueToWriteTo;
        renderSafeQueueToWriteTo = previous;
    }

    if (!QueryFrozenState()) {
        if (!(a_budget > 0.0f)) {
            a_budget = g_queueTimeBudget * g_queueBudgetScale;
        }
        ProcessFunctorQueue(renderSafeQueueToReadFrom, renderSafeQueueToWriteTo, renderSafeQueueLock, a_budget);
    }
}
