// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// BSBatchRenderer: EXE_RTTI
// MemoryManager, MemoryManager::EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// BSBatchRenderer::HashTable1561d70, HashTable1561d70::Clear, HashTable1561d70::Entry, DestroyEntry1562020, MemoryManager::Release1561d70, MemoryManager::Instance1561d70, g_memoryManager369a810, g_memoryManagerState369ac98, key, payload, chain, pad00, slotCount, freeCount, usedCount, gap10, entries, entry, remaining, block, alignedHeap, state, gap00: GUESS(low)
#pragma once

#include <cstdint>

class MemoryManager
{
public:
    // the heap singleton, set up on first use
    static MemoryManager* Instance1561d70();

    void EnsureInit(std::uint32_t* state);
    void Release1561d70(void* block, bool alignedHeap);
};

extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;

inline MemoryManager* MemoryManager::Instance1561d70()
{
    if (g_memoryManagerState369ac98 != 2) {
        g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
    }
    return &g_memoryManager369a810;
}

class BSBatchRenderer
{
public:
    // open hash table whose slots chain through a next pointer; a null chain marks a free slot
    class HashTable1561d70
    {
    public:
        struct Entry
        {
            std::uint32_t key;
            std::uint32_t payload;
            // 0x08
            Entry* chain;
        };

        // Destroys every kept entry, frees the slot storage and leaves the table empty.
        void Clear();

        std::uint32_t pad00;
        // 0x04
        std::uint32_t slotCount;
        // 0x08
        std::uint32_t freeCount;
        // 0x0C
        std::uint32_t usedCount;
        std::uint8_t gap10[0x10];
        // 0x20
        Entry* entries;
    };

    std::uint8_t gap00[0x8];
};

// destroys the value kept in an entry
void DestroyEntry1562020(BSBatchRenderer::HashTable1561d70::Entry* entry, std::uint32_t* payload);
