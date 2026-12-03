// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x44ade0; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0x3eac00 ScatterTable_3eac00::SetAtImpl
// CI hash: 0x3eac00 ??$SetAtImpl@UNoOpPreviousValueFunctor_3eac00@@@ScatterTable_3eac00@@QEAA_NAEBUFixedString_3eac00@@AEBUSmartPointer_3eac00@@AEAUNoOpPreviousValueFunctor_3eac00@@@Z
// Adapted bodies: none here; BSTScatterTableKernel::GetNewEntry is included, not copied.
#include "ScatterTable_3eac00.h"

// guess: inserts a key into a chained scatter table, replacing any value already stored for it.
template <class F>
bool ScatterTable_3eac00::SetAtImpl(const FixedString_3eac00& arKey, const SmartPointer_3eac00& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = CRC_3eac00(arKey);
    for (;;) {
        if (Entry_3eac00* const pEntries = pTable) {
            Entry_3eac00* pEntry = &pEntries[uiHash & (uiSize - 1)];
            if (!pEntry->pNext) {
                ::new (pEntry) Entry_3eac00(arKey, arValue, pSentinel);
                --uiFree;
                return true;
            }
            Entry_3eac00* pIter = pEntry;
            do {
                if (pIter->Key == arKey) {
                    pIter->Value = arValue;
                    return true;
                }
                pIter = pIter->pNext;
            } while (pIter != pSentinel);
            if (Entry_3eac00* pFree = GetNewEntry(pEntries)) {
                Entry_3eac00* pIdeal = &pEntries[CRC_3eac00(pEntry->Key) & (uiSize - 1)];
                if (pEntry == pIdeal) {
                    ::new (pFree) Entry_3eac00(arKey, arValue, pEntry->pNext);
                    pEntry->pNext = pFree;
                } else {
                    while (pIdeal->pNext != pEntry) {
                        pIdeal = pIdeal->pNext;
                    }
                    std::memcpy(pFree, pEntry, sizeof(Entry_3eac00));
                    pIdeal->pNext = pFree;
                    ::new (pEntry) Entry_3eac00(arKey, arValue, pSentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

template bool ScatterTable_3eac00::SetAtImpl<NoOpPreviousValueFunctor_3eac00>(
    const FixedString_3eac00&, const SmartPointer_3eac00&, NoOpPreviousValueFunctor_3eac00&);
