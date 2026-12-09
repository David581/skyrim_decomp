// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file, through the included header of 0x9bb380).
// Code origin: twin of the matched 0x9bb380 (reconstruction/bsscript/BSTScatterTableBase_9bb380.cpp): the same template instantiated for another key and value; only the visitor it calls differs.
// SPDX-License-Identifier: CC0-1.0
// BSTScatterTableBase, ClearEachImpl, KillTable, ReleaseEntries: SYMBOLS(tesv-2013-map)
// Key11f1ea0, Value11f1ea0, DestroyEntry11f1ea0, raw: GUESS(low); placeholder names, the key and value types of this instance are unidentified
// BSTScatterTableBase_9bb380: the included header is named after the matched twin 0x9bb380, whose template this unit instantiates
// Names and folder are inherited from the matched twin 0x9bb380 only; the key, value and visitor of this instance are unidentified
// MemoryManager::EnsureInit, MemoryManager::Free, g_memoryManager, g_memoryManagerState: the same callee as the matched twin
#pragma once

#include <cstdint>

#include "bsscript/BSTScatterTableBase_9bb380.h"

struct Key11f1ea0
{
    std::uint64_t raw;  // 00
};

struct Value11f1ea0
{
    std::uint8_t raw;  // 00
};

// The per-type visitor the target calls for each occupied entry.
void DestroyEntry11f1ea0(const Key11f1ea0& key, const Value11f1ea0& value) noexcept;

template <> void BSTScatterTableBase<Key11f1ea0, Value11f1ea0>::ReleaseEntries();
