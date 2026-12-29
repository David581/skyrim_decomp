// Source exposure: mixed (the pinned image listing; community declarations, sibling game code and map names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the array and the lock come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionfe3b80, the _fe3b80 types and globals, and their members: GUESS(low) STANDIN
// BSTArray, BSNonReentrantSpinLock: from the included headers, labelled there
#pragma once

#include "../../bscore/BSNonReentrantSpinLock.h"
#include "../../bscore/BSTArray_ce0a20.h"

#include <cstddef>
#include <cstdint>

// Holds a lock for the length of a scope.
class LockGuard_fe3b80
{
public:
    explicit LockGuard_fe3b80(BSNonReentrantSpinLock& a_lock) : lock(&a_lock) { lock->Lock(); }

    ~LockGuard_fe3b80()  // unwind callee at 0x1c6210
    {
        // NOTE: the original tests the pointer although it always has one.
        if (lock) {
            lock->Unlock();
        }
    }

    BSNonReentrantSpinLock* lock;  // 00
};

struct Owner_fe3b80
{
    std::uint8_t                           unk000[0x160];  // 000
    BSTArray<void*, BSTArrayHeapAllocator> items;          // 160
    std::uint8_t                           unk178[0x20];   // 178
    std::uint32_t                          count198;       // 198
};
static_assert(offsetof(Owner_fe3b80, count198) == 0x198, "Owner_fe3b80::count198 offset");

// An item waiting for a place in its owner.
struct Pending_fe3b80
{
    Owner_fe3b80*                                   owner;    // 00
    void*                                           item;     // 08
    BSTArray<std::uint32_t, BSTArrayHeapAllocator>* indices;  // 10
};
static_assert(sizeof(Pending_fe3b80) == 0x18, "Pending_fe3b80 size");

extern BSTArray<Pending_fe3b80, BSTArrayHeapAllocator> g_pending_fe3b80;  // external: 0x332e1f8
extern BSNonReentrantSpinLock                          g_lock_fe3b80;     // external: 0x332e210

void Functionfe3b80();  // compared: 0xfe3b80
