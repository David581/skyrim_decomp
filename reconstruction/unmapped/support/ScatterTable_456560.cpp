// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. Hand-adapted twin of the local-pass exemplar 0x7a3560; only the inline storage size differs.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0x456560 ScatterTable_456560::SetAtImpl
// CI hash: 0x456560 ??$SetAtImpl@UNoOpPreviousValueFunctor_456560@@@ScatterTable_456560@@QEAA_NAEBUFixedString_456560@@AEBQEAXAEAUNoOpPreviousValueFunctor_456560@@@Z
// Adapted bodies: none here; BSTScatterTableKernel::GetNewEntry is included, not copied.
#include "ScatterTable_456560.h"

// guess: inserts a key into a chained scatter table, replacing any value already stored for it.
template <class F>
bool ScatterTable_456560::SetAtImpl(const FixedString_456560& arKey, void* const& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = CRC_456560(arKey);
    for (;;) {
        if (Entry_456560* const pEntries = pTable) {
            Entry_456560* pEntry = &pEntries[uiHash & (uiSize - 1)];
            if (!pEntry->pNext) {
                ::new (pEntry) Entry_456560(arKey, arValue, pSentinel);
                --uiFree;
                return true;
            }
            Entry_456560* pIter = pEntry;
            do {
                if (pIter->Key == arKey) {
                    pIter->Value = arValue;
                    return true;
                }
                pIter = pIter->pNext;
            } while (pIter != pSentinel);
            if (Entry_456560* pFree = GetNewEntry(pEntries)) {
                Entry_456560* pIdeal = &pEntries[CRC_456560(pEntry->Key) & (uiSize - 1)];
                if (pEntry == pIdeal) {
                    ::new (pFree) Entry_456560(arKey, arValue, pEntry->pNext);
                    pEntry->pNext = pFree;
                } else {
                    while (pIdeal->pNext != pEntry) {
                        pIdeal = pIdeal->pNext;
                    }
                    std::memcpy(pFree, pEntry, sizeof(Entry_456560));
                    pIdeal->pNext = pFree;
                    ::new (pEntry) Entry_456560(arKey, arValue, pSentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

template bool ScatterTable_456560::SetAtImpl<NoOpPreviousValueFunctor_456560>(
    const FixedString_456560&, void* const&, NoOpPreviousValueFunctor_456560&);
