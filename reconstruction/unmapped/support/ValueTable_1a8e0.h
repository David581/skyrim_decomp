// Source exposure: mixed (the pinned image listing; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the table, its entries and its storage are the shared templates of bscore/BSTScatterTable.h and bscore/BSTHashMap_1200650.h. Changed after the first version: the table is that shared type with its constructor, no longer a separate structure filled as plain data.
// SPDX-License-Identifier: CC0-1.0
// ValueTable_1a8e0, ValueTable_1a8e0::ValueTable_1a8e0, ValueTable_1a8e0::~ValueTable_1a8e0: GUESS(low)
// g_table207bb10, g_chainEnd207b9a8: GUESS(low); named after their addresses
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTHashMap_1200650.h"

// The place that ends every chain of this table type; only its address is used.
extern ScatterTableEntry<std::uint32_t, std::uint32_t> g_chainEnd207b9a8;  // data at 0x207b9a8

// guess: the chained hash table from a four-byte key to a four-byte value. The shared template declares neither its
// constructor nor its destructor, so both are added here.
class ValueTable_1a8e0 : public BSTScatterTable<ScatterTableMapTraits<std::uint32_t, std::uint32_t>>
{
public:
    // An empty table without storage.
    constexpr ValueTable_1a8e0() : BSTScatterTable<ScatterTableMapTraits<std::uint32_t, std::uint32_t>>()
    {
        pSentinel = &g_chainEnd207b9a8;
    }
    ~ValueTable_1a8e0();  // callee at 0x2d11b0
};
static_assert(offsetof(ValueTable_1a8e0, pSentinel) == 0x10, "ValueTable_1a8e0::pSentinel offset");
static_assert(sizeof(ValueTable_1a8e0) == 0x28, "ValueTable_1a8e0 size");

extern ValueTable_1a8e0 g_table207bb10;  // data at 0x207bb10
