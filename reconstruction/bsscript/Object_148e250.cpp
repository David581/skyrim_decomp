// Source exposure: mixed (pinned image listing; community declarations).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x148e250 BSScript::Object::GetHandle
// Adapted bodies: none
#include "Object_148e250.h"

#include <intrin.h>

// Read the object's VM handle while holding the handle spin lock.
VMHandle BSScript::Object::GetHandle() const
{
    VMHandle result = g_objectHandlePolicy->EmptyHandle();
    SpinBackoff backoff;
    for (;;) {
        const std::int32_t count = refCountAndHandleLock;
        if (count < 0) {
            backoff.Pause();
        } else {
            HandleLockWord desired;
            desired.raw = count;
            desired.handleLock = 1;
            // atomic acquire: set the lock bit on the observed count if unchanged
            if (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(&refCountAndHandleLock), desired.raw, count) == count) {
                _mm_mfence();  // ordering: read the handle only after taking the lock
                result = handle;
                _mm_mfence();  // ordering: finish reading the handle before releasing the lock
                refCountAndHandleLock = count;
                return result;
            }
        }
    }
}
