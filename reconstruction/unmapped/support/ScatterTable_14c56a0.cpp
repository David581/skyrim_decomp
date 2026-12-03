// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0xef51b0; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0x14c56a0 ScatterTable_14c56a0::SetAtImpl
// CI hash: 0x14c56a0 ??$SetAtImpl@UNoOpPreviousValueFunctor_14c56a0@@@ScatterTable_14c56a0@@QEAA_NAEBUFixedString_14c56a0@@AEBIAEAUNoOpPreviousValueFunctor_14c56a0@@@Z
// Adapted bodies: none here; BSTScatterTableKernel::GetNewEntry is included, not copied.
#include "ScatterTable_14c56a0.h"

// guess: inserts a key into a chained scatter table, replacing any value already stored for it.
template <class F>
bool ScatterTable_14c56a0::SetAtImpl(const FixedString_14c56a0& arKey, const std::uint32_t& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = CRC_14c56a0(arKey);
    for (;;) {
        if (Entry_14c56a0* const pEntries = pTable) {
            Entry_14c56a0* pEntry = &pEntries[uiHash & (uiSize - 1)];
            if (!pEntry->pNext) {
                ::new (pEntry) Entry_14c56a0(arKey, arValue, pSentinel);
                --uiFree;
                return true;
            }
            Entry_14c56a0* pIter = pEntry;
            do {
                if (pIter->Key == arKey) {
                    pIter->Value = arValue;
                    return true;
                }
                pIter = pIter->pNext;
            } while (pIter != pSentinel);
            if (Entry_14c56a0* pFree = GetNewEntry(pEntries)) {
                Entry_14c56a0* pIdeal = &pEntries[CRC_14c56a0(pEntry->Key) & (uiSize - 1)];
                if (pEntry == pIdeal) {
                    ::new (pFree) Entry_14c56a0(arKey, arValue, pEntry->pNext);
                    pEntry->pNext = pFree;
                } else {
                    while (pIdeal->pNext != pEntry) {
                        pIdeal = pIdeal->pNext;
                    }
                    std::memcpy(pFree, pEntry, sizeof(Entry_14c56a0));
                    pIdeal->pNext = pFree;
                    ::new (pEntry) Entry_14c56a0(arKey, arValue, pSentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

template bool ScatterTable_14c56a0::SetAtImpl<NoOpPreviousValueFunctor_14c56a0>(
    const FixedString_14c56a0&, const std::uint32_t&, NoOpPreviousValueFunctor_14c56a0&);
