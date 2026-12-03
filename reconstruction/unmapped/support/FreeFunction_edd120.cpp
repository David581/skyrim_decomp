// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x875030 (unmapped/support/FreeFunction_875030): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// 0xedd120 Functionedd120
// CI hash: 0xedd120 ?Functionedd120@@YAXPEAUScatterTableedd120@@@Z
#include "FreeFunction_edd120.h"

// guess: same code shape as exemplar 0x875030 with other references, constants or member offsets; its role here is not established.
void Functionedd120(ScatterTableedd120* a_table)
{
    std::uint32_t uiOldSize = a_table->uiSize;
    BSTScatterTableEntryedd120* pOldTable = a_table->pTable;
    std::uint32_t uiNewSize = uiOldSize ? (uiOldSize * 2) : 256;

    BSTScatterTableEntryedd120* pNewTable = reinterpret_cast<BSTScatterTableEntryedd120*>(
        MemoryManager::Instance().Allocate(sizeof(BSTScatterTableEntryedd120) * uiNewSize, 0, false));

    a_table->pTable = pNewTable;
    a_table->uiSize = uiNewSize;
    a_table->uiFree = uiNewSize;
    a_table->uiLastFree = uiNewSize;

    if (pNewTable) {
        BSTScatterTableEntryedd120* pInit = pNewTable;
        for (std::uint32_t i = uiNewSize; i != 0; --i) {
            pInit->pNext = nullptr;
            ++pInit;
        }
    }

    if (pOldTable) {
        BSTScatterTableEntryedd120* pEntry = pOldTable;
        while (uiOldSize--) {
            if (pEntry->pNext) {
                std::uint32_t uiHash;
                CRC32Calculator::SizeOf64(uiHash, pEntry->Key);
                BSTScatterTableEntryedd120* pTable = a_table->pTable;
                if (pTable) {
                    BSTScatterTableEntryedd120* pDest = &pTable[uiHash & (a_table->uiSize - 1)];
                    if (!pDest->pNext) {
                        memcpy_s(pDest, sizeof(BSTScatterTableEntryedd120), pEntry, sizeof(BSTScatterTableEntryedd120));
                        pDest->pNext = a_table->pSentinel;
                        --a_table->uiFree;
                    } else {
                        BSTScatterTableEntryedd120* pNew = a_table->GetNewEntry(pTable);
                        std::uint32_t uiDestHash;
                        CRC32Calculator::SizeOf64(uiDestHash, pDest->Key);
                        BSTScatterTableEntryedd120* pHome = &pTable[uiDestHash & (a_table->uiSize - 1)];
                        if (pDest == pHome) {
                            memcpy_s(pNew, sizeof(BSTScatterTableEntryedd120), pEntry, sizeof(BSTScatterTableEntryedd120));
                            pNew->pNext = pDest->pNext;
                            pDest->pNext = pNew;
                        } else {
                            BSTScatterTableEntryedd120* pPrev = pHome;
                            while (pPrev->pNext != pDest) {
                                pPrev = pPrev->pNext;
                            }
                            memcpy_s(pNew, sizeof(BSTScatterTableEntryedd120), pDest, sizeof(BSTScatterTableEntryedd120));
                            pPrev->pNext = pNew;
                            memcpy_s(pDest, sizeof(BSTScatterTableEntryedd120), pEntry, sizeof(BSTScatterTableEntryedd120));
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
