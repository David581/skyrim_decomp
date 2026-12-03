// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x865990; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0xcd1e60 ScatterTable_cd1e60::SetAtImpl
// CI hash: 0xcd1e60 ??$SetAtImpl@UNoOpPreviousValueFunctor_cd1e60@@@ScatterTable_cd1e60@@QEAA_NAEBIAEBUSmartPointer_cd1e60@@AEAUNoOpPreviousValueFunctor_cd1e60@@@Z
// Adapted bodies: none here; BSTScatterTableKernel::GetNewEntry is included, not copied.
#include "ScatterTable_cd1e60.h"

// guess: inserts a key into a chained scatter table, replacing any value already stored for it.
template <class F>
bool ScatterTable_cd1e60::SetAtImpl(const std::uint32_t& arKey, const SmartPointer_cd1e60& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = CRC_cd1e60(arKey);
    for (;;) {
        if (Entry_cd1e60* const pEntries = pTable) {
            Entry_cd1e60* pEntry = &pEntries[uiHash & (uiSize - 1)];
            if (!pEntry->pNext) {
                ::new (pEntry) Entry_cd1e60(arKey, arValue, pSentinel);
                --uiFree;
                return true;
            }
            Entry_cd1e60* pIter = pEntry;
            do {
                if (pIter->Key == arKey) {
                    pIter->Value = arValue;
                    return true;
                }
                pIter = pIter->pNext;
            } while (pIter != pSentinel);
            if (Entry_cd1e60* pFree = GetNewEntry(pEntries)) {
                Entry_cd1e60* pIdeal = &pEntries[CRC_cd1e60(pEntry->Key) & (uiSize - 1)];
                if (pEntry == pIdeal) {
                    ::new (pFree) Entry_cd1e60(arKey, arValue, pEntry->pNext);
                    pEntry->pNext = pFree;
                } else {
                    while (pIdeal->pNext != pEntry) {
                        pIdeal = pIdeal->pNext;
                    }
                    std::memcpy(pFree, pEntry, sizeof(Entry_cd1e60));
                    pIdeal->pNext = pFree;
                    ::new (pEntry) Entry_cd1e60(arKey, arValue, pSentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

template bool ScatterTable_cd1e60::SetAtImpl<NoOpPreviousValueFunctor_cd1e60>(
    const std::uint32_t&, const SmartPointer_cd1e60&, NoOpPreviousValueFunctor_cd1e60&);
