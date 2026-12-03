// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0xef54c0 (unmapped/support/ScatterTable_ef54c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x9c5340 ScatterTable_9c5340::~ScatterTable_9c5340
// CI hash: 0x9c5340 ??1ScatterTable_9c5340@@QEAA@XZ
#include "ScatterTable_9c5340.h"

// guess: destroys every used entry, frees the table storage and resets the counts.
ScatterTable_9c5340::~ScatterTable_9c5340()
{
    BSTScatterTableEntry_9c5340* pEntry = pTable;
    if (pEntry) {
        std::uint32_t uiCount = uiSize;
        while (uiCount) {
            --uiCount;
            if (pEntry->pNext) {
                pEntry->DestroyValue(&pEntry->Value);
                pEntry->pNext = nullptr;
                pEntry->Key.~BSFixedString_9c5340();
            }
            ++pEntry;
        }
        BSTScatterTableEntry_9c5340* pOld = pTable;
        MemoryManager_9c5340::Instance().Deallocate(pOld, false);
        uiSize = 0;
        uiFree = 0;
        pTable = nullptr;
        uiLastFree = 0;
    } else {
        uiSize = 0;
        uiFree = 0;
        uiLastFree = 0;
    }
}
