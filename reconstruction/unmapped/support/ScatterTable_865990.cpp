// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0x865990 ScatterTable_865990::SetAtImpl
// CI hash: 0x865990 ??$SetAtImpl@UNoOpPreviousValueFunctor_865990@@@ScatterTable_865990@@QEAA_NAEBIAEBUSmartPointer_865990@@AEAUNoOpPreviousValueFunctor_865990@@@Z
// Adapted bodies: none here; BSTScatterTableKernel::GetNewEntry is included, not copied.
#include "ScatterTable_865990.h"

// guess: inserts a key into a chained scatter table, replacing any value already stored for it.
template <class F>
bool ScatterTable_865990::SetAtImpl(const std::uint32_t& arKey, const SmartPointer_865990& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = CRC_865990(arKey);
    for (;;) {
        if (Entry_865990* const pEntries = pTable) {
            Entry_865990* pEntry = &pEntries[uiHash & (uiSize - 1)];
            if (!pEntry->pNext) {
                ::new (pEntry) Entry_865990(arKey, arValue, pSentinel);
                --uiFree;
                return true;
            }
            Entry_865990* pIter = pEntry;
            do {
                if (pIter->Key == arKey) {
                    pIter->Value = arValue;
                    return true;
                }
                pIter = pIter->pNext;
            } while (pIter != pSentinel);
            if (Entry_865990* pFree = GetNewEntry(pEntries)) {
                Entry_865990* pIdeal = &pEntries[CRC_865990(pEntry->Key) & (uiSize - 1)];
                if (pEntry == pIdeal) {
                    ::new (pFree) Entry_865990(arKey, arValue, pEntry->pNext);
                    pEntry->pNext = pFree;
                } else {
                    while (pIdeal->pNext != pEntry) {
                        pIdeal = pIdeal->pNext;
                    }
                    std::memcpy(pFree, pEntry, sizeof(Entry_865990));
                    pIdeal->pNext = pFree;
                    ::new (pEntry) Entry_865990(arKey, arValue, pSentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

template bool ScatterTable_865990::SetAtImpl<NoOpPreviousValueFunctor_865990>(
    const std::uint32_t&, const SmartPointer_865990&, NoOpPreviousValueFunctor_865990&);
