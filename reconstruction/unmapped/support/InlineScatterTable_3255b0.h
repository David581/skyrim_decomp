// Source exposure: mixed (the pinned image listing; through bscore/BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers, all labelled there).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in bscore/BSTScatterTable.h.
// SPDX-License-Identifier: CC0-1.0
// InlineScatterTable_3255b0, InlineTableTraits, T, N, Value3255b0, Value32cac0, Value4e09a0, Value4e20a0, Value4e2d70, Value4e3640, Value4f3bd0, Value6c1f70, Value73de90, Value792f10, Value7a6ed0, Value80dd40, Value11dcc00: GUESS(low) STANDIN
// BSTScatterTable, Rehash, KeyType, ValueType, EntryType, HashPolicy, StorageType, ScatterTableEntry, ScatterTableCRCHash, ScatterTableFixedStorage: from bscore/BSTScatterTable.h, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The types of a table from a 32-bit number to a pointer. Its N entries lie inside the table itself.
template <class T, std::uint32_t N>
struct InlineTableTraits
{
    typedef std::uint32_t KeyType;
    typedef T* ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableFixedStorage<EntryType, N> StorageType;
};

// Such a table, for the classes that are built on one.
template <class T, std::uint32_t N>
class InlineScatterTable_3255b0 : public BSTScatterTable<InlineTableTraits<T, N>>
{
};

// The value types of the compared tables; only pointers to them are stored, and the pointer type itself is a guess.
struct Value3255b0;
struct Value32cac0;
struct Value4e09a0;
struct Value4e20a0;
struct Value4e2d70;
struct Value4e3640;
struct Value4f3bd0;
struct Value6c1f70;
struct Value73de90;
struct Value792f10;
struct Value7a6ed0;
struct Value80dd40;
struct Value11dcc00;
