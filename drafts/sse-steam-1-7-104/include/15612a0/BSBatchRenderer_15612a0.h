// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger names; the shared memory context header).
// Code origin: original reconstruction from the pinned image listing; the spin lock release follows the merged cell header TESObjectCELL.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBatchRenderer: EXE_RTTI
// BSSpinLock, BSSpinLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// GetCurrentThreadId: OBSERVED; the release reads the calling thread through the import
// BSBatchRenderer::Function15612a0, PooledNode, NodePool, ScopedSpinLock, g_memoryManager369a810, g_memoryManagerState369ac98: GUESS(low)
// kPoolMemoryContext, item, link, freeHead, poolLock, held, pool, node, value, bytes, state, alignment, alignedBlock: GUESS(low)
// owningThread, lockCount, threadID: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "AutoMemContext.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class MemoryManager
{
public:
    void EnsureInit(std::int32_t* state);
    void* Allocate(std::uint32_t bytes, std::uint32_t alignment, bool alignedBlock);
};

extern MemoryManager g_memoryManager369a810;
extern std::int32_t g_memoryManagerState369ac98;

class BSSpinLock
{
public:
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

// Takes the lock in the out-of-line constructor and releases it inline.
class ScopedSpinLock
{
public:
    explicit ScopedSpinLock(BSSpinLock* held) noexcept;
    ~ScopedSpinLock()
    {
        if (held) {
            held->Unlock();
        }
    }

    BSSpinLock* held;
};

// A list node handed out by the pool; fresh nodes come from the engine heap.
struct PooledNode
{
    static void* operator new(std::size_t bytes)
    {
        if (g_memoryManagerState369ac98 != 2) {
            g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810.Allocate(static_cast<std::uint32_t>(bytes), 0, false);
    }

    explicit PooledNode(std::uint32_t value) : item(value), link(nullptr) {}

    std::uint32_t item;
    PooledNode* link;
};
static_assert(0x10 == sizeof(PooledNode), "a pooled node is 0x10 bytes");

// Spare nodes kept for reuse, guarded by a spin lock.
struct NodePool
{
    PooledNode* freeHead;
    BSSpinLock poolLock;
};

class BSBatchRenderer
{
public:
    enum : std::uint32_t
    {
        kPoolMemoryContext = 0x20
    };

    static PooledNode* Function15612a0(std::uint32_t value, NodePool* pool);
};
