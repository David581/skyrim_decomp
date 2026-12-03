// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x14e4190 (unmapped/support/FreeFunction_14e4190): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xbe69c0 Functionbe69c0
// CI hash: 0xbe69c0 ?Functionbe69c0@@YAXPEAUScatterTablebe69c0@@@Z
#include "FreeFunction_be69c0.h"

// guess: same code shape as exemplar 0x14e4190 with other references, constants or member offsets; its role here is not established.
void Functionbe69c0(ScatterTablebe69c0* a_table)
{
    std::uint32_t uiOldSize = a_table->uiSize;
    BSTScatterTableEntrybe69c0* pOldTable = a_table->pTable;
    std::uint32_t uiNewSize = uiOldSize ? (uiOldSize * 2) : 8;

    BSTScatterTableEntrybe69c0* pNewTable = reinterpret_cast<BSTScatterTableEntrybe69c0*>(
        a_table->pScrapHeap->Allocate(sizeof(BSTScatterTableEntrybe69c0) * uiNewSize, 8));

    a_table->pTable = pNewTable;
    a_table->uiSize = uiNewSize;
    a_table->uiFree = uiNewSize;
    a_table->uiLastFree = uiNewSize;

    if (pNewTable) {
        BSTScatterTableEntrybe69c0* pInit = pNewTable;
        for (std::uint32_t i = uiNewSize; i != 0; --i) {
            pInit->pNext = nullptr;
            ++pInit;
        }
    }

    if (pOldTable) {
        BSTScatterTableEntrybe69c0* pEntry = pOldTable;
        while (uiOldSize--) {
            if (pEntry->pNext) {
                std::uint32_t uiHash;
                CRC32Calculator::SizeOf64(uiHash, pEntry->Key);
                BSTScatterTableEntrybe69c0* pTable = a_table->pTable;
                if (pTable) {
                    BSTScatterTableEntrybe69c0* pDest = &pTable[uiHash & (a_table->uiSize - 1)];
                    if (!pDest->pNext) {
                        memcpy_s(pDest, sizeof(BSTScatterTableEntrybe69c0), pEntry, sizeof(BSTScatterTableEntrybe69c0));
                        pDest->pNext = a_table->pSentinel;
                        --a_table->uiFree;
                    } else {
                        BSTScatterTableEntrybe69c0* pNew = a_table->GetNewEntry(pTable);
                        std::uint32_t uiDestHash;
                        CRC32Calculator::SizeOf64(uiDestHash, pDest->Key);
                        BSTScatterTableEntrybe69c0* pHome = &pTable[uiDestHash & (a_table->uiSize - 1)];
                        if (pDest == pHome) {
                            memcpy_s(pNew, sizeof(BSTScatterTableEntrybe69c0), pEntry, sizeof(BSTScatterTableEntrybe69c0));
                            pNew->pNext = pDest->pNext;
                            pDest->pNext = pNew;
                        } else {
                            BSTScatterTableEntrybe69c0* pPrev = pHome;
                            while (pPrev->pNext != pDest) {
                                pPrev = pPrev->pNext;
                            }
                            memcpy_s(pNew, sizeof(BSTScatterTableEntrybe69c0), pDest, sizeof(BSTScatterTableEntrybe69c0));
                            pPrev->pNext = pNew;
                            memcpy_s(pDest, sizeof(BSTScatterTableEntrybe69c0), pEntry, sizeof(BSTScatterTableEntrybe69c0));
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
