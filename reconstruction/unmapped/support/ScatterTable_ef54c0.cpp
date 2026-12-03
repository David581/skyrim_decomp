// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xef54c0 ScatterTable_ef54c0::~ScatterTable_ef54c0
// CI hash: 0xef54c0 ??1ScatterTable_ef54c0@@QEAA@XZ
#include "ScatterTable_ef54c0.h"

// guess: destroys every used entry, frees the table storage and resets the counts.
ScatterTable_ef54c0::~ScatterTable_ef54c0()
{
    BSTScatterTableEntry_ef54c0* pEntry = pTable;
    if (pEntry) {
        std::uint32_t uiCount = uiSize;
        while (uiCount) {
            --uiCount;
            if (pEntry->pNext) {
                pEntry->DestroyValue(&pEntry->Value);
                pEntry->pNext = nullptr;
                pEntry->Key.~BSFixedString_ef54c0();
            }
            ++pEntry;
        }
        BSTScatterTableEntry_ef54c0* pOld = pTable;
        MemoryManager_ef54c0::Instance().Deallocate(pOld, false);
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
