// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x450b70 (unmapped/support/FreeFunction_450b70): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// 0xbda6a0 Functionbda6a0
// CI hash: 0xbda6a0 ?Functionbda6a0@@YAXPEAUScatterTablebda6a0@@@Z
#include "FreeFunction_bda6a0.h"

// guess: same code shape as exemplar 0x450b70 with other references, constants or member offsets; its role here is not established.
void Functionbda6a0(ScatterTablebda6a0* a_table)
{
    std::uint32_t uiOldSize = a_table->uiSize;
    BSTScatterTableEntrybda6a0* pOldTable = a_table->pTable;
    std::uint32_t uiNewSize = uiOldSize ? (uiOldSize * 2) : 8;

    BSTScatterTableEntrybda6a0* pNewTable = a_table->buffer;
    a_table->pTable = pNewTable;
    a_table->uiSize = uiNewSize;
    a_table->uiFree = uiNewSize;
    a_table->uiLastFree = uiNewSize;

    if (pNewTable) {
        BSTScatterTableEntrybda6a0* pInit = pNewTable;
        for (std::uint32_t i = uiNewSize; i != 0; --i) {
            pInit->pNext = nullptr;
            ++pInit;
        }
    }

    if (pOldTable) {
        BSTScatterTableEntrybda6a0* pEntry = pOldTable;
        while (uiOldSize--) {
            if (pEntry->pNext) {
                std::uint32_t uiHash;
                CRC32Calculator::SizeOf64(uiHash, pEntry->Key);
                BSTScatterTableEntrybda6a0* pTable = a_table->pTable;
                if (pTable) {
                    BSTScatterTableEntrybda6a0* pDest = &pTable[uiHash & (a_table->uiSize - 1)];
                    if (!pDest->pNext) {
                        memcpy_s(pDest, sizeof(BSTScatterTableEntrybda6a0), pEntry, sizeof(BSTScatterTableEntrybda6a0));
                        pDest->pNext = a_table->pSentinel;
                        --a_table->uiFree;
                    } else {
                        BSTScatterTableEntrybda6a0* pNew = a_table->GetNewEntry(pTable);
                        std::uint32_t uiDestHash;
                        CRC32Calculator::SizeOf64(uiDestHash, pDest->Key);
                        BSTScatterTableEntrybda6a0* pHome = &pTable[uiDestHash & (a_table->uiSize - 1)];
                        if (pDest == pHome) {
                            memcpy_s(pNew, sizeof(BSTScatterTableEntrybda6a0), pEntry, sizeof(BSTScatterTableEntrybda6a0));
                            pNew->pNext = pDest->pNext;
                            pDest->pNext = pNew;
                        } else {
                            BSTScatterTableEntrybda6a0* pPrev = pHome;
                            while (pPrev->pNext != pDest) {
                                pPrev = pPrev->pNext;
                            }
                            memcpy_s(pNew, sizeof(BSTScatterTableEntrybda6a0), pDest, sizeof(BSTScatterTableEntrybda6a0));
                            pPrev->pNext = pNew;
                            memcpy_s(pDest, sizeof(BSTScatterTableEntrybda6a0), pEntry, sizeof(BSTScatterTableEntrybda6a0));
                            pDest->pNext = a_table->pSentinel;
                        }
                    }
                }
            }
            ++pEntry;
        }
    }
}
