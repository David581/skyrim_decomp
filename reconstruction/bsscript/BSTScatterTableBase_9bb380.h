// Source exposure: mixed (local observations, cited community declarations, names from the 2013 linker map).
// Code origin: original reconstruction with the labelled declarations below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTScatterTableBase, ClearEachImpl, KillTable, SkyrimScript: SYMBOLS(tesv-2013-map)
// Entry, key, value, capacity, freeCount, lastFree, sentinel, entries, ReleaseEntries, EnsureInit, Free, g_memoryManager, g_memoryManagerState, MemoryManagerReady, DestroyHandleEntry: GUESS(low)
// unk00, unk18: GUESS(low) STANDIN
// VMHandle, MemoryManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// local and parameter names: GUESS(low)
#pragma once

#include "bsscript/BSTHashMap.h"

template <class Key, class Value>
class BSTScatterTableBase
{
public:
    struct Entry
    {
        Key key;     // 00
        Value value;      // 08
        Entry* next;      // 10
    };

    void ReleaseEntries();

    // Visit the occupied slots and optionally release their backing storage.
    template <class Visitor>
    void ClearEachImpl(Visitor& visit, bool releaseStorage)
    {
        auto* entry = entries;
        if (entry) {
            auto count = capacity;
            while (count--) {
                if (entry->next) {
                    visit(entry->key, entry->value);
                    entry->next = nullptr;
                }
                ++entry;
            }
            if (releaseStorage) {
                ReleaseEntries();
                capacity = 0;
                freeCount = 0;
                entries = nullptr;
                lastFree = 0;
                return;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }

    // noexcept: The compared cleanup terminates if storage release unwinds (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    void KillTable() noexcept;
    ~BSTScatterTableBase();

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry* sentinel;          // 10
    std::uint64_t unk18;      // 18
    Entry* entries;           // 20
};

template <> void BSTScatterTableBase<VMHandle, bool>::ReleaseEntries();
// noexcept: The compared cleanup terminates if storage release unwinds (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
template <> void BSTScatterTableBase<VMHandle, bool>::KillTable() noexcept;

class MemoryManager
{
public:
    void EnsureInit(std::uint32_t& state);
    void Free(void* memory, bool aligned);
};

extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;
constexpr std::uint32_t MemoryManagerReady = 2;

namespace SkyrimScript
{
    // noexcept: The compared cleanup opens no separate unwind state for the entry callback (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    void DestroyHandleEntry(const VMHandle& key, const bool& value) noexcept;
}
