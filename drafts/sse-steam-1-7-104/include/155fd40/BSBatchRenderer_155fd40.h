// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger names and layouts; the shared memory context header).
// Code origin: original reconstruction from the pinned image listing; the spin lock release follows the merged cell header TESObjectCELL.h, the map lookup follows the merged unit BSBatchRenderer_155ff40.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBatchRenderer: EXE_RTTI
// BSSpinLock, BSSpinLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCurrentThreadId: OBSERVED; the release reads the calling thread through the import
// BSBatchRenderer::GetNextActivePassIndex, GetNextPassSlotInGroup, renderPassMap, currentFirstPass, currentLastPass, activePassIndexList, autoClearPasses: CRASHLOGGER_PDB(59818@2026.10.24)
// ScopedSpinLock, PassIndexNode, PassNodePool, PassMap, PassMap::Entry, PassMap::FindGroup, Recycle, PopFront, HoldsNothing, g_passNodePool36939f0: GUESS(low)
// kPassMemoryContext, owningThread, lockCount, threadID, held, freeHead, poolLock, pass, link, chain, key, index, entries, slotCount, sentinel, entry, group, node, slot, position: GUESS(low)
// unk00, unk08, unk10, unk14, unk18, unk20, unk68, follower: GUESS(low)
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

// Spare pass index nodes kept for reuse, guarded by a spin lock.
struct PassIndexNode;

struct PassNodePool
{
    PassIndexNode* freeHead;
    BSSpinLock poolLock;
};

extern PassNodePool g_passNodePool36939f0;

struct PassIndexNode
{
    enum : std::uint32_t
    {
        kPassMemoryContext = 0x20
    };

    // Hands a node back to the shared pool.
    static void Recycle(PassIndexNode* node)
    {
        AutoMemContext context(kPassMemoryContext);
        ScopedSpinLock guard(&g_passNodePool36939f0.poolLock);
        node->link = g_passNodePool36939f0.freeHead;
        g_passNodePool36939f0.freeHead = node;
    }

    bool HoldsNothing() const { return !link && !pass; }

    // The list head is stored inline; dropping the front pulls the follower's pass into it.
    void PopFront()
    {
        PassIndexNode* follower = link;
        if (follower) {
            link = follower->link;
            pass = follower->pass;
            follower->link = nullptr;
            Recycle(follower);
        } else {
            pass = 0;
        }
    }

    std::uint32_t pass;
    PassIndexNode* link;
};

// The map from a technique key to its pass group.
struct PassMap
{
    struct Entry
    {
        std::uint32_t key;
        std::uint32_t index;
        Entry* chain;
    };

    std::uint32_t FindGroup(std::uint32_t key) const
    {
        std::uint32_t group = 0;
        if (entries) {
            Entry* entry = &entries[key & (slotCount - 1)];
            if (entry->chain) {
                do {
                    if (entry->key == key) {
                        group = entry->index;
                        break;
                    }
                    entry = entry->chain;
                } while (entry != sentinel);
            }
        }
        return group;
    }

    std::uint64_t unk00;
    std::uint32_t unk08;
    // 0C
    std::uint32_t slotCount;
    std::uint32_t unk10;
    std::uint32_t unk14;
    // 18
    Entry* sentinel;
    std::uint64_t unk20;
    // 28
    Entry* entries;
};
static_assert(0x30 == sizeof(PassMap), "the pass map spans 0x30 bytes");

class BSBatchRenderer
{
public:
    bool GetNextPassSlotInGroup(std::uint32_t group, std::uint32_t* slot);
    bool GetNextActivePassIndex(std::uint32_t& key, std::uint32_t& slot, PassIndexNode*& position) noexcept;

    virtual ~BSBatchRenderer();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    // 20
    PassMap renderPassMap;
    // 50
    std::uint32_t currentFirstPass;
    std::uint32_t currentLastPass;
    // 58
    PassIndexNode activePassIndexList;
    std::uint32_t unk68;
    // 6C
    bool autoClearPasses;
};
static_assert(offsetof(BSBatchRenderer, currentFirstPass) == 0x50, "the first pass sits at 0x50");
static_assert(offsetof(BSBatchRenderer, activePassIndexList) == 0x58, "the active pass list sits at 0x58");
static_assert(offsetof(BSBatchRenderer, autoClearPasses) == 0x6C, "the clear flag sits at 0x6C");
