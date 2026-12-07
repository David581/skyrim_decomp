// Source exposure: mixed (pinned image listing and labelled declarations; 2013 map names).
// Code origin: original reconstruction using the pinned image and labelled declarations.
// 0x9d7450 SkyrimVM::Update
// Adapted bodies: none
#include "SkyrimVM_9d7450.h"

// Timing settings and VM update guards: GUESS(low)
extern float gScriptUpdateBudget;
extern float gTicksPerSecond;
extern float gSecondsPerTick;
extern std::uint32_t gVMClock;
extern bool gMenuMode;
extern bool gPaused;
extern const char gClockReversedFormat[];
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds) noexcept;
extern "C" int sprintf_s(char*, std::size_t, const char*, ...) noexcept;

std::int64_t ReadPerformanceCounter();

// Calendar::GetDaysPassed: CRASHLOGGER_PDB(59818@2026.10.24)
// gCalendar: GUESS(low)
class Calendar
{
public:
    float GetDaysPassed() const;
};
extern Calendar* gCalendar;

class PlayerCharacter
{
public:
    bool IsInTransition() const;
};
extern PlayerCharacter* gPlayerCharacter;

namespace
{
    // forceinline: the wait queues inline the spin lock's acquisition in the pinned image.
    __forceinline void LockSpinLock(BSSpinLock& lock, std::uint32_t pauseAttempts)
    {
        const auto thread = GetCurrentThreadId();
        // Observe the owning thread before testing for recursion.
        _mm_lfence();
        if (lock.owningThread == thread) {
            // Take one more recursive hold atomically.
            _InterlockedIncrement(&lock.lockCount);
        } else {
            constexpr std::uint32_t fastSpinThreshold = 10000;
            std::uint32_t sleeps = 0;
            std::uint32_t spins = 0;
            bool acquired = lock.TryLock();
            if (!acquired) {
                do {
                    ++spins;
                    _mm_pause();  // let the owner release before trying again
                    acquired = lock.TryLock();
                    if (acquired) {
                        break;
                    }
                } while (spins < pauseAttempts);
                while (!acquired) {
                    if (sleeps < fastSpinThreshold) {
                        ++sleeps;
                        Sleep(0);
                    } else {
                        Sleep(1);
                    }
                    acquired = lock.TryLock();
                }
                // Observe writes from the previous owner.
                _mm_lfence();
            }
            lock.owningThread = thread;
            // Publish the owner before proceeding.
            _mm_sfence();
        }
    }
}

void SkyrimVM::Update(float budget)
{
    updating = true;
    constexpr float budgetScale = 0.9f;
    if (!(budget > 0.0f)) {
        budget = gScriptUpdateBudget * budgetScale;
    }
    struct UpdateTiming
    {
        std::int64_t start;
        std::int64_t budgetTicks;
    };
    const UpdateTiming timing{ ReadPerformanceCounter(), static_cast<std::int64_t>(gTicksPerSecond * budget) };

    bool frozen;
    {
        ScopedSpinLock lock(frozenLock);
        frozen = isFrozen;
    }
    {
        ScopedSpinLock lock(currentVMTimeLock);
        const auto now = gVMClock;
        std::uint32_t elapsed = 0;
        const auto previous = currentVMTime;
        const auto delta = now - previous;
        if (now >= previous) {
            constexpr std::uint32_t maxElapsed = 166;
            elapsed = delta < maxElapsed ? delta : maxElapsed;
        } else {
            char message[1024];
            sprintf_s(message, sizeof(message), gClockReversedFormat, now, previous, static_cast<std::int32_t>(delta));
            impl->FormatAndPostMessage(message, 1);
        }

        currentVMTime = now;
        if (!frozen) {
            currentVMGameTime += elapsed;
            if (!gMenuMode && !gPaused) {
                currentVMMenuModeTime += elapsed;
            }
        }
        currentVMDaysPassed = static_cast<std::uint32_t>(
            static_cast<std::int64_t>(gCalendar->GetDaysPassed() * 1000.0f));
    }

    if (!frozen) {
        std::uint32_t updateCount = 0;
        AutoMemContext context(ScriptRegistryContext);
        const auto vmTime = GetCurrentVMTime();
        const auto menuTime = GetCurrentVMMenuModeTime();
        const auto gameTime = GetCurrentVMGameTime();

        WaitingTimer timer;
        BSScript::Variable result;
        for (;;) {
            bool ready;
            LockSpinLock(queuedWaitEventLock, 0);
            if (queuedWaitCalls.Peek(timer) && timer.timeToSendEvent <= vmTime) {
                ready = true;
                queuedWaitCalls.Pop();
            } else {
                ready = false;
            }
            queuedWaitEventLock.Unlock();
            if (!ready) {
                break;
            }
            timer.vm->ReturnFromLatent(timer.stackID, result);
        }
        for (;;) {
            bool ready;
            LockSpinLock(queuedWaitEventLock, 0);
            if (queuedWaitMenuModeCalls.Peek(timer) && timer.timeToSendEvent <= menuTime) {
                ready = true;
                queuedWaitMenuModeCalls.Pop();
            } else {
                ready = false;
            }
            queuedWaitEventLock.Unlock();
            if (!ready) {
                break;
            }
            timer.vm->ReturnFromLatent(timer.stackID, result);
        }
        for (;;) {
            bool ready;
            LockSpinLock(queuedWaitEventLock, 0);
            if (queuedWaitGameCalls.Peek(timer) && timer.timeToSendEvent <= gameTime) {
                ready = true;
                queuedWaitGameCalls.Pop();
            } else {
                ready = false;
            }
            queuedWaitEventLock.Unlock();
            if (!ready) {
                break;
            }
            timer.vm->ReturnFromLatent(timer.stackID, result);
        }

        BSTSmartPointer<ScriptWantsUpdate> update;
        for (;;) {
            bool ready;
            {
                ScopedSpinLock lock(queuedOnUpdateEventLock);
                if (updateCount == 0) {
                    updateCount = queuedOnUpdateEvents.QSize();
                }
                if (queuedOnUpdateEvents.Peek(update) && update->timeToSendEvent <= vmTime) {
                    ready = true;
                    queuedOnUpdateEvents.Pop();
                    if (!update->runOnce) {
                        update->timeToSendEvent = update->updateTime + vmTime;
                        queuedOnUpdateEvents.Push(update);
                    } else {
                        BSScript::IObjectHandlePolicy& policy = handlePolicy;
                        policy.ReleaseHandle(update->handle);
                    }
                } else {
                    ready = false;
                }
            }
            if (!ready) {
                break;
            }
            static ScriptEventName sEventC("OnUpdate");
            auto* vm = impl;
            {
                BSScript::ZeroFunctionArguments noArguments;
                vm->SendEvent(update->handle, sEventC, &noArguments);
            }
        }

        bool countedGameEvents = false;
        for (;;) {
            bool ready;
            {
                ScopedSpinLock lock(queuedOnUpdateEventLock);
                if (!countedGameEvents) {
                    updateCount += queuedOnUpdateGameEvents.QSize();
                    countedGameEvents = true;
                }
                if (!gPlayerCharacter->IsInTransition() && queuedOnUpdateGameEvents.Peek(update) &&
                    update->timeToSendEvent <= gameTime) {
                    ready = true;
                    queuedOnUpdateGameEvents.Pop();
                    if (!update->runOnce) {
                        update->timeToSendEvent = update->updateTime + gameTime;
                        queuedOnUpdateGameEvents.Push(update);
                    } else {
                        BSScript::IObjectHandlePolicy& policy = handlePolicy;
                        policy.ReleaseHandle(update->handle);
                    }
                } else {
                    ready = false;
                }
            }
            if (!ready) {
                break;
            }
            static ScriptEventName sEventC("OnUpdateGameTime");
            auto* vm = impl;
            {
                BSScript::ZeroFunctionArguments noArguments;
                vm->SendEvent(update->handle, sEventC, &noArguments);
            }
        }

        std::uint32_t losCount;
        {
            ScopedSpinLock lock(queuedLOSEventCheckLock);
            losCount = queuedLOSEventChecks.QSize();
            UpdateLOSEvents();
        }
        const auto scriptMemory = memoryPagePolicy.usedMemory;
        std::uint32_t usedHandles;
        {
            ScopedSpinLock lock(handlePolicy.lock);
            usedHandles = handlePolicy.handleCapacity - handlePolicy.availableHandleCount;
        }
        const UpdateStatistics stats{ updateCount, losCount, usedHandles, scriptMemory };
        statsEventSource.SendEvent(stats);
    }

    if (impl) {
        const auto deadline = timing.start + timing.budgetTicks;
        const auto remaining = static_cast<float>(deadline - ReadPerformanceCounter()) * gSecondsPerTick * budgetScale;
        constexpr float minimumBudget = 0.1f;
        auto* vm = impl;
        vm->Update(remaining > minimumBudget ? remaining : minimumBudget);
    }
    if (!frozen) {
        handlePolicy.ProcessDeferredReleases();
    }
}
