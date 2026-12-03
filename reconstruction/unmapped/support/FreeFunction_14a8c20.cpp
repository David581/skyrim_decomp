// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x14e4190 (unmapped/support/FreeFunction_14e4190): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x14a8c20 Function14a8c20
// CI hash: 0x14a8c20 ?Function14a8c20@@YAXPEAUScatterTable14a8c20@@@Z
#include "FreeFunction_14a8c20.h"

// guess: same code shape as exemplar 0x14e4190 with other references, constants or member offsets; its role here is not established.
void Function14a8c20(ScatterTable14a8c20* a_table)
{
    std::uint32_t uiOldSize = a_table->uiSize;
    BSTScatterTableEntry14a8c20* pOldTable = a_table->pTable;
    std::uint32_t uiNewSize = uiOldSize ? (uiOldSize * 2) : 8;

    BSTScatterTableEntry14a8c20* pNewTable = reinterpret_cast<BSTScatterTableEntry14a8c20*>(
        a_table->pScrapHeap->Allocate(sizeof(BSTScatterTableEntry14a8c20) * uiNewSize, 8));

    a_table->pTable = pNewTable;
    a_table->uiSize = uiNewSize;
    a_table->uiFree = uiNewSize;
    a_table->uiLastFree = uiNewSize;

    if (pNewTable) {
        BSTScatterTableEntry14a8c20* pInit = pNewTable;
        for (std::uint32_t i = uiNewSize; i != 0; --i) {
            pInit->pNext = nullptr;
            ++pInit;
        }
    }

    if (pOldTable) {
        BSTScatterTableEntry14a8c20* pEntry = pOldTable;
        while (uiOldSize--) {
            if (pEntry->pNext) {
                std::uint32_t uiHash;
                CRC32Calculator::SizeOf64(uiHash, pEntry->Key);
                BSTScatterTableEntry14a8c20* pTable = a_table->pTable;
                if (pTable) {
                    BSTScatterTableEntry14a8c20* pDest = &pTable[uiHash & (a_table->uiSize - 1)];
                    if (!pDest->pNext) {
                        memcpy_s(pDest, sizeof(BSTScatterTableEntry14a8c20), pEntry, sizeof(BSTScatterTableEntry14a8c20));
                        pDest->pNext = a_table->pSentinel;
                        --a_table->uiFree;
                    } else {
                        BSTScatterTableEntry14a8c20* pNew = a_table->GetNewEntry(pTable);
                        std::uint32_t uiDestHash;
                        CRC32Calculator::SizeOf64(uiDestHash, pDest->Key);
                        BSTScatterTableEntry14a8c20* pHome = &pTable[uiDestHash & (a_table->uiSize - 1)];
                        if (pDest == pHome) {
                            memcpy_s(pNew, sizeof(BSTScatterTableEntry14a8c20), pEntry, sizeof(BSTScatterTableEntry14a8c20));
                            pNew->pNext = pDest->pNext;
                            pDest->pNext = pNew;
                        } else {
                            BSTScatterTableEntry14a8c20* pPrev = pHome;
                            while (pPrev->pNext != pDest) {
                                pPrev = pPrev->pNext;
                            }
                            memcpy_s(pNew, sizeof(BSTScatterTableEntry14a8c20), pDest, sizeof(BSTScatterTableEntry14a8c20));
                            pPrev->pNext = pNew;
                            memcpy_s(pDest, sizeof(BSTScatterTableEntry14a8c20), pEntry, sizeof(BSTScatterTableEntry14a8c20));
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
