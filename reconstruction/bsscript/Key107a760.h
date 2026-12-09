// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file, through the included header of 0x9bb380).
// Code origin: twin of the matched 0x9bb380 (reconstruction/bsscript/BSTScatterTableBase_9bb380.cpp): the same template instantiated for another key and value; only the visitor it calls differs.
// SPDX-License-Identifier: CC0-1.0
// BSTScatterTableBase, ClearEachImpl, KillTable, ReleaseEntries: SYMBOLS(tesv-2013-map)
// Key107a760, Value107a760, DestroyEntry107a760, raw: GUESS(low); placeholder names, the key and value types of this instance are unidentified
// BSTScatterTableBase_9bb380: the included header is named after the matched twin 0x9bb380, whose template this unit instantiates
// Names and folder are inherited from the matched twin 0x9bb380 only; the key, value and visitor of this instance are unidentified
// MemoryManager::EnsureInit, MemoryManager::Free, g_memoryManager, g_memoryManagerState: the same callee as the matched twin
#pragma once

#include <cstdint>

#include "bsscript/BSTScatterTableBase_9bb380.h"

struct Key107a760
{
    std::uint64_t raw;  // 00
};

struct Value107a760
{
    std::uint8_t raw;  // 00
};

// The per-type visitor the target calls for each occupied entry.
void DestroyEntry107a760(const Key107a760& key, const Value107a760& value) noexcept;

template <> void BSTScatterTableBase<Key107a760, Value107a760>::ReleaseEntries();
