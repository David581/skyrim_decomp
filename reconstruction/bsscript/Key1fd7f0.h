// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file, through the included header of 0x9bb380).
// Code origin: twin of the matched 0x9bb380 (reconstruction/bsscript/BSTScatterTableBase_9bb380.cpp): the same template instantiated for another key and value; the visitor it calls and the value size differ (the entry link sits at 0x18).
// SPDX-License-Identifier: CC0-1.0
// BSTScatterTableBase, ClearEachImpl, KillTable, ReleaseEntries: SYMBOLS(tesv-2013-map)
// Key1fd7f0, Value1fd7f0, DestroyEntry1fd7f0, raw, unk00, unk08: GUESS(low); placeholder names, the key and value types of this instance are unidentified
// BSTScatterTableBase_9bb380: the included header is named after the matched twin 0x9bb380, whose template this unit instantiates
// Names and folder are inherited from the matched twin 0x9bb380 only; the key, value and visitor of this instance are unidentified
// MemoryManager::EnsureInit, MemoryManager::Free, g_memoryManager, g_memoryManagerState: the same callee as the matched twin
#pragma once

#include <cstdint>

#include "bsscript/BSTScatterTableBase_9bb380.h"

struct Key1fd7f0
{
    std::uint64_t raw;  // 00
};

struct Value1fd7f0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// The per-type visitor the target calls for each occupied entry.
void DestroyEntry1fd7f0(const Key1fd7f0& key, const Value1fd7f0& value) noexcept;

template <> void BSTScatterTableBase<Key1fd7f0, Value1fd7f0>::ReleaseEntries();
