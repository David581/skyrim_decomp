// Source exposure: mixed (the run-time type information of the pinned image; community declarations; names from the 2013 linker map and Fallout 4 symbol names; sibling decompilation code; the pinned image listing; the sources of the included headers, community headers and sibling game code, labelled there).
// Code origin: written from the pinned image listing; the table constructor and RoundUpCount follow the merged skyrim_shared/saveload/BGSSaveLoadManager_626c70.h, the iterator, begin, end, FirstUsedEntry, Count and the loop of the copy constructor the merged bscore/BSTHashMap_3dad50.h
// SPDX-License-Identifier: GPL-3.0-or-later (the table constructor follows a unit under that licence; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTScatterTableBase::BSTScatterTableBase, RoundUpCount and the BSTScatterTable constructor from the merged skyrim_shared/saveload/BGSSaveLoadManager_626c70.h (GPL-3.0-or-later; it follows ExteriorCellScatterTable::ExteriorCellScatterTable of skyrim_shared/world/ExteriorCellLoader_2a1aa0.h); BSTScatterTableBase::iterator, begin, end, FirstUsedEntry and Count from the merged bscore/BSTHashMap_3dad50.h (MIT), where the iterator comes from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:763 (CC0-1.0); the loop of the copy constructor of BSTHashMap from BSTHashMap::CopyTo of the same header, which follows momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_2_o2.cpp:604 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_2_o2.cpp:604
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:763
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_a_f4_mbsscraparray-bstarray.cpp:177 resembles iterator::operator++ (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402d0000_b_f4.cpp:159 resembles BSTScatterTableBase::end (found by the origin check; nothing was adapted from it; CC0-1.0)
// Declared again because no merged map has a body for a copy: the table of skyrim_shared/saveload/BGSSaveLoadManager_626c70.h cannot be walked and is bound to one end mark, that of BSTHashMap_3dad50.h cannot be built from a count, the map of bsscript/ObjectBindPolicy_9bd620.h lives in a scratch buffer, and CombatPathingGoalPolicy.h only declares the copy of its table.
// BSTScatterTable, BSTHashMap, _capacity, _free, _good, _sentinel, _entries, next, a_count: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that header spreads the table members over the table, its entry and its allocator, and its BSTHashMap is another name for the table
// BSTScatterTableBase: STANDIN SYMBOLS(tesv-2013-map); the name as in reconstruction/bsscript/BSTScatterTableBase_9bb380.h
// SetAtImpl, NoOpPreviousValueFunctor: STANDIN SYMBOLS(fo4-pdb); as in the merged bscore/BSTScatterTable.h
// first, second, begin, end, iterator, iterator::entry: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged bscore/BSTHashMap_3dad50.h, where first and second belong to BSTScatterTableEntry
// Entry, Key, T, F, EndOfChain, iterator::last, Count, FirstUsedEntry, RoundUpCount, table, unk00, unk18, a_key, a_value, a_previous, a_other, a_entry, a_last, a_end, capacity, bitsLeft, left, found, it, last, previous: GUESS(low)
// TextMap7c7eb0, FormCountMap82b1e0: GUESS(low); the first is a member of the BSResponse for actors, whose own type information names its text class BSFixedStringCI; the second is the item count map of the combat inventory
// g_scatterTableSentinel20b8aec, g_scatterTableSentinel20b9818: GUESS(low); each table stores one of them as the end of its chains
// FixedString_7c7cb0, SmartPointer_7c7cb0: from unmapped/support/ScatterTable_7c7cb0.h, WeaponForm824850: from skyrim/ai/combat/CombatInventory824850.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/ai/combat/CombatInventory824850.h"
#include "../unmapped/support/ScatterTable_7c7cb0.h"
#include "MemoryManager.h"

// The end marks of the two tables; only their addresses are used.
extern const std::uint8_t g_scatterTableSentinel20b8aec[];  // rva: 0x20b8aec
extern const std::uint8_t g_scatterTableSentinel20b9818[];  // rva: 0x20b9818

// Stands for a caller that does not ask for the value an insert replaces.
struct NoOpPreviousValueFunctor
{
};

// The storage of a chained hash table: its counts, the mark at the end of every chain and one block of entries. An entry
// without a successor is free.
template <class Key, class T, const std::uint8_t* EndOfChain>
class BSTScatterTableBase
{
public:
    struct Entry
    {
        Key    first;   // 00
        T      second;  // 08
        Entry* next;    // 10
    };

    // Walks over the used entries.
    class iterator
    {
    public:
        // Stands at an entry; a_last is the place behind the last one.
        iterator(Entry* a_entry, Entry* a_last) : entry(a_entry), last(a_last) {}

        // Goes to the next used entry.
        iterator& operator++()
        {
            do {
                ++entry;
            } while (entry < last && !entry->next);
            return *this;
        }

        // True until both stand at the same entry.
        bool operator!=(const iterator& a_other) const { return entry != a_other.entry; }
        // The entry it stands at.
        Entry* operator->() const { return entry; }

        Entry* entry;  // 00
        Entry* last;   // 08
    };

    // Allocates the rounded number of entries and marks every one of them as free.
    explicit BSTScatterTableBase(std::uint32_t a_count)
    {
        const std::uint32_t capacity = RoundUpCount(a_count);
        _capacity = capacity;
        _free = capacity;
        _good = capacity;
        _sentinel = reinterpret_cast<const Entry*>(EndOfChain);
        Entry* entry;
        if (a_count != 0) {
            entry = static_cast<Entry*>(MemoryManager::Instance().Allocate(sizeof(Entry) * capacity, 0, false));
        } else {
            entry = nullptr;
        }
        _entries = entry;
        // NOTE: original tests the count a second time here.
        if (a_count != 0 && entry) {
            std::uint32_t left = _capacity;
            while (left--) {
                entry->next = nullptr;
                ++entry;
            }
        }
    }
    ~BSTScatterTableBase();  // not compared here

    // Stores a value under a key. The functor would get the value that was there before.
    // The merged units unmapped/support/ScatterTable_7c7cb0 and Function_82a650 compare the two callees on tables of their own.
    template <class F>
    bool SetAtImpl(const Key& a_key, const T& a_value, F& a_previous);  // callees at 0x7c7cb0 (texts) and 0x82a650 (forms)

    // How many entries are used.
    std::uint32_t Count() const { return _capacity - _free; }

    // Gives the first used entry.
    iterator begin() const
    {
        iterator     first(nullptr, nullptr);
        Entry* const table = _entries;
        if (table) {
            first.entry = table;
            first.last = table + _capacity;
            first.entry = FirstUsedEntry(first.entry, first.last);
        }
        return first;
    }

    // Gives the place behind the last entry.
    iterator end() const
    {
        Entry* const last = _entries ? _entries + _capacity : nullptr;
        return iterator(last, last);
    }

private:
    // Smallest power of two that is not below the count, at most the highest bit; zero stays zero.
    static std::uint32_t RoundUpCount(std::uint32_t a_count)
    {
        if (a_count != 0) {
            std::uint32_t capacity = 1;
            std::uint32_t bitsLeft = 31;
            while (capacity < a_count) {
                // The bit limit was reached.
                if (bitsLeft-- == 0) {
                    return capacity;
                }
                capacity *= 2;
            }
            return capacity;
        }
        return 0;
    }

    // The first used entry from a place on, or the end.
    static Entry* FirstUsedEntry(Entry* a_entry, Entry* a_end)
    {
        bool found = false;
        while (!found && a_entry < a_end) {
            if (a_entry->next) {
                found = true;
            } else {
                ++a_entry;
            }
        }
        return a_entry;
    }

    std::uint32_t unk00;      // 00
    std::uint32_t _capacity;  // 04
    std::uint32_t _free;      // 08
    std::uint32_t _good;      // 0C
    const Entry*  _sentinel;  // 10
    std::uint64_t unk18;      // 18
    Entry*        _entries;   // 20
};

// The table over its storage.
template <class Key, class T, const std::uint8_t* EndOfChain>
class BSTScatterTable : public BSTScatterTableBase<Key, T, EndOfChain>
{
public:
    // Builds the storage for at least a_count entries.
    explicit BSTScatterTable(std::uint32_t a_count) : BSTScatterTableBase<Key, T, EndOfChain>(a_count) {}
    ~BSTScatterTable();  // not compared here
};

// A map over one table.
template <class Key, class T, const std::uint8_t* EndOfChain>
class BSTHashMap
{
public:
    BSTHashMap(const BSTHashMap& a_other);  // compared: 0x7c7eb0 (texts) and 0x82b1e0 (forms)

    std::uint64_t                       unk00;  // 00
    BSTScatterTable<Key, T, EndOfChain> table;  // 08
};

using TextMap7c7eb0 = BSTHashMap<FixedString_7c7cb0, SmartPointer_7c7cb0, g_scatterTableSentinel20b8aec>;
using FormCountMap82b1e0 = BSTHashMap<WeaponForm824850*, std::int32_t, g_scatterTableSentinel20b9818>;
static_assert(sizeof(TextMap7c7eb0) == 0x30, "TextMap7c7eb0 size");
static_assert(sizeof(FormCountMap82b1e0) == 0x30, "FormCountMap82b1e0 size");
static_assert(offsetof(FormCountMap82b1e0, table) == 0x08, "BSTHashMap::table offset");

// Makes room for as many entries as the other map uses and stores each of them.
template <class Key, class T, const std::uint8_t* EndOfChain>
BSTHashMap<Key, T, EndOfChain>::BSTHashMap(const BSTHashMap& a_other) : table(a_other.table.Count())
{
    typedef typename BSTScatterTable<Key, T, EndOfChain>::iterator Iterator;

    Iterator       it = a_other.table.begin();
    const Iterator last = a_other.table.end();
    for (; it != last; ++it) {
        NoOpPreviousValueFunctor previous;
        table.SetAtImpl(it->first, it->second, previous);
    }
}
