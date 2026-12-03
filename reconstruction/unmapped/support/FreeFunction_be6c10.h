// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x875030 (unmapped/support/FreeFunction_875030): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Key, Value, pNext: SYMBOLS(fo4-pdb) STANDIN
// CRC32Calculator, SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functionbe6c10, ScatterTablebe6c10, BSTScatterTableEntrybe6c10, unk00, uiSize, uiFree, uiLastFree, pSentinel, pTable, GetNewEntry: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>
#include "../../bscore/MemoryManager.h"

struct CRC32Calculator
{
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);
};

struct BSTScatterTableEntrybe6c10
{
    std::uint64_t Key;
    std::uint64_t Value;
    BSTScatterTableEntrybe6c10* pNext;
};

struct ScatterTablebe6c10
{
    BSTScatterTableEntrybe6c10* GetNewEntry(BSTScatterTableEntrybe6c10* a_table);

    std::uint32_t unk00;
    std::uint32_t uiSize;
    std::uint32_t uiFree;
    std::uint32_t uiLastFree;
    BSTScatterTableEntrybe6c10* pSentinel;
    std::uint64_t unk18;
    BSTScatterTableEntrybe6c10* pTable;
};

inline BSTScatterTableEntrybe6c10* ScatterTablebe6c10::GetNewEntry(BSTScatterTableEntrybe6c10* a_table)
{
    BSTScatterTableEntrybe6c10* pEntry = nullptr;
    std::uint32_t uiFreeCount = uiFree;
    if (uiFreeCount) {
        std::uint32_t uiMask = uiSize - 1;
        do {
            uiLastFree = (uiLastFree - 1) & uiMask;
            BSTScatterTableEntrybe6c10* pCandidate = &a_table[uiLastFree];
            if (!pCandidate->pNext) {
                pEntry = pCandidate;
            }
        } while (!pEntry);
        uiFree = uiFreeCount - 1;
    }
    return pEntry;
}

void Functionbe6c10(ScatterTablebe6c10* a_table);
