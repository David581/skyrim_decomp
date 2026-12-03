// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x875030 (unmapped/support/FreeFunction_875030): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x14cbad0 Function14cbad0
// CI hash: 0x14cbad0 ?Function14cbad0@@YAXPEAUScatterTable14cbad0@@@Z
#include "FreeFunction_14cbad0.h"

// guess: same code shape as exemplar 0x875030 with other references, constants or member offsets; its role here is not established.
void Function14cbad0(ScatterTable14cbad0* a_table)
{
    std::uint32_t uiOldSize = a_table->uiSize;
    BSTScatterTableEntry14cbad0* pOldTable = a_table->pTable;
    std::uint32_t uiNewSize = uiOldSize ? (uiOldSize * 2) : 8;

    BSTScatterTableEntry14cbad0* pNewTable = reinterpret_cast<BSTScatterTableEntry14cbad0*>(
        MemoryManager::Instance().Allocate(sizeof(BSTScatterTableEntry14cbad0) * uiNewSize, 0, false));

    a_table->pTable = pNewTable;
    a_table->uiSize = uiNewSize;
    a_table->uiFree = uiNewSize;
    a_table->uiLastFree = uiNewSize;

    if (pNewTable) {
        BSTScatterTableEntry14cbad0* pInit = pNewTable;
        for (std::uint32_t i = uiNewSize; i != 0; --i) {
            pInit->pNext = nullptr;
            ++pInit;
        }
    }

    if (pOldTable) {
        BSTScatterTableEntry14cbad0* pEntry = pOldTable;
        while (uiOldSize--) {
            if (pEntry->pNext) {
                std::uint32_t uiHash;
                CRC32Calculator::SizeOf64(uiHash, pEntry->Key);
                BSTScatterTableEntry14cbad0* pTable = a_table->pTable;
                if (pTable) {
                    BSTScatterTableEntry14cbad0* pDest = &pTable[uiHash & (a_table->uiSize - 1)];
                    if (!pDest->pNext) {
                        memcpy_s(pDest, sizeof(BSTScatterTableEntry14cbad0), pEntry, sizeof(BSTScatterTableEntry14cbad0));
                        pDest->pNext = a_table->pSentinel;
                        --a_table->uiFree;
                    } else {
                        BSTScatterTableEntry14cbad0* pNew = a_table->GetNewEntry(pTable);
                        std::uint32_t uiDestHash;
                        CRC32Calculator::SizeOf64(uiDestHash, pDest->Key);
                        BSTScatterTableEntry14cbad0* pHome = &pTable[uiDestHash & (a_table->uiSize - 1)];
                        if (pDest == pHome) {
                            memcpy_s(pNew, sizeof(BSTScatterTableEntry14cbad0), pEntry, sizeof(BSTScatterTableEntry14cbad0));
                            pNew->pNext = pDest->pNext;
                            pDest->pNext = pNew;
                        } else {
                            BSTScatterTableEntry14cbad0* pPrev = pHome;
                            while (pPrev->pNext != pDest) {
                                pPrev = pPrev->pNext;
                            }
                            memcpy_s(pNew, sizeof(BSTScatterTableEntry14cbad0), pDest, sizeof(BSTScatterTableEntry14cbad0));
                            pPrev->pNext = pNew;
                            memcpy_s(pDest, sizeof(BSTScatterTableEntry14cbad0), pEntry, sizeof(BSTScatterTableEntry14cbad0));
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
