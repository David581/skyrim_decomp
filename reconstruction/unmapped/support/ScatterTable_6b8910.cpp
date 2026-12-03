// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x9b08e0; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0x6b8910 ScatterTable_6b8910::SetAtImpl
// CI hash: 0x6b8910 ??$SetAtImpl@UNoOpPreviousValueFunctor_6b8910@@@ScatterTable_6b8910@@QEAA_NAEBUFixedString_6b8910@@AEBUSmartPointer_6b8910@@AEAUNoOpPreviousValueFunctor_6b8910@@@Z
// Adapted bodies: none here; BSTScatterTableKernel::GetNewEntry is included, not copied.
#include "ScatterTable_6b8910.h"

// guess: inserts a key into a chained scatter table, replacing any value already stored for it.
template <class F>
bool ScatterTable_6b8910::SetAtImpl(const FixedString_6b8910& arKey, const SmartPointer_6b8910& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = CRC_6b8910(arKey);
    for (;;) {
        if (Entry_6b8910* const pEntries = pTable) {
            Entry_6b8910* pEntry = &pEntries[uiHash & (uiSize - 1)];
            if (!pEntry->pNext) {
                ::new (pEntry) Entry_6b8910(arKey, arValue, pSentinel);
                --uiFree;
                return true;
            }
            Entry_6b8910* pIter = pEntry;
            do {
                if (pIter->Key == arKey) {
                    pIter->Value = arValue;
                    return true;
                }
                pIter = pIter->pNext;
            } while (pIter != pSentinel);
            if (Entry_6b8910* pFree = GetNewEntry(pEntries)) {
                Entry_6b8910* pIdeal = &pEntries[CRC_6b8910(pEntry->Key) & (uiSize - 1)];
                if (pEntry == pIdeal) {
                    ::new (pFree) Entry_6b8910(arKey, arValue, pEntry->pNext);
                    pEntry->pNext = pFree;
                } else {
                    while (pIdeal->pNext != pEntry) {
                        pIdeal = pIdeal->pNext;
                    }
                    std::memcpy(pFree, pEntry, sizeof(Entry_6b8910));
                    pIdeal->pNext = pFree;
                    ::new (pEntry) Entry_6b8910(arKey, arValue, pSentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

template bool ScatterTable_6b8910::SetAtImpl<NoOpPreviousValueFunctor_6b8910>(
    const FixedString_6b8910&, const SmartPointer_6b8910&, NoOpPreviousValueFunctor_6b8910&);
