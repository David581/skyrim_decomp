// Source exposure: mixed (the pinned image listing; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the table, its entries and its storage are the shared templates of bscore/BSTScatterTable.h and bscore/BSTHashMap_1200650.h. Changed after the first version: the table is that shared type with its constructor, no longer a separate structure filled as plain data.
// SPDX-License-Identifier: CC0-1.0
// ValueTable_197b0, ValueTable_197b0::ValueTable_197b0, ValueTable_197b0::~ValueTable_197b0: GUESS(low)
// g_table207b690, g_chainEnd207b67c: GUESS(low); named after their addresses
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTHashMap_1200650.h"

// The place that ends every chain of this table type; only its address is used.
extern ScatterTableEntry<std::uint32_t, std::uint32_t> g_chainEnd207b67c;  // data at 0x207b67c

// guess: the chained hash table from a four-byte key to a four-byte value. The shared template declares neither its
// constructor nor its destructor, so both are added here.
class ValueTable_197b0 : public BSTScatterTable<ScatterTableMapTraits<std::uint32_t, std::uint32_t>>
{
public:
    // An empty table without storage.
    constexpr ValueTable_197b0() : BSTScatterTable<ScatterTableMapTraits<std::uint32_t, std::uint32_t>>()
    {
        pSentinel = &g_chainEnd207b67c;
    }
    ~ValueTable_197b0();  // callee at 0x29cb20
};
static_assert(offsetof(ValueTable_197b0, pSentinel) == 0x10, "ValueTable_197b0::pSentinel offset");
static_assert(sizeof(ValueTable_197b0) == 0x28, "ValueTable_197b0 size");

extern ValueTable_197b0 g_table207b690;  // data at 0x207b690
