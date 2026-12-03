// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0xbddb40; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0x148c720 ScatterTable_148c720::SetAtImpl
// CI hash: 0x148c720 ??$SetAtImpl@UNoOpPreviousValueFunctor_148c720@@@ScatterTable_148c720@@QEAA_NAEBUFixedString_148c720@@AEBUSmartPointer_148c720@@AEAUNoOpPreviousValueFunctor_148c720@@@Z
// Adapted bodies: none here; BSTScatterTableKernel::GetNewEntry is included, not copied.
#include "ScatterTable_148c720.h"

// guess: inserts a key into a chained scatter table, replacing any value already stored for it.
template <class F>
bool ScatterTable_148c720::SetAtImpl(const FixedString_148c720& arKey, const SmartPointer_148c720& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = CRC_148c720(arKey);
    for (;;) {
        if (Entry_148c720* const pEntries = pTable) {
            Entry_148c720* pEntry = &pEntries[uiHash & (uiSize - 1)];
            if (!pEntry->pNext) {
                ::new (pEntry) Entry_148c720(arKey, arValue, pSentinel);
                --uiFree;
                return true;
            }
            Entry_148c720* pIter = pEntry;
            do {
                if (pIter->Key == arKey) {
                    pIter->Value = arValue;
                    return true;
                }
                pIter = pIter->pNext;
            } while (pIter != pSentinel);
            if (Entry_148c720* pFree = GetNewEntry(pEntries)) {
                Entry_148c720* pIdeal = &pEntries[CRC_148c720(pEntry->Key) & (uiSize - 1)];
                if (pEntry == pIdeal) {
                    ::new (pFree) Entry_148c720(arKey, arValue, pEntry->pNext);
                    pEntry->pNext = pFree;
                } else {
                    while (pIdeal->pNext != pEntry) {
                        pIdeal = pIdeal->pNext;
                    }
                    std::memcpy(pFree, pEntry, sizeof(Entry_148c720));
                    pIdeal->pNext = pFree;
                    ::new (pEntry) Entry_148c720(arKey, arValue, pSentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

template bool ScatterTable_148c720::SetAtImpl<NoOpPreviousValueFunctor_148c720>(
    const FixedString_148c720&, const SmartPointer_148c720&, NoOpPreviousValueFunctor_148c720&);
