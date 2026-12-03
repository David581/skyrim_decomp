// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x875030 (unmapped/support/FreeFunction_875030): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Key, Value, pNext: SYMBOLS(fo4-pdb) STANDIN
// CRC32Calculator, SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function9f5c80, ScatterTable9f5c80, BSTScatterTableEntry9f5c80, unk00, uiSize, uiFree, uiLastFree, pSentinel, pTable, GetNewEntry: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>
#include "../../bscore/MemoryManager.h"

struct CRC32Calculator
{
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);
};

struct BSTScatterTableEntry9f5c80
{
    std::uint64_t Key;
    std::uint64_t Value;
    BSTScatterTableEntry9f5c80* pNext;
};

struct ScatterTable9f5c80
{
    BSTScatterTableEntry9f5c80* GetNewEntry(BSTScatterTableEntry9f5c80* a_table);

    std::uint32_t unk00;
    std::uint32_t uiSize;
    std::uint32_t uiFree;
    std::uint32_t uiLastFree;
    BSTScatterTableEntry9f5c80* pSentinel;
    std::uint64_t unk18;
    BSTScatterTableEntry9f5c80* pTable;
};

inline BSTScatterTableEntry9f5c80* ScatterTable9f5c80::GetNewEntry(BSTScatterTableEntry9f5c80* a_table)
{
    BSTScatterTableEntry9f5c80* pEntry = nullptr;
    std::uint32_t uiFreeCount = uiFree;
    if (uiFreeCount) {
        std::uint32_t uiMask = uiSize - 1;
        do {
            uiLastFree = (uiLastFree - 1) & uiMask;
            BSTScatterTableEntry9f5c80* pCandidate = &a_table[uiLastFree];
            if (!pCandidate->pNext) {
                pEntry = pCandidate;
            }
        } while (!pEntry);
        uiFree = uiFreeCount - 1;
    }
    return pEntry;
}

void Function9f5c80(ScatterTable9f5c80* a_table);
