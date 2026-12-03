// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x199bc0; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0x2a2a20 ScatterTable_2a2a20::SetAtImpl
// CI hash: 0x2a2a20 ??$SetAtImpl@UNoOpPreviousValueFunctor_2a2a20@@@ScatterTable_2a2a20@@QEAA_NAEBIAEBUSmartPointer_2a2a20@@AEAUNoOpPreviousValueFunctor_2a2a20@@@Z
// Adapted bodies: none here; BSTScatterTableKernel::GetNewEntry is included, not copied.
#include "ScatterTable_2a2a20.h"

// guess: inserts a key into a chained scatter table, replacing any value already stored for it.
template <class F>
bool ScatterTable_2a2a20::SetAtImpl(const std::uint32_t& arKey, const SmartPointer_2a2a20& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = CRC_2a2a20(arKey);
    for (;;) {
        if (Entry_2a2a20* const pEntries = pTable) {
            Entry_2a2a20* pEntry = &pEntries[uiHash & (uiSize - 1)];
            if (!pEntry->pNext) {
                ::new (pEntry) Entry_2a2a20(arKey, arValue, pSentinel);
                --uiFree;
                return true;
            }
            Entry_2a2a20* pIter = pEntry;
            do {
                if (pIter->Key == arKey) {
                    pIter->Value = arValue;
                    return true;
                }
                pIter = pIter->pNext;
            } while (pIter != pSentinel);
            if (Entry_2a2a20* pFree = GetNewEntry(pEntries)) {
                Entry_2a2a20* pIdeal = &pEntries[CRC_2a2a20(pEntry->Key) & (uiSize - 1)];
                if (pEntry == pIdeal) {
                    ::new (pFree) Entry_2a2a20(arKey, arValue, pEntry->pNext);
                    pEntry->pNext = pFree;
                } else {
                    while (pIdeal->pNext != pEntry) {
                        pIdeal = pIdeal->pNext;
                    }
                    std::memcpy(pFree, pEntry, sizeof(Entry_2a2a20));
                    pIdeal->pNext = pFree;
                    ::new (pEntry) Entry_2a2a20(arKey, arValue, pSentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

template bool ScatterTable_2a2a20::SetAtImpl<NoOpPreviousValueFunctor_2a2a20>(
    const std::uint32_t&, const SmartPointer_2a2a20&, NoOpPreviousValueFunctor_2a2a20&);
