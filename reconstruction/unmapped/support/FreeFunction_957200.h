// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x7716e0 (unmapped/support/FreeFunction_7716e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Key, Value, pNext: SYMBOLS(fo4-pdb) STANDIN
// CRC32Calculator, SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function957200, ScatterTable957200, BSTScatterTableEntry957200, unk00, uiSize, uiFree, uiLastFree, pSentinel, unk18, pTable, GetNewEntry, unk08: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>
#include "../../bscore/MemoryManager.h"

struct CRC32Calculator
{
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);
};

struct BSTScatterTableEntry957200
{
    std::uint64_t Key;
    std::uint64_t unk08;
    std::uint64_t Value;
    BSTScatterTableEntry957200* pNext;
};

struct ScatterTable957200
{
    BSTScatterTableEntry957200* GetNewEntry(BSTScatterTableEntry957200* a_table);

    std::uint32_t unk00;
    std::uint32_t uiSize;
    std::uint32_t uiFree;
    std::uint32_t uiLastFree;
    BSTScatterTableEntry957200* pSentinel;
    std::uint64_t unk18;
    BSTScatterTableEntry957200* pTable;
};

inline BSTScatterTableEntry957200* ScatterTable957200::GetNewEntry(BSTScatterTableEntry957200* a_table)
{
    BSTScatterTableEntry957200* pEntry = nullptr;
    std::uint32_t uiFreeCount = uiFree;
    if (uiFreeCount) {
        std::uint32_t uiMask = uiSize - 1;
        do {
            uiLastFree = (uiLastFree - 1) & uiMask;
            BSTScatterTableEntry957200* pCandidate = &a_table[uiLastFree];
            if (!pCandidate->pNext) {
                pEntry = pCandidate;
            }
        } while (!pEntry);
        uiFree = uiFreeCount - 1;
    }
    return pEntry;
}

void Function957200(ScatterTable957200* a_table);
