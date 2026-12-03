// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0xbddb40 ScatterTable_bddb40::SetAtImpl
// CI hash: 0xbddb40 ??$SetAtImpl@UNoOpPreviousValueFunctor_bddb40@@@ScatterTable_bddb40@@QEAA_NAEBUFixedString_bddb40@@AEBUSmartPointer_bddb40@@AEAUNoOpPreviousValueFunctor_bddb40@@@Z
// Adapted bodies: none here; BSTScatterTableKernel::GetNewEntry is included, not copied.
#include "ScatterTable_bddb40.h"

// guess: inserts a key into a chained scatter table, replacing any value already stored for it.
template <class F>
bool ScatterTable_bddb40::SetAtImpl(const FixedString_bddb40& arKey, const SmartPointer_bddb40& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = CRC_bddb40(arKey);
    for (;;) {
        if (Entry_bddb40* const pEntries = pTable) {
            Entry_bddb40* pEntry = &pEntries[uiHash & (uiSize - 1)];
            if (!pEntry->pNext) {
                ::new (pEntry) Entry_bddb40(arKey, arValue, pSentinel);
                --uiFree;
                return true;
            }
            Entry_bddb40* pIter = pEntry;
            do {
                if (pIter->Key == arKey) {
                    pIter->Value = arValue;
                    return true;
                }
                pIter = pIter->pNext;
            } while (pIter != pSentinel);
            if (Entry_bddb40* pFree = GetNewEntry(pEntries)) {
                Entry_bddb40* pIdeal = &pEntries[CRC_bddb40(pEntry->Key) & (uiSize - 1)];
                if (pEntry == pIdeal) {
                    ::new (pFree) Entry_bddb40(arKey, arValue, pEntry->pNext);
                    pEntry->pNext = pFree;
                } else {
                    while (pIdeal->pNext != pEntry) {
                        pIdeal = pIdeal->pNext;
                    }
                    std::memcpy(pFree, pEntry, sizeof(Entry_bddb40));
                    pIdeal->pNext = pFree;
                    ::new (pEntry) Entry_bddb40(arKey, arValue, pSentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

template bool ScatterTable_bddb40::SetAtImpl<NoOpPreviousValueFunctor_bddb40>(
    const FixedString_bddb40&, const SmartPointer_bddb40&, NoOpPreviousValueFunctor_bddb40&);
