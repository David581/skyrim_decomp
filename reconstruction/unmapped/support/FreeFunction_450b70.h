// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CRC32Calculator, SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTScatterTableEntry, Key, Value, pNext: SYMBOLS(fo4-pdb) STANDIN
// Function450b70, ScatterTable450b70, BSTScatterTableEntry450b70, unk00, uiSize, uiFree, uiLastFree, pSentinel, buffer, pTable, GetNewEntry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct CRC32Calculator
{
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);
};

struct BSTScatterTableEntry450b70
{
    std::uint64_t Key;
    std::uint64_t Value;
    BSTScatterTableEntry450b70* pNext;
};

struct ScatterTable450b70
{
    BSTScatterTableEntry450b70* GetNewEntry(BSTScatterTableEntry450b70* a_table);

    std::uint32_t unk00;
    std::uint32_t uiSize;
    std::uint32_t uiFree;
    std::uint32_t uiLastFree;
    BSTScatterTableEntry450b70* pSentinel;
    BSTScatterTableEntry450b70 buffer[256];
    BSTScatterTableEntry450b70* pTable;
};

inline BSTScatterTableEntry450b70* ScatterTable450b70::GetNewEntry(BSTScatterTableEntry450b70* a_table)
{
    BSTScatterTableEntry450b70* pEntry = nullptr;
    std::uint32_t uiFreeCount = uiFree;
    if (uiFreeCount) {
        std::uint32_t uiMask = uiSize - 1;
        do {
            uiLastFree = (uiLastFree - 1) & uiMask;
            BSTScatterTableEntry450b70* pCandidate = &a_table[uiLastFree];
            if (!pCandidate->pNext) {
                pEntry = pCandidate;
            }
        } while (!pEntry);
        uiFree = uiFreeCount - 1;
    }
    return pEntry;
}

void Function450b70(ScatterTable450b70* a_table);  // compared: 0x450b70
