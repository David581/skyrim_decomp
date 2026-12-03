// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTScatterTableEntry, Key, pNext: SYMBOLS(fo4-pdb) STANDIN
// CRC32Calculator, SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function14fd90, ScatterTable14fd90, BSTScatterTableEntry14fd90, unk00, uiSize, uiFree, uiLastFree, pSentinel, unk18, pTable, GetNewEntry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include "../../bscore/MemoryManager.h"

struct CRC32Calculator
{
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);
};

struct BSTScatterTableEntry14fd90
{
    std::uint64_t Key;
    BSTScatterTableEntry14fd90* pNext;
};

struct ScatterTable14fd90
{
    BSTScatterTableEntry14fd90* GetNewEntry(BSTScatterTableEntry14fd90* a_table);

    std::uint32_t unk00;
    std::uint32_t uiSize;
    std::uint32_t uiFree;
    std::uint32_t uiLastFree;
    BSTScatterTableEntry14fd90* pSentinel;
    std::uint64_t unk18;
    BSTScatterTableEntry14fd90* pTable;
};

inline BSTScatterTableEntry14fd90* ScatterTable14fd90::GetNewEntry(BSTScatterTableEntry14fd90* a_table)
{
    BSTScatterTableEntry14fd90* pEntry = nullptr;
    std::uint32_t uiFreeCount = uiFree;
    if (uiFreeCount) {
        std::uint32_t uiMask = uiSize - 1;
        do {
            uiLastFree = (uiLastFree - 1) & uiMask;
            BSTScatterTableEntry14fd90* pCandidate = &a_table[uiLastFree];
            if (!pCandidate->pNext) {
                pEntry = pCandidate;
            }
        } while (!pEntry);
        uiFree = uiFreeCount - 1;
    }
    return pEntry;
}

void Function14fd90(ScatterTable14fd90* a_table);  // compared: 0x14fd90
