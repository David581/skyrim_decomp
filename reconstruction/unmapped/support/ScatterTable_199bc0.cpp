// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0x199bc0 ScatterTable_199bc0::SetAtImpl
// CI hash: 0x199bc0 ??$SetAtImpl@UNoOpPreviousValueFunctor_199bc0@@@ScatterTable_199bc0@@QEAA_NAEBIAEBUSmartPointer_199bc0@@AEAUNoOpPreviousValueFunctor_199bc0@@@Z
// Adapted bodies: none here; BSTScatterTableKernel::GetNewEntry is included, not copied.
#include "ScatterTable_199bc0.h"

// guess: inserts a key into a chained scatter table, replacing any value already stored for it.
template <class F>
bool ScatterTable_199bc0::SetAtImpl(const std::uint32_t& arKey, const SmartPointer_199bc0& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = CRC_199bc0(arKey);
    for (;;) {
        if (Entry_199bc0* const pEntries = pTable) {
            Entry_199bc0* pEntry = &pEntries[uiHash & (uiSize - 1)];
            if (!pEntry->pNext) {
                ::new (pEntry) Entry_199bc0(arKey, arValue, pSentinel);
                --uiFree;
                return true;
            }
            Entry_199bc0* pIter = pEntry;
            do {
                if (pIter->Key == arKey) {
                    pIter->Value = arValue;
                    return true;
                }
                pIter = pIter->pNext;
            } while (pIter != pSentinel);
            if (Entry_199bc0* pFree = GetNewEntry(pEntries)) {
                Entry_199bc0* pIdeal = &pEntries[CRC_199bc0(pEntry->Key) & (uiSize - 1)];
                if (pEntry == pIdeal) {
                    ::new (pFree) Entry_199bc0(arKey, arValue, pEntry->pNext);
                    pEntry->pNext = pFree;
                } else {
                    while (pIdeal->pNext != pEntry) {
                        pIdeal = pIdeal->pNext;
                    }
                    std::memcpy(pFree, pEntry, sizeof(Entry_199bc0));
                    pIdeal->pNext = pFree;
                    ::new (pEntry) Entry_199bc0(arKey, arValue, pSentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

template bool ScatterTable_199bc0::SetAtImpl<NoOpPreviousValueFunctor_199bc0>(
    const std::uint32_t&, const SmartPointer_199bc0&, NoOpPreviousValueFunctor_199bc0&);
