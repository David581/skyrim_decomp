// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0x7a3560 ScatterTable_7a3560::SetAtImpl
// CI hash: 0x7a3560 ??$SetAtImpl@UNoOpPreviousValueFunctor_7a3560@@@ScatterTable_7a3560@@QEAA_NAEBUFixedString_7a3560@@AEBQEAXAEAUNoOpPreviousValueFunctor_7a3560@@@Z
// Adapted bodies: none here; BSTScatterTableKernel::GetNewEntry is included, not copied.
#include "ScatterTable_7a3560.h"

// guess: inserts a key into a chained scatter table, replacing any value already stored for it.
template <class F>
bool ScatterTable_7a3560::SetAtImpl(const FixedString_7a3560& arKey, void* const& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = CRC_7a3560(arKey);
    for (;;) {
        if (Entry_7a3560* const pEntries = pTable) {
            Entry_7a3560* pEntry = &pEntries[uiHash & (uiSize - 1)];
            if (!pEntry->pNext) {
                ::new (pEntry) Entry_7a3560(arKey, arValue, pSentinel);
                --uiFree;
                return true;
            }
            Entry_7a3560* pIter = pEntry;
            do {
                if (pIter->Key == arKey) {
                    pIter->Value = arValue;
                    return true;
                }
                pIter = pIter->pNext;
            } while (pIter != pSentinel);
            if (Entry_7a3560* pFree = GetNewEntry(pEntries)) {
                Entry_7a3560* pIdeal = &pEntries[CRC_7a3560(pEntry->Key) & (uiSize - 1)];
                if (pEntry == pIdeal) {
                    ::new (pFree) Entry_7a3560(arKey, arValue, pEntry->pNext);
                    pEntry->pNext = pFree;
                } else {
                    while (pIdeal->pNext != pEntry) {
                        pIdeal = pIdeal->pNext;
                    }
                    std::memcpy(pFree, pEntry, sizeof(Entry_7a3560));
                    pIdeal->pNext = pFree;
                    ::new (pEntry) Entry_7a3560(arKey, arValue, pSentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

template bool ScatterTable_7a3560::SetAtImpl<NoOpPreviousValueFunctor_7a3560>(
    const FixedString_7a3560&, void* const&, NoOpPreviousValueFunctor_7a3560&);
