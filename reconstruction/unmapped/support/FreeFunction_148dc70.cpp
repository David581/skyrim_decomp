// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x7716e0 (unmapped/support/FreeFunction_7716e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x148dc70 Function148dc70
// CI hash: 0x148dc70 ?Function148dc70@@YAXPEAUScatterTable148dc70@@@Z
#include "FreeFunction_148dc70.h"

// guess: same code shape as exemplar 0x7716e0 with other references, constants or member offsets; its role here is not established.
void Function148dc70(ScatterTable148dc70* a_table)
{
    std::uint32_t uiOldSize = a_table->uiSize;
    BSTScatterTableEntry148dc70* pOldTable = a_table->pTable;
    std::uint32_t uiNewSize = uiOldSize ? (uiOldSize * 2) : 8;

    BSTScatterTableEntry148dc70* pNewTable = reinterpret_cast<BSTScatterTableEntry148dc70*>(
        MemoryManager::Instance().Allocate(sizeof(BSTScatterTableEntry148dc70) * uiNewSize, 0, false));

    a_table->pTable = pNewTable;
    a_table->uiSize = uiNewSize;
    a_table->uiFree = uiNewSize;
    a_table->uiLastFree = uiNewSize;

    if (pNewTable) {
        BSTScatterTableEntry148dc70* pInit = pNewTable;
        for (std::uint32_t i = uiNewSize; i != 0; --i) {
            pInit->pNext = nullptr;
            ++pInit;
        }
    }

    if (pOldTable) {
        BSTScatterTableEntry148dc70* pEntry = pOldTable;
        while (uiOldSize--) {
            if (pEntry->pNext) {
                std::uint32_t uiHash;
                CRC32Calculator::SizeOf64(uiHash, pEntry->Key);
                BSTScatterTableEntry148dc70* pTable = a_table->pTable;
                if (pTable) {
                    BSTScatterTableEntry148dc70* pDest = &pTable[uiHash & (a_table->uiSize - 1)];
                    if (!pDest->pNext) {
                        memcpy_s(pDest, sizeof(BSTScatterTableEntry148dc70), pEntry, sizeof(BSTScatterTableEntry148dc70));
                        pDest->pNext = a_table->pSentinel;
                        --a_table->uiFree;
                    } else {
                        BSTScatterTableEntry148dc70* pNew = a_table->GetNewEntry(pTable);
                        std::uint32_t uiDestHash;
                        CRC32Calculator::SizeOf64(uiDestHash, pDest->Key);
                        BSTScatterTableEntry148dc70* pHome = &pTable[uiDestHash & (a_table->uiSize - 1)];
                        if (pDest == pHome) {
                            memcpy_s(pNew, sizeof(BSTScatterTableEntry148dc70), pEntry, sizeof(BSTScatterTableEntry148dc70));
                            pNew->pNext = pDest->pNext;
                            pDest->pNext = pNew;
                        } else {
                            BSTScatterTableEntry148dc70* pPrev = pHome;
                            while (pPrev->pNext != pDest) {
                                pPrev = pPrev->pNext;
                            }
                            memcpy_s(pNew, sizeof(BSTScatterTableEntry148dc70), pDest, sizeof(BSTScatterTableEntry148dc70));
                            pPrev->pNext = pNew;
                            memcpy_s(pDest, sizeof(BSTScatterTableEntry148dc70), pEntry, sizeof(BSTScatterTableEntry148dc70));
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
