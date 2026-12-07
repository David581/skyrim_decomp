// Source exposure: mixed (pinned image listing and labelled names).
// Code origin: original reconstruction.
// 0x9d8600 SkyrimVM::PumpFunctorQueues
// Adapted bodies: none
#include "SkyrimVM_9d8600.h"

#include <intrin.h>
#include <utility>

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

inline bool SkyrimVM::ReadFrozenState() const
{
    SpinLockGuard guard(&frozenLock);
    return isFrozen;
}

void SkyrimVM::PumpFunctorQueues(float a_duration)
{
    const auto start = QueryPerformanceCounterTicks();
    const auto duration = static_cast<std::int64_t>(g_ticksPerSecond * a_duration);
    if (QueryPerformanceCounterTicks() - start > duration) {
        const auto deadline = start + duration;
        const float queueScale = g_functorBudgetMultiplier;
        const float scriptScale = g_scriptUpdateMultiplier;
        do {
            const auto timeLeft = static_cast<float>(deadline - QueryPerformanceCounterTicks()) * g_secondsPerTick;
            const float queueBudget = timeLeft * queueScale;
            const float scriptBudget = timeLeft * scriptScale;
            UpdateScripts(scriptBudget);
            float renderBudget = queueBudget;

            {
                SpinLockGuard guard(&renderSafeQueueLock);
                auto* previousRead = renderSafeQueueToReadFrom;
                renderSafeQueueToReadFrom = renderSafeQueueToWriteTo;
                renderSafeQueueToWriteTo = previousRead;
            }
            if (!ReadFrozenState()) {
                if (!(renderBudget > 0.0f)) {
                    renderBudget = g_defaultFunctorBudget * queueScale;
                }
                ProcessFunctorQueue(renderSafeQueueToReadFrom, renderSafeQueueToWriteTo, renderSafeQueueLock, renderBudget);
            }

            {
                SpinLockGuard guard(&postRenderQueueLock);
                postRenderQueueToReadFrom = std::exchange(postRenderQueueToWriteTo, postRenderQueueToReadFrom);
            }
            if (!ReadFrozenState()) {
                float postRenderBudget = queueBudget;
                if (!(postRenderBudget > 0.0f)) {
                    postRenderBudget = g_defaultFunctorBudget * queueScale;
                }
                ProcessFunctorQueue(postRenderQueueToReadFrom, postRenderQueueToWriteTo, postRenderQueueLock, postRenderBudget);
            }
        } while (QueryPerformanceCounterTicks() - start > duration);
    }
}
