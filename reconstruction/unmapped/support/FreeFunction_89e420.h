// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTScatterTableEntry, Key, Value, pNext: SYMBOLS(fo4-pdb) STANDIN
// CRC32Calculator, SizeOf32: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function89e420, ScatterTable89e420, BSTScatterTableEntry89e420, unk00, uiSize, uiFree, uiLastFree, pSentinel, pTable, GetNewEntry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include "../../bscore/MemoryManager.h"

struct CRC32Calculator
{
    static void SizeOf32(std::uint32_t& a_crc, std::uint32_t a_data);
};

struct BSTScatterTableEntry89e420
{
    std::uint32_t Key;
    std::uint32_t Value;
    BSTScatterTableEntry89e420* pNext;
};

struct ScatterTable89e420
{
    BSTScatterTableEntry89e420* GetNewEntry(BSTScatterTableEntry89e420* a_table);

    std::uint32_t unk00;
    std::uint32_t uiSize;
    std::uint32_t uiFree;
    std::uint32_t uiLastFree;
    BSTScatterTableEntry89e420* pSentinel;
    std::uint64_t unk18;
    BSTScatterTableEntry89e420* pTable;
};

inline BSTScatterTableEntry89e420* ScatterTable89e420::GetNewEntry(BSTScatterTableEntry89e420* a_table)
{
    BSTScatterTableEntry89e420* pEntry = nullptr;
    std::uint32_t uiFreeCount = uiFree;
    if (uiFreeCount) {
        std::uint32_t uiMask = uiSize - 1;
        do {
            uiLastFree = (uiLastFree - 1) & uiMask;
            BSTScatterTableEntry89e420* pCandidate = &a_table[uiLastFree];
            if (!pCandidate->pNext) {
                pEntry = pCandidate;
            }
        } while (!pEntry);
        uiFree = uiFreeCount - 1;
    }
    return pEntry;
}

void Function89e420(ScatterTable89e420* a_table);  // compared: 0x89e420
