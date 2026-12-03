// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0xef51b0; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0xbe2ad0 ScatterTable_be2ad0::SetAtImpl
// CI hash: 0xbe2ad0 ??$SetAtImpl@UNoOpPreviousValueFunctor_be2ad0@@@ScatterTable_be2ad0@@QEAA_NAEBUFixedString_be2ad0@@AEBIAEAUNoOpPreviousValueFunctor_be2ad0@@@Z
// Adapted bodies: none here; BSTScatterTableKernel::GetNewEntry is included, not copied.
#include "ScatterTable_be2ad0.h"

// guess: inserts a key into a chained scatter table, replacing any value already stored for it.
template <class F>
bool ScatterTable_be2ad0::SetAtImpl(const FixedString_be2ad0& arKey, const std::uint32_t& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = CRC_be2ad0(arKey);
    for (;;) {
        if (Entry_be2ad0* const pEntries = pTable) {
            Entry_be2ad0* pEntry = &pEntries[uiHash & (uiSize - 1)];
            if (!pEntry->pNext) {
                ::new (pEntry) Entry_be2ad0(arKey, arValue, pSentinel);
                --uiFree;
                return true;
            }
            Entry_be2ad0* pIter = pEntry;
            do {
                if (pIter->Key == arKey) {
                    pIter->Value = arValue;
                    return true;
                }
                pIter = pIter->pNext;
            } while (pIter != pSentinel);
            if (Entry_be2ad0* pFree = GetNewEntry(pEntries)) {
                Entry_be2ad0* pIdeal = &pEntries[CRC_be2ad0(pEntry->Key) & (uiSize - 1)];
                if (pEntry == pIdeal) {
                    ::new (pFree) Entry_be2ad0(arKey, arValue, pEntry->pNext);
                    pEntry->pNext = pFree;
                } else {
                    while (pIdeal->pNext != pEntry) {
                        pIdeal = pIdeal->pNext;
                    }
                    std::memcpy(pFree, pEntry, sizeof(Entry_be2ad0));
                    pIdeal->pNext = pFree;
                    ::new (pEntry) Entry_be2ad0(arKey, arValue, pSentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

template bool ScatterTable_be2ad0::SetAtImpl<NoOpPreviousValueFunctor_be2ad0>(
    const FixedString_be2ad0&, const std::uint32_t&, NoOpPreviousValueFunctor_be2ad0&);
