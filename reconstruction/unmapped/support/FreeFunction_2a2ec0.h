// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the matched twin 0xfef040 (reconstruction/unmapped/support/FreeFunction_fef040.cpp), with names as labelled below: the key is 32 bits wide and hashed with SizeOf32; names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Key, Value, pNext: SYMBOLS(fo4-pdb) STANDIN
// CRC32Calculator, SizeOf32: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function2a2ec0, ScatterTable2a2ec0, BSTScatterTableEntry2a2ec0, unk00, uiSize, uiFree, uiLastFree, pSentinel, pTable, GetNewEntry: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>
#include "../../bscore/MemoryManager.h"

struct CRC32Calculator
{
    static void SizeOf32(std::uint32_t& a_crc, std::uint32_t a_data);
};

struct BSTScatterTableEntry2a2ec0
{
    std::uint32_t Key;
    std::uint64_t Value;
    BSTScatterTableEntry2a2ec0* pNext;
};

struct ScatterTable2a2ec0
{
    BSTScatterTableEntry2a2ec0* GetNewEntry(BSTScatterTableEntry2a2ec0* a_table);

    std::uint32_t unk00;
    std::uint32_t uiSize;
    std::uint32_t uiFree;
    std::uint32_t uiLastFree;
    BSTScatterTableEntry2a2ec0* pSentinel;
    std::uint64_t unk18;
    BSTScatterTableEntry2a2ec0* pTable;
};

inline BSTScatterTableEntry2a2ec0* ScatterTable2a2ec0::GetNewEntry(BSTScatterTableEntry2a2ec0* a_table)
{
    BSTScatterTableEntry2a2ec0* pEntry = nullptr;
    std::uint32_t uiFreeCount = uiFree;
    if (uiFreeCount) {
        std::uint32_t uiMask = uiSize - 1;
        do {
            uiLastFree = (uiLastFree - 1) & uiMask;
            BSTScatterTableEntry2a2ec0* pCandidate = &a_table[uiLastFree];
            if (!pCandidate->pNext) {
                pEntry = pCandidate;
            }
        } while (!pEntry);
        uiFree = uiFreeCount - 1;
    }
    return pEntry;
}

void Function2a2ec0(ScatterTable2a2ec0* a_table);
