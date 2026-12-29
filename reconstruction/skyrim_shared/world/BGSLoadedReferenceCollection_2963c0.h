// Source exposure: mixed (sibling names through the merged units that the label lines name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSLoadedReferenceCollection: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; the class name of the merged skyrim/ai/ActorProcess_6f5820.h, here with its tables
// g_loadedReferences31a5730: GUESS(low) STANDIN; the name and type of that header
// LoadedReferenceTable_2963c0, capacity, freeCount, lastFree, endOfChain, entries, lockOwner, lockCount, count, unk00, unk08, unk20, CreateInstance, kMemoryContext, tables, a_size: GUESS(low); the table members are named as in the merged Owner2961e0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "unmapped/support/Owner295cb0.h"

// A hash table with a lock and an item count; it starts out empty. The merged Owner295cb0 is the same table with its constructor out of line.
struct LoadedReferenceTable_2963c0
{
    LoadedReferenceTable_2963c0() :
        capacity(0),
        freeCount(0),
        lastFree(0),
        endOfChain(&g_mark207b678),
        entries(nullptr),
        lockOwner(0),
        lockCount(0),
        count(0)
    {
    }

    std::uint64_t  unk00;       // 00
    std::uint32_t  unk08;       // 08
    std::uint32_t  capacity;    // 0C
    std::uint32_t  freeCount;   // 10
    std::uint32_t  lastFree;    // 14
    std::uint32_t* endOfChain;  // 18
    std::uint64_t  unk20;       // 20
    void*          entries;     // 28
    std::uint32_t  lockOwner;   // 30
    std::uint32_t  lockCount;   // 34
    std::uint32_t  count;       // 38
};
static_assert(sizeof(LoadedReferenceTable_2963c0) == 0x40, "LoadedReferenceTable_2963c0 size");

// The loaded references, sorted into groups. The merged Owner2961e0 is the same object with its constructor out of line.
class BGSLoadedReferenceCollection
{
public:
    static constexpr std::uint32_t kMemoryContext = 0x59;

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    static void CreateInstance();  // compared: 0x2963c0

    LoadedReferenceTable_2963c0 tables[9];  // 000
};
static_assert(sizeof(BGSLoadedReferenceCollection) == 0x240, "the size that is requested for the object");

extern BGSLoadedReferenceCollection* g_loadedReferences31a5730;  // data at 0x31a5730
