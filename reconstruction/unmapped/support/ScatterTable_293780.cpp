// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x199bc0; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0x293780 ScatterTable_293780::SetAtImpl
// CI hash: 0x293780 ??$SetAtImpl@UNoOpPreviousValueFunctor_293780@@@ScatterTable_293780@@QEAA_NAEBIAEBUSmartPointer_293780@@AEAUNoOpPreviousValueFunctor_293780@@@Z
// Adapted bodies: none here; BSTScatterTableKernel::GetNewEntry is included, not copied.
#include "ScatterTable_293780.h"

// guess: inserts a key into a chained scatter table, replacing any value already stored for it.
template <class F>
bool ScatterTable_293780::SetAtImpl(const std::uint32_t& arKey, const SmartPointer_293780& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = CRC_293780(arKey);
    for (;;) {
        if (Entry_293780* const pEntries = pTable) {
            Entry_293780* pEntry = &pEntries[uiHash & (uiSize - 1)];
            if (!pEntry->pNext) {
                ::new (pEntry) Entry_293780(arKey, arValue, pSentinel);
                --uiFree;
                return true;
            }
            Entry_293780* pIter = pEntry;
            do {
                if (pIter->Key == arKey) {
                    pIter->Value = arValue;
                    return true;
                }
                pIter = pIter->pNext;
            } while (pIter != pSentinel);
            if (Entry_293780* pFree = GetNewEntry(pEntries)) {
                Entry_293780* pIdeal = &pEntries[CRC_293780(pEntry->Key) & (uiSize - 1)];
                if (pEntry == pIdeal) {
                    ::new (pFree) Entry_293780(arKey, arValue, pEntry->pNext);
                    pEntry->pNext = pFree;
                } else {
                    while (pIdeal->pNext != pEntry) {
                        pIdeal = pIdeal->pNext;
                    }
                    std::memcpy(pFree, pEntry, sizeof(Entry_293780));
                    pIdeal->pNext = pFree;
                    ::new (pEntry) Entry_293780(arKey, arValue, pSentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

template bool ScatterTable_293780::SetAtImpl<NoOpPreviousValueFunctor_293780>(
    const std::uint32_t&, const SmartPointer_293780&, NoOpPreviousValueFunctor_293780&);
