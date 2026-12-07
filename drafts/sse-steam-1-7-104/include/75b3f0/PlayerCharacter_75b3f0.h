// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// PlayerCharacter: EXE_RTTI
// PlayerCharacter::Function75b3f0, RecursiveLock75b3f0, SpinBackoff75b3f0, Pause, spins, TryAcquire, Acquire, Release, owner, count, LockGuard75b3f0, heldLock: GUESS(low)
// GetCurrentThreadId, Sleep: OBSERVED; imported system calls
// g_lock3244cf0, PlayerArray75b3f0, FreeStorage, Clear, storage, reserved, size, gap0C, gap000, pendingEntries: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds);


class SpinBackoff75b3f0
{
public:
    SpinBackoff75b3f0() :
        spins(0)
    {}

    void Pause()
    {
        if (spins < 10000) {
            ++spins;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }

private:
    std::uint32_t spins;
};

struct RecursiveLock75b3f0
{
    std::uint32_t owner;
    std::uint32_t count;

    bool TryAcquire()
    {
        // Take the free lock atomically.
        return _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&count), 1, 0) == 0;
    }

    void Acquire()
    {
        std::uint32_t thread = GetCurrentThreadId();
        // Order the ownership query after prior reads.
        _mm_lfence();
        if (owner == thread) {
            // The holder takes one more recursion level.
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&count));
        } else {
            SpinBackoff75b3f0 backoff;
            bool acquired = TryAcquire();
            if (!acquired) {
                // Back off once before the yielding retries.
                _mm_pause();
                acquired = TryAcquire();
                // Retry, yielding the time slice, then sleeping after many tries.
                while (!acquired) {
                    backoff.Pause();
                    acquired = TryAcquire();
                }
                // Order later reads after the contended acquisition.
                _mm_lfence();
            }
            owner = thread;
            // Publish the new owner.
            _mm_sfence();
        }
    }

    void Release()
    {
        // Order the ownership query after prior protected reads.
        _mm_lfence();
        if (owner == GetCurrentThreadId()) {
            if (count == 1) {
                owner = 0;
                // Publish owner clearance before releasing the recursion count.
                _mm_mfence();
                // Release the final recursive hold atomically.
                _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&count), 0, 1);
            } else {
                // A nested hold releases one recursion level atomically.
                _InterlockedDecrement(reinterpret_cast<volatile long*>(&count));
            }
        }
    }
};

class LockGuard75b3f0
{
public:
    explicit LockGuard75b3f0(RecursiveLock75b3f0& lock) :
        heldLock(&lock)
    {
        heldLock->Acquire();
    }

    ~LockGuard75b3f0()
    {
        heldLock->Release();
    }

    RecursiveLock75b3f0* heldLock;
};

extern RecursiveLock75b3f0 g_lock3244cf0;

struct PlayerArray75b3f0
{
    void FreeStorage();

    void Clear()
    {
        if (storage) {
            FreeStorage();
            size = 0;
        }
    }

    void*         storage;
    // 08
    std::uint32_t reserved;
    std::uint32_t gap0C;
    // 10
    std::uint32_t size;
};

class PlayerCharacter
{
public:
    void Function75b3f0();

    std::uint8_t      gap000[0x508];
    // 508
    PlayerArray75b3f0 pendingEntries;
};
