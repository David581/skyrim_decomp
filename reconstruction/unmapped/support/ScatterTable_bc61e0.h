// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0xef54c0 (unmapped/support/ScatterTable_ef54c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// BSFixedString: SYMBOLS(fo4-pdb) STANDIN
// MemoryManager_bc61e0, BSFixedString_bc61e0, BSTScatterTableEntry_bc61e0, ScatterTable_bc61e0, DestroyValue, data, unk00, uiSize, uiFree, uiLastFree, pSentinel, unk18, pTable, Key, Value, pNext: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include "../../bscore/MemoryManager.h"

using MemoryManager_bc61e0 = MemoryManager;

struct BSFixedString_bc61e0
{
    ~BSFixedString_bc61e0();
    const char* data;
};

struct BSTScatterTableEntry_bc61e0
{
    void DestroyValue(std::uint64_t* a_val) noexcept;

    BSFixedString_bc61e0 Key;
    std::uint64_t Value;
    BSTScatterTableEntry_bc61e0* pNext;
};

struct ScatterTable_bc61e0
{
    ~ScatterTable_bc61e0();

    std::uint32_t unk00;
    std::uint32_t uiSize;
    std::uint32_t uiFree;
    std::uint32_t uiLastFree;
    BSTScatterTableEntry_bc61e0* pSentinel;
    std::uint64_t unk18;
    BSTScatterTableEntry_bc61e0* pTable;
};
