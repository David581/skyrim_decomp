// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; member names and offsets from CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuest: EXE_RTTI
// TESQuest::unk0A0, TESQuest::aliasAccessLock, BSTHashMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::HasMappedValue3d5df0, AliasValueMap3d5df0, AliasValueMap3d5df0::Entry, Entry::key, Entry::payload, Entry::chain, AliasValueMap3d5df0::Iterator, Iterator::entry, Iterator::last, Iterator::Skip, Iterator::get, begin, end, unk00, unk08, slotCount, unk10, unk18, unk20, entries: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSReadWriteLock.h"

// The hash map at 0xA0: a table of fixed-size slots; a slot is in use while its chain link is set.
class AliasValueMap3d5df0
{
public:
    struct Entry
    {
        std::uint32_t key;
        // 08
        void* payload;
        // 10
        Entry* chain;
    };
    static_assert(sizeof(Entry) == 0x18, "slot size");

    class Iterator
    {
    public:
        Iterator(Entry* first, Entry* stop) : entry(first), last(stop)
        {
            bool inUse = false;
            while (entry < last && !inUse) {
                if (entry->chain) {
                    inUse = true;
                } else {
                    ++entry;
                }
            }
        }
        explicit Iterator(Entry* stop) : entry(stop), last(stop) {}
        ~Iterator() {}

        Entry* operator->() const { return entry; }
        Entry* get() const { return entry; }
        bool operator!=(const Iterator& other) const { return entry != other.entry; }
        Iterator& operator++()
        {
            ++entry;
            Skip();
            return *this;
        }

    private:
        // moves on to the next slot in use
        void Skip()
        {
            while (entry < last && !entry->chain) {
                ++entry;
            }
        }

        Entry* entry;
        Entry* last;
    };

    Iterator begin() const
    {
        Entry* first = nullptr;
        Entry* stop = nullptr;
        if (entries) {
            first = entries;
            stop = entries + slotCount;
        }
        return Iterator(first, stop);
    }
    Iterator end() const
    {
        return Iterator(entries ? entries + slotCount : nullptr);
    }

    std::uint64_t unk00;
    std::uint32_t unk08;
    // 0C
    std::uint32_t slotCount;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    // 28
    Entry* entries;
};
static_assert(sizeof(AliasValueMap3d5df0) == 0x30, "hash map size");

class TESQuest
{
public:
    // Whether any entry of the map at 0xA0 holds the given value, read under the alias lock.
    bool HasMappedValue3d5df0(const void* value);

    std::uint8_t unk00[0xA0];
    // A0
    AliasValueMap3d5df0 unk0A0;
    // D0
    mutable BSReadWriteLock aliasAccessLock;
};

static_assert(offsetof(TESQuest, unk0A0) == 0xA0, "map at 0xA0");
static_assert(offsetof(TESQuest, aliasAccessLock) == 0xD0, "lock at 0xD0");
