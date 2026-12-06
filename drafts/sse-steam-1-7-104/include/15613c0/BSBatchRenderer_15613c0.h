// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// BSBatchRenderer, BSSpinLock: EXE_RTTI
// BSBatchRenderer::ReleasePassNode15613c0, PassNode15613c0, PassNodePool15613c0, PassNode15613c0::Clear, ScopedPoolLock15613c0, RecycleFn, pass, next, freeHead, poolLock, held, owner, count, recycle, context, node, pool, guard, gap00, memoryContext: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

#include "AutoMemContext.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSSpinLock
{
public:
    void Unlock()
    {
        // load fence: earlier guarded reads finish before the owner test
        _mm_lfence();
        if (owner == GetCurrentThreadId()) {
            if (count == 1) {
                owner = 0;
                // full fence: the cleared owner is visible before the release
                _mm_mfence();
                // last hold: drop the count from one to zero atomically
                _InterlockedCompareExchange(&count, 0, 1);
            } else {
                // nested hold: give back one level atomically
                _InterlockedDecrement(&count);
            }
        }
    }

    // 0x0
    unsigned long owner;
    // 0x4
    long count;
};

// holds a spin lock for the length of a scope; the constructor takes it
class ScopedPoolLock15613c0
{
public:
    explicit ScopedPoolLock15613c0(BSSpinLock* lock) noexcept;
    ~ScopedPoolLock15613c0()
    {
        if (held) {
            held->Unlock();
        }
    }

    BSSpinLock* held;
};

// one pass index in a singly linked list
struct PassNode15613c0
{
    using RecycleFn = void (*)(PassNode15613c0*, void*);

    ~PassNode15613c0() { Clear(nullptr, nullptr); }

    void Clear(RecycleFn recycle, void* context);

    std::uint32_t pass;
    // 0x08
    PassNode15613c0* next;
};
static_assert(0x10 == sizeof(PassNode15613c0), "a pass node is 0x10 bytes");

// free list of pass nodes shared between threads
struct PassNodePool15613c0
{
    PassNode15613c0* freeHead;
    // 0x08
    BSSpinLock poolLock;
};

class BSBatchRenderer
{
public:
    // Returns a node to the pool's free list, or deletes it when there is no pool.
    static void ReleasePassNode15613c0(PassNode15613c0* node, PassNodePool15613c0* pool);

    std::uint8_t gap00[0x8];
};
