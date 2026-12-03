// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x14fd90 (unmapped/support/FreeFunction_14fd90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x2dccc0 Function2dccc0
// CI hash: 0x2dccc0 ?Function2dccc0@@YAXPEAUScatterTable2dccc0@@@Z
#include "FreeFunction_2dccc0.h"

// guess: same code shape as exemplar 0x14fd90 with other references, constants or member offsets; its role here is not established.
void Function2dccc0(ScatterTable2dccc0* a_table)
{
    std::uint32_t uiOldSize = a_table->uiSize;
    BSTScatterTableEntry2dccc0* pOldTable = a_table->pTable;
    std::uint32_t uiNewSize = uiOldSize ? (uiOldSize * 2) : 8;

    BSTScatterTableEntry2dccc0* pNewTable = reinterpret_cast<BSTScatterTableEntry2dccc0*>(
        MemoryManager::Instance().Allocate(sizeof(BSTScatterTableEntry2dccc0) * uiNewSize, 0, false));

    a_table->pTable = pNewTable;
    a_table->uiSize = uiNewSize;
    a_table->uiFree = uiNewSize;
    a_table->uiLastFree = uiNewSize;

    if (pNewTable) {
        BSTScatterTableEntry2dccc0* pInit = pNewTable;
        for (std::uint32_t i = uiNewSize; i != 0; --i) {
            pInit->pNext = nullptr;
            ++pInit;
        }
    }

    if (pOldTable) {
        BSTScatterTableEntry2dccc0* pEntry = pOldTable;
        while (uiOldSize--) {
            if (pEntry->pNext) {
                std::uint32_t uiHash;
                CRC32Calculator::SizeOf64(uiHash, pEntry->Key);
                BSTScatterTableEntry2dccc0* pTable = a_table->pTable;
                if (pTable) {
                    BSTScatterTableEntry2dccc0* pDest = &pTable[uiHash & (a_table->uiSize - 1)];
                    if (!pDest->pNext) {
                        memcpy_s(pDest, sizeof(BSTScatterTableEntry2dccc0), pEntry, sizeof(BSTScatterTableEntry2dccc0));
                        pDest->pNext = a_table->pSentinel;
                        --a_table->uiFree;
                    } else {
                        BSTScatterTableEntry2dccc0* pNew = a_table->GetNewEntry(pTable);
                        std::uint32_t uiDestHash;
                        CRC32Calculator::SizeOf64(uiDestHash, pDest->Key);
                        BSTScatterTableEntry2dccc0* pHome = &pTable[uiDestHash & (a_table->uiSize - 1)];
                        if (pDest == pHome) {
                            memcpy_s(pNew, sizeof(BSTScatterTableEntry2dccc0), pEntry, sizeof(BSTScatterTableEntry2dccc0));
                            pNew->pNext = pDest->pNext;
                            pDest->pNext = pNew;
                        } else {
                            BSTScatterTableEntry2dccc0* pPrev = pHome;
                            while (pPrev->pNext != pDest) {
                                pPrev = pPrev->pNext;
                            }
                            memcpy_s(pNew, sizeof(BSTScatterTableEntry2dccc0), pDest, sizeof(BSTScatterTableEntry2dccc0));
                            pPrev->pNext = pNew;
                            memcpy_s(pDest, sizeof(BSTScatterTableEntry2dccc0), pEntry, sizeof(BSTScatterTableEntry2dccc0));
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
