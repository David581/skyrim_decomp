// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the matched twin 0xfef040 (reconstruction/unmapped/support/FreeFunction_fef040.cpp), with names as labelled below: the key is 32 bits wide and hashed with SizeOf32; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x4d4650 Function4d4650
// CI hash: 0x4d4650 ?Function4d4650@@YAXPEAUScatterTable4d4650@@@Z
#include "FreeFunction_4d4650.h"

// guess: same code shape as the 32-bit-key twin of 0xfef040; its role here is not established.
void Function4d4650(ScatterTable4d4650* a_table)
{
    std::uint32_t uiOldSize = a_table->uiSize;
    BSTScatterTableEntry4d4650* pOldTable = a_table->pTable;
    std::uint32_t uiNewSize = uiOldSize ? (uiOldSize * 2) : 8;

    BSTScatterTableEntry4d4650* pNewTable = reinterpret_cast<BSTScatterTableEntry4d4650*>(
        MemoryManager::Instance().Allocate(sizeof(BSTScatterTableEntry4d4650) * uiNewSize, 0, false));

    a_table->pTable = pNewTable;
    a_table->uiSize = uiNewSize;
    a_table->uiFree = uiNewSize;
    a_table->uiLastFree = uiNewSize;

    if (pNewTable) {
        BSTScatterTableEntry4d4650* pInit = pNewTable;
        for (std::uint32_t i = uiNewSize; i != 0; --i) {
            pInit->pNext = nullptr;
            ++pInit;
        }
    }

    if (pOldTable) {
        BSTScatterTableEntry4d4650* pEntry = pOldTable;
        while (uiOldSize--) {
            if (pEntry->pNext) {
                std::uint32_t uiHash;
                CRC32Calculator::SizeOf32(uiHash, pEntry->Key);
                BSTScatterTableEntry4d4650* pTable = a_table->pTable;
                if (pTable) {
                    BSTScatterTableEntry4d4650* pDest = &pTable[uiHash & (a_table->uiSize - 1)];
                    if (!pDest->pNext) {
                        memcpy_s(pDest, sizeof(BSTScatterTableEntry4d4650), pEntry, sizeof(BSTScatterTableEntry4d4650));
                        pDest->pNext = a_table->pSentinel;
                        --a_table->uiFree;
                    } else {
                        BSTScatterTableEntry4d4650* pNew = a_table->GetNewEntry(pTable);
                        std::uint32_t uiDestHash;
                        CRC32Calculator::SizeOf32(uiDestHash, pDest->Key);
                        BSTScatterTableEntry4d4650* pHome = &pTable[uiDestHash & (a_table->uiSize - 1)];
                        if (pDest == pHome) {
                            memcpy_s(pNew, sizeof(BSTScatterTableEntry4d4650), pEntry, sizeof(BSTScatterTableEntry4d4650));
                            pNew->pNext = pDest->pNext;
                            pDest->pNext = pNew;
                        } else {
                            BSTScatterTableEntry4d4650* pPrev = pHome;
                            while (pPrev->pNext != pDest) {
                                pPrev = pPrev->pNext;
                            }
                            memcpy_s(pNew, sizeof(BSTScatterTableEntry4d4650), pDest, sizeof(BSTScatterTableEntry4d4650));
                            pPrev->pNext = pNew;
                            memcpy_s(pDest, sizeof(BSTScatterTableEntry4d4650), pEntry, sizeof(BSTScatterTableEntry4d4650));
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
