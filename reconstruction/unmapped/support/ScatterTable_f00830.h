// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0xef54c0 (unmapped/support/ScatterTable_ef54c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// BSFixedString: SYMBOLS(fo4-pdb) STANDIN
// MemoryManager_f00830, BSFixedString_f00830, BSTScatterTableEntry_f00830, ScatterTable_f00830, DestroyValue, data, unk00, uiSize, uiFree, uiLastFree, pSentinel, unk18, pTable, Key, Value, pNext: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include "../../bscore/MemoryManager.h"

using MemoryManager_f00830 = MemoryManager;

struct BSFixedString_f00830
{
    ~BSFixedString_f00830();
    const char* data;
};

struct BSTScatterTableEntry_f00830
{
    void DestroyValue(std::uint64_t* a_val) noexcept;

    BSFixedString_f00830 Key;
    std::uint64_t Value;
    BSTScatterTableEntry_f00830* pNext;
};

struct ScatterTable_f00830
{
    ~ScatterTable_f00830();

    std::uint32_t unk00;
    std::uint32_t uiSize;
    std::uint32_t uiFree;
    std::uint32_t uiLastFree;
    BSTScatterTableEntry_f00830* pSentinel;
    std::uint64_t unk18;
    BSTScatterTableEntry_f00830* pTable;
};
