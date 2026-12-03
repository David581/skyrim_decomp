// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0xef54c0 (unmapped/support/ScatterTable_ef54c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x810ea0 ScatterTable_810ea0::~ScatterTable_810ea0
// CI hash: 0x810ea0 ??1ScatterTable_810ea0@@QEAA@XZ
#include "ScatterTable_810ea0.h"

// guess: destroys every used entry, frees the table storage and resets the counts.
ScatterTable_810ea0::~ScatterTable_810ea0()
{
    BSTScatterTableEntry_810ea0* pEntry = pTable;
    if (pEntry) {
        std::uint32_t uiCount = uiSize;
        while (uiCount) {
            --uiCount;
            if (pEntry->pNext) {
                pEntry->DestroyValue(&pEntry->Value);
                pEntry->pNext = nullptr;
                pEntry->Key.~BSFixedString_810ea0();
            }
            ++pEntry;
        }
        BSTScatterTableEntry_810ea0* pOld = pTable;
        MemoryManager_810ea0::Instance().Deallocate(pOld, false);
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
