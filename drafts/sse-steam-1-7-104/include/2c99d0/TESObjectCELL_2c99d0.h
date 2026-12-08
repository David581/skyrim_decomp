// Source exposure: mixed (the pinned image listing; community declarations; the merged cell header for the spin lock).
// Code origin: original reconstruction from the pinned image listing; the spin lock release follows the merged cell header TESObjectCELL.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL: EXE_RTTI
// BSSpinLock, BSSpinLock::Lock, BSSpinLock::Unlock, BSSpinLockGuard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCurrentThreadId: OBSERVED; the release reads the calling thread through the import
// TESObjectCELL::Function2c99d0, HashKeyce2570, KeyTable, KeyTable::Erase, KeySlot, g_keyTable207bb08, g_keyTableLock31df130: GUESS(low)
// key, payload, chain, slotCount, freeCount, endMarker, slots, hash, slot, previous, follower, guarded, lockRef: GUESS(low)
// owningThread, lockCount, threadID, unk00, unk08, unk0C, unk14, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSSpinLock
{
public:
    void Lock(std::uint32_t pauses = 0);

    void Unlock()
    {
        // lock protocol: the fence orders the owner read after earlier loads.
        _mm_lfence();
        std::uint32_t threadID = GetCurrentThreadId();
        if (owningThread == threadID) {
            if (lockCount == 1) {
                owningThread = 0;
                // lock protocol: the cleared owner is published before the count is released.
                _mm_mfence();
                // the last holder releases the count atomically, as the engine lock does
                _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 0, 1);
            } else {
                // a nested holder drops one level of the recursive count atomically
                _InterlockedDecrement(reinterpret_cast<volatile long*>(&lockCount));
            }
        }
    }

    std::uint32_t owningThread;
    std::uint32_t lockCount;
};
static_assert(0x8 == sizeof(BSSpinLock), "the spin lock is two words");

// Holds the lock for the length of a scope.
class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(BSSpinLock& guarded) : lockRef(guarded) { lockRef.Lock(); }
    ~BSSpinLockGuard() { lockRef.Unlock(); }

    BSSpinLock& lockRef;
};

// The engine's hash of a 32-bit key.
void HashKeyce2570(std::uint32_t& hash, std::uint32_t key);

// One slot of the key table: an empty slot has no chain link, the last slot of a chain links to the end marker.
struct KeySlot
{
    std::uint32_t key;
    std::uint32_t payload;
    KeySlot* chain;
};
static_assert(0x10 == sizeof(KeySlot), "a key slot is 0x10 bytes");

class KeyTable
{
public:
    // Removes the key's slot; a removed chain head takes over its follower's contents.
    void Erase(const std::uint32_t& key)
    {
        std::uint32_t hash;
        HashKeyce2570(hash, key);
        if (!slots) {
            return;
        }
        KeySlot* slot = &slots[hash & (slotCount - 1)];
        if (!slot->chain) {
            return;
        }
        KeySlot* previous = nullptr;
        for (;;) {
            if (slot->key == key) {
                break;
            }
            previous = slot;
            slot = slot->chain;
            if (slot == endMarker) {
                return;
            }
        }
        KeySlot* follower = slot->chain;
        if (follower == endMarker) {
            if (previous) {
                previous->chain = endMarker;
            }
            slot->chain = nullptr;
        } else {
            slot->chain = nullptr;
            memcpy_s(slot, sizeof(KeySlot), follower, sizeof(KeySlot));
            follower->chain = nullptr;
        }
        ++freeCount;
    }

    std::uint64_t unk00;
    std::uint32_t unk08;
    // 0C
    std::uint32_t slotCount;
    std::uint32_t freeCount;
    std::uint32_t unk14;
    // 18
    KeySlot* endMarker;
    std::uint64_t unk20;
    // 28
    KeySlot* slots;
};
static_assert(offsetof(KeyTable, slots) == 0x28, "slots at 0x28");

extern KeyTable g_keyTable207bb08;
extern BSSpinLock g_keyTableLock31df130;

class TESObjectCELL
{
public:
    static void Function2c99d0(const std::uint32_t& key);
};
