// Source exposure: mixed (the listing of the pinned image; names from the sibling declarations used by the adapted body; community declarations).
// Code origin: operator delete adapted from the sibling function below; IncRef and DecRef original from the listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSScript/BSScriptObject.inl:5
// Adapted bodies: BSScript::Object::operator delete (sibling source above)
// 0x11754d0 BSScript::Object::operator delete
// CI hash: 0x11754d0 ??3Object@BSScript@@SAXPEAX@Z
// 0x148eeb0 BSScript::Object::IncRef
// 0x148ef60 BSScript::Object::DecRef
#include "Object_11754d0.h"

#include <intrin.h>

void BSScript::Object::operator delete(void* apMemory)
{
    if (apMemory) {
        MemoryManager::Instance().Deallocate(apMemory, false);
    }
}

// Add a reference; the first one beyond the VM's own persists the handle.
void BSScript::Object::IncRef()
{
    SpinBackoff backoff;
    _mm_mfence();  // ordering: see earlier writes before reading the count
    for (;;) {
        const std::int32_t count = refCountAndHandleLock;
        if (count < 0) {
            backoff.Pause();
        } else if (count == 1) {
            // lock: take the handle lock while moving from one to two references
            if (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(&refCountAndHandleLock), kHandleLock | 1, 1) == 1) {
                _mm_mfence();  // ordering: read the handle only after taking the lock
                IObjectHandlePolicy* policy = g_objectHandlePolicy;
                policy->PersistHandle(handle);
                _mm_mfence();  // ordering: finish the handle work before releasing the lock
                refCountAndHandleLock = 2;
                return;
            }
        } else if (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(&refCountAndHandleLock), count + 1, count) == count) {  // atomic: add one reference
            return;
        }
    }
}

// Drop a reference; going back to the VM's own one releases the handle.
std::uint32_t BSScript::Object::DecRef()
{
    SpinBackoff backoff;
    for (;;) {
        const std::int32_t count = refCountAndHandleLock;
        if (count < 0) {
            backoff.Pause();
        } else if (count == 2) {
            // lock: take the handle lock while moving from two to one reference
            if (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(&refCountAndHandleLock), kHandleLock | 2, 2) == 2) {
                _mm_mfence();  // ordering: read the handle only after taking the lock
                IObjectHandlePolicy* policy = g_objectHandlePolicy;
                policy->ReleaseHandle(handle);
                _mm_mfence();  // ordering: finish the handle work before releasing the lock
                refCountAndHandleLock = 1;
                return 1;
            }
        } else {
            const std::int32_t newCount = count - 1;
            // atomic: drop one reference unless another thread changed the count
            if (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(&refCountAndHandleLock), newCount, count) == count) {
                return newCount;
            }
        }
    }
}
