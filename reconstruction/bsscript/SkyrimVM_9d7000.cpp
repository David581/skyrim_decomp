// Source exposure: mixed (pinned image listing and labelled names).
// Code origin: original reconstruction.
// 0x9d7000 SkyrimVM::GetIsFrozen
// Adapted bodies: none
#include "SkyrimVM_9d7000.h"

#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

namespace
{
    class FrozenStateGuard
    {
    public:
        explicit FrozenStateGuard(BSSpinLock& a_lock) : lock(&a_lock) { lock->Lock(0); }

        ~FrozenStateGuard()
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

bool SkyrimVM::GetIsFrozen() const
{
    FrozenStateGuard guard(frozenLock);
    return isFrozen;
}
