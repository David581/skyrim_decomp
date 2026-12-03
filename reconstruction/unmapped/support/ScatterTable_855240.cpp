// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x865990; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0x855240 ScatterTable_855240::SetAtImpl
// CI hash: 0x855240 ??$SetAtImpl@UNoOpPreviousValueFunctor_855240@@@ScatterTable_855240@@QEAA_NAEBIAEBUSmartPointer_855240@@AEAUNoOpPreviousValueFunctor_855240@@@Z
// Adapted bodies: none here; BSTScatterTableKernel::GetNewEntry is included, not copied.
#include "ScatterTable_855240.h"

// guess: inserts a key into a chained scatter table, replacing any value already stored for it.
template <class F>
bool ScatterTable_855240::SetAtImpl(const std::uint32_t& arKey, const SmartPointer_855240& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = CRC_855240(arKey);
    for (;;) {
        if (Entry_855240* const pEntries = pTable) {
            Entry_855240* pEntry = &pEntries[uiHash & (uiSize - 1)];
            if (!pEntry->pNext) {
                ::new (pEntry) Entry_855240(arKey, arValue, pSentinel);
                --uiFree;
                return true;
            }
            Entry_855240* pIter = pEntry;
            do {
                if (pIter->Key == arKey) {
                    pIter->Value = arValue;
                    return true;
                }
                pIter = pIter->pNext;
            } while (pIter != pSentinel);
            if (Entry_855240* pFree = GetNewEntry(pEntries)) {
                Entry_855240* pIdeal = &pEntries[CRC_855240(pEntry->Key) & (uiSize - 1)];
                if (pEntry == pIdeal) {
                    ::new (pFree) Entry_855240(arKey, arValue, pEntry->pNext);
                    pEntry->pNext = pFree;
                } else {
                    while (pIdeal->pNext != pEntry) {
                        pIdeal = pIdeal->pNext;
                    }
                    std::memcpy(pFree, pEntry, sizeof(Entry_855240));
                    pIdeal->pNext = pFree;
                    ::new (pEntry) Entry_855240(arKey, arValue, pSentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

template bool ScatterTable_855240::SetAtImpl<NoOpPreviousValueFunctor_855240>(
    const std::uint32_t&, const SmartPointer_855240&, NoOpPreviousValueFunctor_855240&);
