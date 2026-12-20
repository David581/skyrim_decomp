// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; reconstructed from the pinned image listing only.
// SPDX-License-Identifier: CC0-1.0
// 0xedb1d0 Functionedb1d0
// Adapted bodies: none
#include "FreeFunction_edb1d0.h"
#include <intrin.h>

// volatile: the interlocked operation requires a pointer to volatile storage.
// Resumes the cache drive when the caller is not the owner of the current thread slot.
void Functionedb1d0(CacheDriveImpl* a_impl)
{
    if (GetCurrentThreadId() != a_impl->threadId) {
        volatile long* flags = reinterpret_cast<volatile long*>(&a_impl->flags);
        for (;;) {
            const long current = *flags;
            const long cleared = current & ~1L;
            // Atomically clear the lowest state flag bit.
            if (_InterlockedCompareExchange(flags, cleared, current) == current) {
                break;
            }
        }
        SetEvent(a_impl->exitEvent);
        if (a_impl->bBlocked) {
            ReleaseMutex(a_impl->blockMutex);
            a_impl->bBlocked = false;
        }
    }
}
