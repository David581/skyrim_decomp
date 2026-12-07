// Source exposure: mixed (CrashLogger PDB names; the pinned image listing); the MIT line covers only the community resemblance citation, and no community name is used.
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMeshObstacleManager: CRASHLOGGER_PDB(59818@2026.10.24)
// NavMeshObstacleManager::Function4d3f50, NavMeshObstacleManager::countValue, NavMeshObstacleManager::lock, SpinLockWord, SpinLockWord::Acquire1b4d80, SpinLockWord::Release, Guard, owner, count, manager, unk00, unk1EC: GUESS(low)
// Adapted bodies: none
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:54, for the spin lock release (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// A re-entrant spin lock word: the owning thread id and the nesting count.
struct SpinLockWord
{
    std::uint32_t owner;
    long          count;

    void Acquire1b4d80(std::uint32_t spins);

    void Release()
    {
        // order the owner read after the lock acquire
        _mm_lfence();
        if (owner == GetCurrentThreadId()) {
            if (count == 1) {
                owner = 0;
                // publish the owner release before the count drops
                _mm_mfence();
                // drop the final nested acquisition atomically
                _InterlockedCompareExchange(&count, 0, 1);
            } else {
                // other nested acquisitions remain held
                _InterlockedDecrement(&count);
            }
        }
    }
};

class NavMeshObstacleManager;

class NavMeshObstacleManager
{
public:
    class Guard
    {
    public:
        explicit Guard(NavMeshObstacleManager* owner) : manager(owner)
        {
            manager->lock.Acquire1b4d80(0);
        }
        ~Guard()
        {
            manager->lock.Release();
        }

    private:
        NavMeshObstacleManager* manager;
    };

    // Reads one counter while holding the manager's lock.
    std::uint32_t Function4d3f50();  // compared: 0x4d3f50

    std::uint8_t  unk00[0x1E8];
    std::uint32_t countValue;
    std::uint8_t  unk1EC[0x1C];
    SpinLockWord  lock;
};
static_assert(offsetof(NavMeshObstacleManager, lock) == 0x208, "own words: lock word offset");
