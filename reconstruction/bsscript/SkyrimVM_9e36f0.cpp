// Source exposure: mixed (pinned image listing and labelled names).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9e36f0 SkyrimVM::GetCurrentVMMenuModeTime
// Adapted bodies: none
#include "SkyrimVM_9e36f0.h"

#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

namespace
{
    class VMTimeLockGuard
    {
    public:
        explicit VMTimeLockGuard(BSSpinLock& a_lock) : lock(&a_lock) { lock->Lock(0); }

        ~VMTimeLockGuard()
        {
            if (lock) {
                // Order the ownership read after earlier loads.
                _mm_lfence();
                if (lock->owningThread == GetCurrentThreadId()) {
                    if (lock->lockCount == 1) {
                        lock->owningThread = 0;
                        // Publish the cleared owner before releasing.
                        _mm_mfence();
                        // Release the last hold atomically.
                        _InterlockedCompareExchange(&lock->lockCount, 0, 1);
                    } else {
                        // Drop one recursive hold atomically.
                        _InterlockedDecrement(&lock->lockCount);
                    }
                }
            }
        }

    private:
        BSSpinLock* lock;
    };
}

std::uint32_t SkyrimVM::GetCurrentVMMenuModeTime() const
{
    VMTimeLockGuard guard(currentVMTimeLock);
    return currentVMMenuModeTime;
}
