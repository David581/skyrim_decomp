// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x14fd90 (unmapped/support/FreeFunction_14fd90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Key, pNext: SYMBOLS(fo4-pdb) STANDIN
// CRC32Calculator, SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function6413d0, ScatterTable6413d0, BSTScatterTableEntry6413d0, unk00, uiSize, uiFree, uiLastFree, pSentinel, unk18, pTable, GetNewEntry: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>
#include "../../bscore/MemoryManager.h"

struct CRC32Calculator
{
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);
};

struct BSTScatterTableEntry6413d0
{
    std::uint64_t Key;
    BSTScatterTableEntry6413d0* pNext;
};

struct ScatterTable6413d0
{
    BSTScatterTableEntry6413d0* GetNewEntry(BSTScatterTableEntry6413d0* a_table);

    std::uint32_t unk00;
    std::uint32_t uiSize;
    std::uint32_t uiFree;
    std::uint32_t uiLastFree;
    BSTScatterTableEntry6413d0* pSentinel;
    std::uint64_t unk18;
    BSTScatterTableEntry6413d0* pTable;
};

inline BSTScatterTableEntry6413d0* ScatterTable6413d0::GetNewEntry(BSTScatterTableEntry6413d0* a_table)
{
    BSTScatterTableEntry6413d0* pEntry = nullptr;
    std::uint32_t uiFreeCount = uiFree;
    if (uiFreeCount) {
        std::uint32_t uiMask = uiSize - 1;
        do {
            uiLastFree = (uiLastFree - 1) & uiMask;
            BSTScatterTableEntry6413d0* pCandidate = &a_table[uiLastFree];
            if (!pCandidate->pNext) {
                pEntry = pCandidate;
            }
        } while (!pEntry);
        uiFree = uiFreeCount - 1;
    }
    return pEntry;
}

void Function6413d0(ScatterTable6413d0* a_table);
