// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x14a7900; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0x1c5fb0 ScatterTable_1c5fb0::SetAtImpl
// CI hash: 0x1c5fb0 ??$SetAtImpl@UNoOpPreviousValueFunctor_1c5fb0@@@ScatterTable_1c5fb0@@QEAA_NAEBUFixedString_1c5fb0@@AEBQEAXAEAUNoOpPreviousValueFunctor_1c5fb0@@@Z
// Adapted bodies: none here; BSTScatterTableKernel::GetNewEntry is included, not copied.
#include "ScatterTable_1c5fb0.h"

// guess: inserts a key into a chained scatter table, replacing any value already stored for it.
template <class F>
bool ScatterTable_1c5fb0::SetAtImpl(const FixedString_1c5fb0& arKey, void* const& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = CRC_1c5fb0(arKey);
    for (;;) {
        if (Entry_1c5fb0* const pEntries = pTable) {
            Entry_1c5fb0* pEntry = &pEntries[uiHash & (uiSize - 1)];
            if (!pEntry->pNext) {
                ::new (pEntry) Entry_1c5fb0(arKey, arValue, pSentinel);
                --uiFree;
                return true;
            }
            Entry_1c5fb0* pIter = pEntry;
            do {
                if (pIter->Key == arKey) {
                    pIter->Value = arValue;
                    return true;
                }
                pIter = pIter->pNext;
            } while (pIter != pSentinel);
            if (Entry_1c5fb0* pFree = GetNewEntry(pEntries)) {
                Entry_1c5fb0* pIdeal = &pEntries[CRC_1c5fb0(pEntry->Key) & (uiSize - 1)];
                if (pEntry == pIdeal) {
                    ::new (pFree) Entry_1c5fb0(arKey, arValue, pEntry->pNext);
                    pEntry->pNext = pFree;
                } else {
                    while (pIdeal->pNext != pEntry) {
                        pIdeal = pIdeal->pNext;
                    }
                    std::memcpy(pFree, pEntry, sizeof(Entry_1c5fb0));
                    pIdeal->pNext = pFree;
                    ::new (pEntry) Entry_1c5fb0(arKey, arValue, pSentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

template bool ScatterTable_1c5fb0::SetAtImpl<NoOpPreviousValueFunctor_1c5fb0>(
    const FixedString_1c5fb0&, void* const&, NoOpPreviousValueFunctor_1c5fb0&);
