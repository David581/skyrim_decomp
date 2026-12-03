// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x89e420 (unmapped/support/FreeFunction_89e420): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Key, Value, pNext: SYMBOLS(fo4-pdb) STANDIN
// CRC32Calculator, SizeOf32: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function61b3e0, ScatterTable61b3e0, BSTScatterTableEntry61b3e0, unk00, uiSize, uiFree, uiLastFree, pSentinel, pTable, GetNewEntry: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>
#include "../../bscore/MemoryManager.h"

struct CRC32Calculator
{
    static void SizeOf32(std::uint32_t& a_crc, std::uint32_t a_data);
};

struct BSTScatterTableEntry61b3e0
{
    std::uint32_t Key;
    std::uint32_t Value;
    BSTScatterTableEntry61b3e0* pNext;
};

struct ScatterTable61b3e0
{
    BSTScatterTableEntry61b3e0* GetNewEntry(BSTScatterTableEntry61b3e0* a_table);

    std::uint32_t unk00;
    std::uint32_t uiSize;
    std::uint32_t uiFree;
    std::uint32_t uiLastFree;
    BSTScatterTableEntry61b3e0* pSentinel;
    std::uint64_t unk18;
    BSTScatterTableEntry61b3e0* pTable;
};

inline BSTScatterTableEntry61b3e0* ScatterTable61b3e0::GetNewEntry(BSTScatterTableEntry61b3e0* a_table)
{
    BSTScatterTableEntry61b3e0* pEntry = nullptr;
    std::uint32_t uiFreeCount = uiFree;
    if (uiFreeCount) {
        std::uint32_t uiMask = uiSize - 1;
        do {
            uiLastFree = (uiLastFree - 1) & uiMask;
            BSTScatterTableEntry61b3e0* pCandidate = &a_table[uiLastFree];
            if (!pCandidate->pNext) {
                pEntry = pCandidate;
            }
        } while (!pEntry);
        uiFree = uiFreeCount - 1;
    }
    return pEntry;
}

void Function61b3e0(ScatterTable61b3e0* a_table);
