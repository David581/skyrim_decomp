// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x89e420 (unmapped/support/FreeFunction_89e420): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x294580 Function294580
// CI hash: 0x294580 ?Function294580@@YAXPEAUScatterTable294580@@@Z
#include "FreeFunction_294580.h"

// guess: same code shape as exemplar 0x89e420 with other references, constants or member offsets; its role here is not established.
void Function294580(ScatterTable294580* a_table)
{
    std::uint32_t uiOldSize = a_table->uiSize;
    BSTScatterTableEntry294580* pOldTable = a_table->pTable;
    std::uint32_t uiNewSize = uiOldSize ? (uiOldSize * 2) : 8;

    BSTScatterTableEntry294580* pNewTable = reinterpret_cast<BSTScatterTableEntry294580*>(
        MemoryManager::Instance().Allocate(sizeof(BSTScatterTableEntry294580) * uiNewSize, 0, false));

    a_table->pTable = pNewTable;
    a_table->uiSize = uiNewSize;
    a_table->uiFree = uiNewSize;
    a_table->uiLastFree = uiNewSize;

    if (pNewTable) {
        BSTScatterTableEntry294580* pInit = pNewTable;
        for (std::uint32_t i = uiNewSize; i != 0; --i) {
            pInit->pNext = nullptr;
            ++pInit;
        }
    }

    if (pOldTable) {
        BSTScatterTableEntry294580* pEntry = pOldTable;
        while (uiOldSize--) {
            if (pEntry->pNext) {
                std::uint32_t uiHash;
                CRC32Calculator::SizeOf32(uiHash, pEntry->Key);
                BSTScatterTableEntry294580* pTable = a_table->pTable;
                if (pTable) {
                    BSTScatterTableEntry294580* pDest = &pTable[uiHash & (a_table->uiSize - 1)];
                    if (!pDest->pNext) {
                        memcpy_s(pDest, sizeof(BSTScatterTableEntry294580), pEntry, sizeof(BSTScatterTableEntry294580));
                        pDest->pNext = a_table->pSentinel;
                        --a_table->uiFree;
                    } else {
                        BSTScatterTableEntry294580* pNew = a_table->GetNewEntry(pTable);
                        std::uint32_t uiDestHash;
                        CRC32Calculator::SizeOf32(uiDestHash, pDest->Key);
                        BSTScatterTableEntry294580* pHome = &pTable[uiDestHash & (a_table->uiSize - 1)];
                        if (pDest == pHome) {
                            memcpy_s(pNew, sizeof(BSTScatterTableEntry294580), pEntry, sizeof(BSTScatterTableEntry294580));
                            pNew->pNext = pDest->pNext;
                            pDest->pNext = pNew;
                        } else {
                            BSTScatterTableEntry294580* pPrev = pHome;
                            while (pPrev->pNext != pDest) {
                                pPrev = pPrev->pNext;
                            }
                            memcpy_s(pNew, sizeof(BSTScatterTableEntry294580), pDest, sizeof(BSTScatterTableEntry294580));
                            pPrev->pNext = pNew;
                            memcpy_s(pDest, sizeof(BSTScatterTableEntry294580), pEntry, sizeof(BSTScatterTableEntry294580));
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
