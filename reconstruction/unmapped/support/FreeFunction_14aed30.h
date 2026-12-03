// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x14e4190 (unmapped/support/FreeFunction_14e4190): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScrapHeap, Allocate, Deallocate, Key, Value, pNext: SYMBOLS(fo4-pdb) STANDIN
// CRC32Calculator, SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function14aed30, ScatterTable14aed30, BSTScatterTableEntry14aed30, unk00, uiSize, uiFree, uiLastFree, pSentinel, pScrapHeap, pTable, GetNewEntry: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>

struct ScrapHeap
{
    void* Allocate(std::size_t a_size, std::size_t a_alignment);
    void Deallocate(void* a_mem);
};

struct CRC32Calculator
{
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);
};

struct BSTScatterTableEntry14aed30
{
    std::uint64_t Key;
    std::uint64_t Value;
    BSTScatterTableEntry14aed30* pNext;
};

struct ScatterTable14aed30
{
    BSTScatterTableEntry14aed30* GetNewEntry(BSTScatterTableEntry14aed30* a_table);

    std::uint32_t unk00;
    std::uint32_t uiSize;
    std::uint32_t uiFree;
    std::uint32_t uiLastFree;
    BSTScatterTableEntry14aed30* pSentinel;
    ScrapHeap* pScrapHeap;
    BSTScatterTableEntry14aed30* pTable;
};

inline BSTScatterTableEntry14aed30* ScatterTable14aed30::GetNewEntry(BSTScatterTableEntry14aed30* a_table)
{
    BSTScatterTableEntry14aed30* pEntry = nullptr;
    std::uint32_t uiFreeCount = uiFree;
    if (uiFreeCount) {
        std::uint32_t uiMask = uiSize - 1;
        do {
            uiLastFree = (uiLastFree - 1) & uiMask;
            BSTScatterTableEntry14aed30* pCandidate = &a_table[uiLastFree];
            if (!pCandidate->pNext) {
                pEntry = pCandidate;
            }
        } while (!pEntry);
        uiFree = uiFreeCount - 1;
    }
    return pEntry;
}

void Function14aed30(ScatterTable14aed30* a_table);
