// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x14e4190 (unmapped/support/FreeFunction_14e4190): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xbe6770 Functionbe6770
// CI hash: 0xbe6770 ?Functionbe6770@@YAXPEAUScatterTablebe6770@@@Z
#include "FreeFunction_be6770.h"

// guess: same code shape as exemplar 0x14e4190 with other references, constants or member offsets; its role here is not established.
void Functionbe6770(ScatterTablebe6770* a_table)
{
    std::uint32_t uiOldSize = a_table->uiSize;
    BSTScatterTableEntrybe6770* pOldTable = a_table->pTable;
    std::uint32_t uiNewSize = uiOldSize ? (uiOldSize * 2) : 8;

    BSTScatterTableEntrybe6770* pNewTable = reinterpret_cast<BSTScatterTableEntrybe6770*>(
        a_table->pScrapHeap->Allocate(sizeof(BSTScatterTableEntrybe6770) * uiNewSize, 8));

    a_table->pTable = pNewTable;
    a_table->uiSize = uiNewSize;
    a_table->uiFree = uiNewSize;
    a_table->uiLastFree = uiNewSize;

    if (pNewTable) {
        BSTScatterTableEntrybe6770* pInit = pNewTable;
        for (std::uint32_t i = uiNewSize; i != 0; --i) {
            pInit->pNext = nullptr;
            ++pInit;
        }
    }

    if (pOldTable) {
        BSTScatterTableEntrybe6770* pEntry = pOldTable;
        while (uiOldSize--) {
            if (pEntry->pNext) {
                std::uint32_t uiHash;
                CRC32Calculator::SizeOf64(uiHash, pEntry->Key);
                BSTScatterTableEntrybe6770* pTable = a_table->pTable;
                if (pTable) {
                    BSTScatterTableEntrybe6770* pDest = &pTable[uiHash & (a_table->uiSize - 1)];
                    if (!pDest->pNext) {
                        memcpy_s(pDest, sizeof(BSTScatterTableEntrybe6770), pEntry, sizeof(BSTScatterTableEntrybe6770));
                        pDest->pNext = a_table->pSentinel;
                        --a_table->uiFree;
                    } else {
                        BSTScatterTableEntrybe6770* pNew = a_table->GetNewEntry(pTable);
                        std::uint32_t uiDestHash;
                        CRC32Calculator::SizeOf64(uiDestHash, pDest->Key);
                        BSTScatterTableEntrybe6770* pHome = &pTable[uiDestHash & (a_table->uiSize - 1)];
                        if (pDest == pHome) {
                            memcpy_s(pNew, sizeof(BSTScatterTableEntrybe6770), pEntry, sizeof(BSTScatterTableEntrybe6770));
                            pNew->pNext = pDest->pNext;
                            pDest->pNext = pNew;
                        } else {
                            BSTScatterTableEntrybe6770* pPrev = pHome;
                            while (pPrev->pNext != pDest) {
                                pPrev = pPrev->pNext;
                            }
                            memcpy_s(pNew, sizeof(BSTScatterTableEntrybe6770), pDest, sizeof(BSTScatterTableEntrybe6770));
                            pPrev->pNext = pNew;
                            memcpy_s(pDest, sizeof(BSTScatterTableEntrybe6770), pEntry, sizeof(BSTScatterTableEntrybe6770));
                            pDest->pNext = a_table->pSentinel;
                        }
                    }
                }
            }
            ++pEntry;
        }
        a_table->pScrapHeap->Deallocate(pOldTable);
    }
}
