// Source exposure: mixed (local binary analysis and published declarations).
// Code origin: original reconstruction from the pinned image and labelled layout information; lock bodies follow CommonLibSSE-NG BSSpinLock.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSpinLock::Lock, BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT)
// BSParabolicCullingProcess: EXE_RTTI
// 0x1586dd0 BSParabolicCullingProcess::AppendNonAccum
#include "BSParabolicCullingProcess_1586dd0.h"

void BSSpinLock::Unlock()
{
    _mm_lfence();  // ordering: serialise earlier loads before reading the owner
    std::uint32_t myThreadID = GetCurrentThreadId();

    if (_owningThread == myThreadID) {
        if (_lockCount == 1) {
            _owningThread = 0;
            _mm_mfence();  // ordering: publish the cleared owner before releasing the count
            // atomic release: other threads spin on this count
            _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&_lockCount), 0, 1);
        } else {
            // atomic release: other threads spin on this count
            _InterlockedDecrement(reinterpret_cast<volatile long*>(&_lockCount));
        }
    }
}

RenderContextGuard::RenderContextGuard(BSSpinLock* lockPtr) : lock(lockPtr)
{
    const std::uint32_t pauseAttempts = 0;
    std::uint32_t myThreadID = GetCurrentThreadId();

    _mm_lfence();  // ordering: read the owner only after the thread id is known
    if (lock->_owningThread == myThreadID) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&lock->_lockCount));  // atomic increment: the owner re-enters the lock
    } else {
        std::uint32_t attempts = 0;
        std::uint32_t spinCount = 0;
        bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lock->_lockCount), 1, 0) == 0;  // atomic acquire: take the count from zero to one
        if (!acquired) {
            do {
                ++attempts;
                _mm_pause();  // back off once before sleeping
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lock->_lockCount), 1, 0) == 0;  // atomic acquire: retry after the pause
            } while (!acquired && attempts < pauseAttempts);
            while (!acquired) {
                if (spinCount < 10000) {
                    ++spinCount;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lock->_lockCount), 1, 0) == 0;  // atomic acquire: retry after each sleep
            }
            _mm_lfence();  // ordering: later loads see the previous owner writes
        }

        lock->_owningThread = myThreadID;
        _mm_sfence();  // ordering: publish the owner
    }
}

inline void ObjectArray::Append(NiAVObject* object)
{
    std::uint32_t index;
    {
        ObjectArrayAllocator allocator(*this);
        index = count.AppendIndex(allocator, capacity, sizeof(object));
    }
    if (index != static_cast<std::uint32_t>(-1)) {
        NiAVObject** items = static_cast<NiAVObject**>(data);
        items[index] = object;
        if (object) {
            // Other culling workers can retain the same object concurrently.
            _InterlockedIncrement(&object->refCount);
        }
    }
}

// Appends visible geometry to the front list and, when present, the back-hemisphere accumulator.
void BSParabolicCullingProcess::AppendNonAccum(NiAVObject* object, std::uint32_t hemisphereMask)
{
    if (hemisphereMask == 1 || hemisphereMask == 3) {
        objectArray.Append(object);
    }
    if ((hemisphereMask == 2 || hemisphereMask == 3) && backHemisphereAccumulator) {
        RenderContextGuard guard(GetThreadRenderContextLock());
        backHemisphereAccumulator->SubmitGeometry(object, nullptr);
    }
}
