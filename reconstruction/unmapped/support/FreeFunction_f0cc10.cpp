// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the matched twin 0xfef040 (reconstruction/unmapped/support/FreeFunction_fef040.cpp), with names as labelled below: the key is 32 bits wide and hashed with SizeOf32; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xf0cc10 Functionf0cc10
// CI hash: 0xf0cc10 ?Functionf0cc10@@YAXPEAUScatterTablef0cc10@@@Z
#include "FreeFunction_f0cc10.h"

// guess: same code shape as the 32-bit-key twin of 0xfef040; its role here is not established.
void Functionf0cc10(ScatterTablef0cc10* a_table)
{
    std::uint32_t uiOldSize = a_table->uiSize;
    BSTScatterTableEntryf0cc10* pOldTable = a_table->pTable;
    std::uint32_t uiNewSize = uiOldSize ? (uiOldSize * 2) : 8;

    BSTScatterTableEntryf0cc10* pNewTable = reinterpret_cast<BSTScatterTableEntryf0cc10*>(
        MemoryManager::Instance().Allocate(sizeof(BSTScatterTableEntryf0cc10) * uiNewSize, 0, false));

    a_table->pTable = pNewTable;
    a_table->uiSize = uiNewSize;
    a_table->uiFree = uiNewSize;
    a_table->uiLastFree = uiNewSize;

    if (pNewTable) {
        BSTScatterTableEntryf0cc10* pInit = pNewTable;
        for (std::uint32_t i = uiNewSize; i != 0; --i) {
            pInit->pNext = nullptr;
            ++pInit;
        }
    }

    if (pOldTable) {
        BSTScatterTableEntryf0cc10* pEntry = pOldTable;
        while (uiOldSize--) {
            if (pEntry->pNext) {
                std::uint32_t uiHash;
                CRC32Calculator::SizeOf32(uiHash, pEntry->Key);
                BSTScatterTableEntryf0cc10* pTable = a_table->pTable;
                if (pTable) {
                    BSTScatterTableEntryf0cc10* pDest = &pTable[uiHash & (a_table->uiSize - 1)];
                    if (!pDest->pNext) {
                        memcpy_s(pDest, sizeof(BSTScatterTableEntryf0cc10), pEntry, sizeof(BSTScatterTableEntryf0cc10));
                        pDest->pNext = a_table->pSentinel;
                        --a_table->uiFree;
                    } else {
                        BSTScatterTableEntryf0cc10* pNew = a_table->GetNewEntry(pTable);
                        std::uint32_t uiDestHash;
                        CRC32Calculator::SizeOf32(uiDestHash, pDest->Key);
                        BSTScatterTableEntryf0cc10* pHome = &pTable[uiDestHash & (a_table->uiSize - 1)];
                        if (pDest == pHome) {
                            memcpy_s(pNew, sizeof(BSTScatterTableEntryf0cc10), pEntry, sizeof(BSTScatterTableEntryf0cc10));
                            pNew->pNext = pDest->pNext;
                            pDest->pNext = pNew;
                        } else {
                            BSTScatterTableEntryf0cc10* pPrev = pHome;
                            while (pPrev->pNext != pDest) {
                                pPrev = pPrev->pNext;
                            }
                            memcpy_s(pNew, sizeof(BSTScatterTableEntryf0cc10), pDest, sizeof(BSTScatterTableEntryf0cc10));
                            pPrev->pNext = pNew;
                            memcpy_s(pDest, sizeof(BSTScatterTableEntryf0cc10), pEntry, sizeof(BSTScatterTableEntryf0cc10));
                            pDest->pNext = a_table->pSentinel;
                        }
                    }
                }
            }
            ++pEntry;
        }
        MemoryManager::Instance().Deallocate(pOldTable, false);
    }
}
