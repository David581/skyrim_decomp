// Source exposure: mixed (community declarations; CrashLogger names; the pinned image listing; the merged pass units).
// Code origin: original reconstruction from the pinned image listing; the array and map offsets follow the merged unit BSBatchRenderer_155eaf0 and NG's BSBatchRenderer.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBatchRenderer: EXE_RTTI
// BSTArray, capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ResetQueuedPassCounts, renderPass, renderPassMap: CRASHLOGGER_PDB(59818@2026.10.24)
// PassIndexMap, PassIndexEntry, ReleaseEntry1562020, Clear, entries, count, passKey, passIndex, chain, slotCount, freeCount, goodCount, sentinel, slots, entry, remaining, unk00, unk08, unk20, unk50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "AutoMemContext.h"

struct PassIndexEntry
{
    std::uint32_t passKey;
    std::uint32_t passIndex;
    PassIndexEntry* chain;
};

// Guess: the per-entry release of the pass map; an empty out-of-line function in this build.
void ReleaseEntry1562020(std::uint32_t* passKey, std::uint32_t* passIndex);

// The hash table that maps a pass key to its slot in the render pass array.
class PassIndexMap
{
public:
    void Clear()
    {
        if (slots) {
            PassIndexEntry* entry = slots;
            std::uint32_t remaining = slotCount;
            while (remaining != 0) {
                --remaining;
                if (entry->chain) {
                    ReleaseEntry1562020(&entry->passKey, &entry->passIndex);
                    entry->chain = nullptr;
                }
                ++entry;
            }
        } else {
            slotCount = 0;
        }
        freeCount = slotCount;
        goodCount = slotCount;
    }

    std::uint64_t unk00;
    std::uint32_t unk08;
    std::uint32_t slotCount;
    std::uint32_t freeCount;
    std::uint32_t goodCount;
    PassIndexEntry* sentinel;
    std::uint64_t unk20;
    PassIndexEntry* slots;
};

template <class T>
class BSTArray
{
public:
    void Clear()
    {
        if (entries) {
            count = 0;
        }
    }

    T* entries;
    std::uint64_t capacity;
    std::uint32_t count;
};

class BSBatchRenderer
{
public:
    virtual ~BSBatchRenderer();

    void ResetQueuedPassCounts();

    // 08
    BSTArray<void*> renderPass;
    // 20
    PassIndexMap renderPassMap;
    std::uint8_t unk50[0xA8];
};

static_assert(offsetof(BSBatchRenderer, renderPass) == 0x08, "render pass array at 0x08");
static_assert(offsetof(BSBatchRenderer, renderPassMap) == 0x20, "pass map at 0x20");
static_assert(offsetof(PassIndexMap, slots) == 0x28, "map entries at 0x28 of the map");
