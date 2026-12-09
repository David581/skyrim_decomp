// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file, through the included header of 0x9bb380).
// Code origin: twin of the matched 0x9bb380 (reconstruction/bsscript/BSTScatterTableBase_9bb380.cpp): the same template instantiated for another key and value; only the visitor it calls differs.
// SPDX-License-Identifier: CC0-1.0
// BSTScatterTableBase, ClearEachImpl, KillTable, ReleaseEntries: SYMBOLS(tesv-2013-map)
// Key1211ec0, Value1211ec0, DestroyEntry1211ec0, raw: GUESS(low); placeholder names, the key and value types of this instance are unidentified
// BSTScatterTableBase_9bb380: the included header is named after the matched twin 0x9bb380, whose template this unit instantiates
// Names and folder are inherited from the matched twin 0x9bb380 only; the key, value and visitor of this instance are unidentified
// MemoryManager::EnsureInit, MemoryManager::Free, g_memoryManager, g_memoryManagerState: the same callee as the matched twin
#pragma once

#include <cstdint>

#include "bsscript/BSTScatterTableBase_9bb380.h"

struct Key1211ec0
{
    std::uint64_t raw;  // 00
};

struct Value1211ec0
{
    std::uint8_t raw;  // 00
};

// The per-type visitor the target calls for each occupied entry.
void DestroyEntry1211ec0(const Key1211ec0& key, const Value1211ec0& value) noexcept;

template <> void BSTScatterTableBase<Key1211ec0, Value1211ec0>::ReleaseEntries();
