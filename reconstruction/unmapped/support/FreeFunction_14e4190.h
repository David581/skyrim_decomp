// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScrapHeap, Allocate, Deallocate, BSTScatterTableEntry, Key, Value, pNext: SYMBOLS(fo4-pdb) STANDIN
// CRC32Calculator, SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function14e4190, ScatterTable14e4190, BSTScatterTableEntry14e4190, unk00, uiSize, uiFree, uiLastFree, pSentinel, pScrapHeap, pTable, GetNewEntry: GUESS(low)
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

struct BSTScatterTableEntry14e4190
{
    std::uint64_t Key;
    std::uint64_t Value;
    BSTScatterTableEntry14e4190* pNext;
};

struct ScatterTable14e4190
{
    BSTScatterTableEntry14e4190* GetNewEntry(BSTScatterTableEntry14e4190* a_table);

    std::uint32_t unk00;
    std::uint32_t uiSize;
    std::uint32_t uiFree;
    std::uint32_t uiLastFree;
    BSTScatterTableEntry14e4190* pSentinel;
    ScrapHeap* pScrapHeap;
    BSTScatterTableEntry14e4190* pTable;
};

inline BSTScatterTableEntry14e4190* ScatterTable14e4190::GetNewEntry(BSTScatterTableEntry14e4190* a_table)
{
    BSTScatterTableEntry14e4190* pEntry = nullptr;
    std::uint32_t uiFreeCount = uiFree;
    if (uiFreeCount) {
        std::uint32_t uiMask = uiSize - 1;
        do {
            uiLastFree = (uiLastFree - 1) & uiMask;
            BSTScatterTableEntry14e4190* pCandidate = &a_table[uiLastFree];
            if (!pCandidate->pNext) {
                pEntry = pCandidate;
            }
        } while (!pEntry);
        uiFree = uiFreeCount - 1;
    }
    return pEntry;
}

void Function14e4190(ScatterTable14e4190* a_table);  // compared: 0x14e4190
