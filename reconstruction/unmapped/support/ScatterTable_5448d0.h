// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0xef54c0 (unmapped/support/ScatterTable_ef54c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// BSFixedString: SYMBOLS(fo4-pdb) STANDIN
// MemoryManager_5448d0, BSFixedString_5448d0, BSTScatterTableEntry_5448d0, ScatterTable_5448d0, DestroyValue, data, unk00, uiSize, uiFree, uiLastFree, pSentinel, unk18, pTable, Key, Value, pNext: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include "../../bscore/MemoryManager.h"

using MemoryManager_5448d0 = MemoryManager;

struct BSFixedString_5448d0
{
    ~BSFixedString_5448d0();
    const char* data;
};

struct BSTScatterTableEntry_5448d0
{
    void DestroyValue(std::uint64_t* a_val) noexcept;

    BSFixedString_5448d0 Key;
    std::uint64_t Value;
    BSTScatterTableEntry_5448d0* pNext;
};

struct ScatterTable_5448d0
{
    ~ScatterTable_5448d0();

    std::uint32_t unk00;
    std::uint32_t uiSize;
    std::uint32_t uiFree;
    std::uint32_t uiLastFree;
    BSTScatterTableEntry_5448d0* pSentinel;
    std::uint64_t unk18;
    BSTScatterTableEntry_5448d0* pTable;
};
