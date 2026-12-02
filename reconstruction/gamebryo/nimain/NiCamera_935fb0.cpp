// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: original reconstruction from the local listing and labelled declarations; lock bodies follow CommonLibSSE-NG BSSpinLock.
// Adapted bodies: BSSpinLock::Lock, BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCamera, worldToCam, port: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRect, BSSpinLock, Lock, Unlock, _owningThread, _lockCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CacheCameraProjection, g_cameraCacheLock, g_cachedWorldToCam, g_cachedPort, g_cameraCacheValid: GUESS(low)
// 0x935fb0 NiCamera::CacheCameraProjection
#include "NiCamera_935fb0.h"

#include <cstring>

// Acquires the reentrant spin lock for the calling thread.
void BSSpinLock::Lock(std::uint32_t pauseAttempts)
{
    std::uint32_t myThreadID = GetCurrentThreadId();

    // Order subsequent owner read after reading the thread identifier.
    _mm_lfence();
    if (_owningThread == myThreadID) {
        // Atomic recursive lock count increment for the owning thread.
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&_lockCount));
    } else {
        std::uint32_t attempts = 0;
        std::uint32_t spinCount = 0;
        // Atomic fast-path acquisition from zero to one.
        bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&_lockCount), 1, 0) == 0;
        if (!acquired) {
            do {
                ++attempts;
                // Hint the processor during short spin-wait backoff.
                _mm_pause();
                // Atomic retry of uncontended lock acquisition after pause.
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&_lockCount), 1, 0) == 0;
            } while (!acquired && attempts < pauseAttempts);
            while (!acquired) {
                if (spinCount < 10000) {
                    ++spinCount;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
                // Atomic retry of lock acquisition after yielding the thread.
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&_lockCount), 1, 0) == 0;
            }
            // Order subsequent protected reads after acquiring the lock.
            _mm_lfence();
        }

        _owningThread = myThreadID;
        // Publish updated owning thread id before entering critical section.
        _mm_sfence();
    }
}

// Releases one recursion level of the spin lock owned by the calling thread.
void BSSpinLock::Unlock()
{
    // Order owner check after critical-section memory operations complete.
    _mm_lfence();
    std::uint32_t myThreadID = GetCurrentThreadId();

    if (_owningThread == myThreadID) {
        if (_lockCount == 1) {
            _owningThread = 0;
            // Ensure cleared owner id is visible before releasing lock count.
            _mm_mfence();
            // Atomic final release of the spin lock back to zero.
            _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&_lockCount), 0, 1);
        } else {
            // Atomic decrement of nested recursive acquisition count.
            _InterlockedDecrement(reinterpret_cast<volatile long*>(&_lockCount));
        }
    }
}

// Snapshots the camera's world-to-camera matrix and viewport under the camera cache spin lock.
void NiCamera::CacheCameraProjection(const NiCamera* camera)
{
    if (!camera) {
        return;
    }

    g_cameraCacheLock.Lock();
    memcpy_s(g_cachedWorldToCam, sizeof(g_cachedWorldToCam), camera->worldToCam, sizeof(camera->worldToCam));
    g_cachedPort = camera->port;
    g_cameraCacheValid = true;
    g_cameraCacheLock.Unlock();
}
