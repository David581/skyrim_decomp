// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x450b70 (unmapped/support/FreeFunction_450b70): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CRC32Calculator, SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Key, Value, pNext: SYMBOLS(fo4-pdb) STANDIN
// Function1096030, ScatterTable1096030, BSTScatterTableEntry1096030, unk00, uiSize, uiFree, uiLastFree, pSentinel, buffer, pTable, GetNewEntry: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>

struct CRC32Calculator
{
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);
};

struct BSTScatterTableEntry1096030
{
    std::uint64_t Key;
    std::uint64_t Value;
    BSTScatterTableEntry1096030* pNext;
};

struct ScatterTable1096030
{
    BSTScatterTableEntry1096030* GetNewEntry(BSTScatterTableEntry1096030* a_table);

    std::uint32_t unk00;
    std::uint32_t uiSize;
    std::uint32_t uiFree;
    std::uint32_t uiLastFree;
    BSTScatterTableEntry1096030* pSentinel;
    BSTScatterTableEntry1096030 buffer[128];
    BSTScatterTableEntry1096030* pTable;
};

inline BSTScatterTableEntry1096030* ScatterTable1096030::GetNewEntry(BSTScatterTableEntry1096030* a_table)
{
    BSTScatterTableEntry1096030* pEntry = nullptr;
    std::uint32_t uiFreeCount = uiFree;
    if (uiFreeCount) {
        std::uint32_t uiMask = uiSize - 1;
        do {
            uiLastFree = (uiLastFree - 1) & uiMask;
            BSTScatterTableEntry1096030* pCandidate = &a_table[uiLastFree];
            if (!pCandidate->pNext) {
                pEntry = pCandidate;
            }
        } while (!pEntry);
        uiFree = uiFreeCount - 1;
    }
    return pEntry;
}

void Function1096030(ScatterTable1096030* a_table);
