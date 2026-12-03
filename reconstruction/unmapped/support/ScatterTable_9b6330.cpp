// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0x9b6330 ScatterTable_9b6330::SetAtImpl
// CI hash: 0x9b6330 ??$SetAtImpl@UNoOpPreviousValueFunctor_9b6330@@@ScatterTable_9b6330@@QEAA_NAEBIAEBUSmartPointer_9b6330@@AEAUNoOpPreviousValueFunctor_9b6330@@@Z
// Adapted bodies: none here; BSTScatterTableKernel::GetNewEntry is included, not copied.
#include "ScatterTable_9b6330.h"

// guess: inserts a key into a chained scatter table, replacing any value already stored for it.
template <class F>
bool ScatterTable_9b6330::SetAtImpl(const std::uint32_t& arKey, const SmartPointer_9b6330& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = CRC_9b6330(arKey);
    for (;;) {
        if (Entry_9b6330* const pEntries = pTable) {
            Entry_9b6330* pEntry = &pEntries[uiHash & (uiSize - 1)];
            if (!pEntry->pNext) {
                ::new (pEntry) Entry_9b6330(arKey, arValue, pSentinel);
                --uiFree;
                return true;
            }
            Entry_9b6330* pIter = pEntry;
            do {
                if (pIter->Key == arKey) {
                    pIter->Value = arValue;
                    return true;
                }
                pIter = pIter->pNext;
            } while (pIter != pSentinel);
            if (Entry_9b6330* pFree = GetNewEntry(pEntries)) {
                Entry_9b6330* pIdeal = &pEntries[CRC_9b6330(pEntry->Key) & (uiSize - 1)];
                if (pEntry == pIdeal) {
                    ::new (pFree) Entry_9b6330(arKey, arValue, pEntry->pNext);
                    pEntry->pNext = pFree;
                } else {
                    while (pIdeal->pNext != pEntry) {
                        pIdeal = pIdeal->pNext;
                    }
                    std::memcpy(pFree, pEntry, sizeof(Entry_9b6330));
                    pIdeal->pNext = pFree;
                    ::new (pEntry) Entry_9b6330(arKey, arValue, pSentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

template bool ScatterTable_9b6330::SetAtImpl<NoOpPreviousValueFunctor_9b6330>(
    const std::uint32_t&, const SmartPointer_9b6330&, NoOpPreviousValueFunctor_9b6330&);
