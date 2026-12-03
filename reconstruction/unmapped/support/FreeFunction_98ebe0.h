// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x450b70 (unmapped/support/FreeFunction_450b70): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CRC32Calculator, SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Key, Value, pNext: SYMBOLS(fo4-pdb) STANDIN
// Function98ebe0, ScatterTable98ebe0, BSTScatterTableEntry98ebe0, unk00, uiSize, uiFree, uiLastFree, pSentinel, buffer, pTable, GetNewEntry: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>

struct CRC32Calculator
{
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);
};

struct BSTScatterTableEntry98ebe0
{
    std::uint64_t Key;
    std::uint64_t Value;
    BSTScatterTableEntry98ebe0* pNext;
};

struct ScatterTable98ebe0
{
    BSTScatterTableEntry98ebe0* GetNewEntry(BSTScatterTableEntry98ebe0* a_table);

    std::uint32_t unk00;
    std::uint32_t uiSize;
    std::uint32_t uiFree;
    std::uint32_t uiLastFree;
    BSTScatterTableEntry98ebe0* pSentinel;
    BSTScatterTableEntry98ebe0 buffer[16];
    BSTScatterTableEntry98ebe0* pTable;
};

inline BSTScatterTableEntry98ebe0* ScatterTable98ebe0::GetNewEntry(BSTScatterTableEntry98ebe0* a_table)
{
    BSTScatterTableEntry98ebe0* pEntry = nullptr;
    std::uint32_t uiFreeCount = uiFree;
    if (uiFreeCount) {
        std::uint32_t uiMask = uiSize - 1;
        do {
            uiLastFree = (uiLastFree - 1) & uiMask;
            BSTScatterTableEntry98ebe0* pCandidate = &a_table[uiLastFree];
            if (!pCandidate->pNext) {
                pEntry = pCandidate;
            }
        } while (!pEntry);
        uiFree = uiFreeCount - 1;
    }
    return pEntry;
}

void Function98ebe0(ScatterTable98ebe0* a_table);
