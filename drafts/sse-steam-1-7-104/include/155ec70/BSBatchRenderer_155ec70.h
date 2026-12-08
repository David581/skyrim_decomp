// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger names and layouts; the shared memory context header).
// Code origin: original reconstruction from the pinned image listing; the spin lock release follows the merged cell header TESObjectCELL.h, the map entry follows the merged unit BSBatchRenderer_155ff40.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBatchRenderer: EXE_RTTI
// BSSpinLock, BSSpinLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCurrentThreadId: OBSERVED; the release reads the calling thread through the import
// BSBatchRenderer::ClearAllRenderPasses, PassGroup, passes, validPassBits, renderPass, renderPassMap, activePassIndexList: CRASHLOGGER_PDB(59818@2026.10.24)
// ScopedSpinLock, PassIndexNode, PassNodePool, PassMap, PassMap::Entry, PassMap::iterator, Recycle, Clear, g_passNodePool36939f0: GUESS(low)
// kPassMemoryContext, owningThread, lockCount, threadID, held, freeHead, poolLock, pass, link, chain, key, index, entries, slotCount, cursor, limit, occupied, first, last, node, following, entry: GUESS(low)
// unk00, unk08, unk10, unk14, unk18, unk20, unk2C, unk50: GUESS(low)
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
    explicit ScopedSpinLock(BSSpinLock* held);
    ~ScopedSpinLock()
    {
        if (held) {
            held->Unlock();
        }
    }

    BSSpinLock* held;
};

struct PassIndexNode
{
    std::uint32_t pass;
    PassIndexNode* link;
};

// Spare pass index nodes kept for reuse, guarded by a spin lock.
struct PassNodePool
{
    PassIndexNode* freeHead;
    BSSpinLock poolLock;
};

extern PassNodePool g_passNodePool36939f0;

// The map from a technique key to its pass group; iteration visits the occupied entries in storage order.
struct PassMap
{
    struct Entry
    {
        std::uint32_t key;
        std::uint32_t index;
        Entry* chain;
    };

    class iterator
    {
    public:
        iterator() : cursor(nullptr), limit(nullptr) {}

        iterator(Entry* first, Entry* end) : cursor(first), limit(end)
        {
            bool occupied = false;
            while (cursor < limit && !occupied) {
                if (cursor->chain) {
                    occupied = true;
                } else {
                    ++cursor;
                }
            }
        }

        Entry& operator*() const { return *cursor; }

        iterator& operator++()
        {
            do {
                ++cursor;
            } while (cursor < limit && !cursor->chain);
            return *this;
        }

        bool operator!=(const iterator& other) const { return cursor != other.cursor; }

        Entry* cursor;
        Entry* limit;
    };

    iterator begin() const
    {
        iterator first;
        if (entries) {
            first = iterator(entries, entries + slotCount);
        }
        return first;
    }

    iterator end() const
    {
        iterator last;
        if (entries) {
            last.cursor = entries + slotCount;
            last.limit = last.cursor;
        }
        return last;
    }

    std::uint64_t unk00;
    std::uint32_t unk08;
    // 0C
    std::uint32_t slotCount;
    std::uint32_t unk10;
    std::uint32_t unk14;
    std::uint64_t unk18;
    std::uint64_t unk20;
    // 28
    Entry* entries;
};
static_assert(0x30 == sizeof(PassMap), "the pass map spans 0x30 bytes");

class BSBatchRenderer
{
public:
    struct PassGroup
    {
        void Clear()
        {
            for (std::uint32_t pass = 0; pass < 5; ++pass) {
                passes[pass] = nullptr;
            }
            validPassBits = 0;
        }

        void* passes[5];
        std::uint32_t validPassBits;
    };

    enum : std::uint32_t
    {
        kPassMemoryContext = 0x20
    };

    void ClearAllRenderPasses() noexcept;

    virtual ~BSBatchRenderer();

    // 08
    PassGroup* renderPass;
    std::uint64_t unk10;
    std::uint64_t unk18;
    // 20
    PassMap renderPassMap;
    std::uint64_t unk50;
    // 58
    PassIndexNode activePassIndexList;
};
static_assert(0x30 == sizeof(BSBatchRenderer::PassGroup), "a pass group is 0x30 bytes");
static_assert(offsetof(BSBatchRenderer, renderPassMap) == 0x20, "the pass map sits at 0x20");
static_assert(offsetof(BSBatchRenderer, activePassIndexList) == 0x58, "the active pass list head sits inline at 0x58");
