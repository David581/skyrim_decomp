// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x89e420 (unmapped/support/FreeFunction_89e420): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x2d5940 Function2d5940
// CI hash: 0x2d5940 ?Function2d5940@@YAXPEAUScatterTable2d5940@@@Z
#include "FreeFunction_2d5940.h"

// guess: same code shape as exemplar 0x89e420 with other references, constants or member offsets; its role here is not established.
void Function2d5940(ScatterTable2d5940* a_table)
{
    std::uint32_t uiOldSize = a_table->uiSize;
    BSTScatterTableEntry2d5940* pOldTable = a_table->pTable;
    std::uint32_t uiNewSize = uiOldSize ? (uiOldSize * 2) : 8;

    BSTScatterTableEntry2d5940* pNewTable = reinterpret_cast<BSTScatterTableEntry2d5940*>(
        MemoryManager::Instance().Allocate(sizeof(BSTScatterTableEntry2d5940) * uiNewSize, 0, false));

    a_table->pTable = pNewTable;
    a_table->uiSize = uiNewSize;
    a_table->uiFree = uiNewSize;
    a_table->uiLastFree = uiNewSize;

    if (pNewTable) {
        BSTScatterTableEntry2d5940* pInit = pNewTable;
        for (std::uint32_t i = uiNewSize; i != 0; --i) {
            pInit->pNext = nullptr;
            ++pInit;
        }
    }

    if (pOldTable) {
        BSTScatterTableEntry2d5940* pEntry = pOldTable;
        while (uiOldSize--) {
            if (pEntry->pNext) {
                std::uint32_t uiHash;
                CRC32Calculator::SizeOf32(uiHash, pEntry->Key);
                BSTScatterTableEntry2d5940* pTable = a_table->pTable;
                if (pTable) {
                    BSTScatterTableEntry2d5940* pDest = &pTable[uiHash & (a_table->uiSize - 1)];
                    if (!pDest->pNext) {
                        memcpy_s(pDest, sizeof(BSTScatterTableEntry2d5940), pEntry, sizeof(BSTScatterTableEntry2d5940));
                        pDest->pNext = a_table->pSentinel;
                        --a_table->uiFree;
                    } else {
                        BSTScatterTableEntry2d5940* pNew = a_table->GetNewEntry(pTable);
                        std::uint32_t uiDestHash;
                        CRC32Calculator::SizeOf32(uiDestHash, pDest->Key);
                        BSTScatterTableEntry2d5940* pHome = &pTable[uiDestHash & (a_table->uiSize - 1)];
                        if (pDest == pHome) {
                            memcpy_s(pNew, sizeof(BSTScatterTableEntry2d5940), pEntry, sizeof(BSTScatterTableEntry2d5940));
                            pNew->pNext = pDest->pNext;
                            pDest->pNext = pNew;
                        } else {
                            BSTScatterTableEntry2d5940* pPrev = pHome;
                            while (pPrev->pNext != pDest) {
                                pPrev = pPrev->pNext;
                            }
                            memcpy_s(pNew, sizeof(BSTScatterTableEntry2d5940), pDest, sizeof(BSTScatterTableEntry2d5940));
                            pPrev->pNext = pNew;
                            memcpy_s(pDest, sizeof(BSTScatterTableEntry2d5940), pEntry, sizeof(BSTScatterTableEntry2d5940));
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
