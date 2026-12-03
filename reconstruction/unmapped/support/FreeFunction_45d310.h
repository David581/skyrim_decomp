// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x450b70 (unmapped/support/FreeFunction_450b70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CRC32Calculator, SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Key, Value, pNext: SYMBOLS(fo4-pdb) STANDIN
// Function45d310, ScatterTable45d310, BSTScatterTableEntry45d310, unk00, uiSize, uiFree, uiLastFree, pSentinel, buffer, pTable, GetNewEntry: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>

struct CRC32Calculator
{
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);
};

struct BSTScatterTableEntry45d310
{
    std::uint64_t Key;
    std::uint64_t Value;
    BSTScatterTableEntry45d310* pNext;
};

struct ScatterTable45d310
{
    BSTScatterTableEntry45d310* GetNewEntry(BSTScatterTableEntry45d310* a_table);

    std::uint32_t unk00;
    std::uint32_t uiSize;
    std::uint32_t uiFree;
    std::uint32_t uiLastFree;
    BSTScatterTableEntry45d310* pSentinel;
    BSTScatterTableEntry45d310 buffer[256];
    BSTScatterTableEntry45d310* pTable;
};

inline BSTScatterTableEntry45d310* ScatterTable45d310::GetNewEntry(BSTScatterTableEntry45d310* a_table)
{
    BSTScatterTableEntry45d310* pEntry = nullptr;
    std::uint32_t uiFreeCount = uiFree;
    if (uiFreeCount) {
        std::uint32_t uiMask = uiSize - 1;
        do {
            uiLastFree = (uiLastFree - 1) & uiMask;
            BSTScatterTableEntry45d310* pCandidate = &a_table[uiLastFree];
            if (!pCandidate->pNext) {
                pEntry = pCandidate;
            }
        } while (!pEntry);
        uiFree = uiFreeCount - 1;
    }
    return pEntry;
}

void Function45d310(ScatterTable45d310* a_table);
