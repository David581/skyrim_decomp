// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x875030 (unmapped/support/FreeFunction_875030): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x86f520 Function86f520
// CI hash: 0x86f520 ?Function86f520@@YAXPEAUScatterTable86f520@@@Z
#include "FreeFunction_86f520.h"

// guess: same code shape as exemplar 0x875030 with other references, constants or member offsets; its role here is not established.
void Function86f520(ScatterTable86f520* a_table)
{
    std::uint32_t uiOldSize = a_table->uiSize;
    BSTScatterTableEntry86f520* pOldTable = a_table->pTable;
    std::uint32_t uiNewSize = uiOldSize ? (uiOldSize * 2) : 8;

    BSTScatterTableEntry86f520* pNewTable = reinterpret_cast<BSTScatterTableEntry86f520*>(
        MemoryManager::Instance().Allocate(sizeof(BSTScatterTableEntry86f520) * uiNewSize, 0, false));

    a_table->pTable = pNewTable;
    a_table->uiSize = uiNewSize;
    a_table->uiFree = uiNewSize;
    a_table->uiLastFree = uiNewSize;

    if (pNewTable) {
        BSTScatterTableEntry86f520* pInit = pNewTable;
        for (std::uint32_t i = uiNewSize; i != 0; --i) {
            pInit->pNext = nullptr;
            ++pInit;
        }
    }

    if (pOldTable) {
        BSTScatterTableEntry86f520* pEntry = pOldTable;
        while (uiOldSize--) {
            if (pEntry->pNext) {
                std::uint32_t uiHash;
                CRC32Calculator::SizeOf64(uiHash, pEntry->Key);
                BSTScatterTableEntry86f520* pTable = a_table->pTable;
                if (pTable) {
                    BSTScatterTableEntry86f520* pDest = &pTable[uiHash & (a_table->uiSize - 1)];
                    if (!pDest->pNext) {
                        memcpy_s(pDest, sizeof(BSTScatterTableEntry86f520), pEntry, sizeof(BSTScatterTableEntry86f520));
                        pDest->pNext = a_table->pSentinel;
                        --a_table->uiFree;
                    } else {
                        BSTScatterTableEntry86f520* pNew = a_table->GetNewEntry(pTable);
                        std::uint32_t uiDestHash;
                        CRC32Calculator::SizeOf64(uiDestHash, pDest->Key);
                        BSTScatterTableEntry86f520* pHome = &pTable[uiDestHash & (a_table->uiSize - 1)];
                        if (pDest == pHome) {
                            memcpy_s(pNew, sizeof(BSTScatterTableEntry86f520), pEntry, sizeof(BSTScatterTableEntry86f520));
                            pNew->pNext = pDest->pNext;
                            pDest->pNext = pNew;
                        } else {
                            BSTScatterTableEntry86f520* pPrev = pHome;
                            while (pPrev->pNext != pDest) {
                                pPrev = pPrev->pNext;
                            }
                            memcpy_s(pNew, sizeof(BSTScatterTableEntry86f520), pDest, sizeof(BSTScatterTableEntry86f520));
                            pPrev->pNext = pNew;
                            memcpy_s(pDest, sizeof(BSTScatterTableEntry86f520), pEntry, sizeof(BSTScatterTableEntry86f520));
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
