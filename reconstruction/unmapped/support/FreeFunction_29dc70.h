// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x89e420 (unmapped/support/FreeFunction_89e420): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Key, Value, pNext: SYMBOLS(fo4-pdb) STANDIN
// CRC32Calculator, SizeOf32: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function29dc70, ScatterTable29dc70, BSTScatterTableEntry29dc70, unk00, uiSize, uiFree, uiLastFree, pSentinel, pTable, GetNewEntry: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>
#include "../../bscore/MemoryManager.h"

struct CRC32Calculator
{
    static void SizeOf32(std::uint32_t& a_crc, std::uint32_t a_data);
};

struct BSTScatterTableEntry29dc70
{
    std::uint32_t Key;
    std::uint32_t Value;
    BSTScatterTableEntry29dc70* pNext;
};

struct ScatterTable29dc70
{
    BSTScatterTableEntry29dc70* GetNewEntry(BSTScatterTableEntry29dc70* a_table);

    std::uint32_t unk00;
    std::uint32_t uiSize;
    std::uint32_t uiFree;
    std::uint32_t uiLastFree;
    BSTScatterTableEntry29dc70* pSentinel;
    std::uint64_t unk18;
    BSTScatterTableEntry29dc70* pTable;
};

inline BSTScatterTableEntry29dc70* ScatterTable29dc70::GetNewEntry(BSTScatterTableEntry29dc70* a_table)
{
    BSTScatterTableEntry29dc70* pEntry = nullptr;
    std::uint32_t uiFreeCount = uiFree;
    if (uiFreeCount) {
        std::uint32_t uiMask = uiSize - 1;
        do {
            uiLastFree = (uiLastFree - 1) & uiMask;
            BSTScatterTableEntry29dc70* pCandidate = &a_table[uiLastFree];
            if (!pCandidate->pNext) {
                pEntry = pCandidate;
            }
        } while (!pEntry);
        uiFree = uiFreeCount - 1;
    }
    return pEntry;
}

void Function29dc70(ScatterTable29dc70* a_table);
