// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. Hand-adapted twin of the local-pass exemplar 0x7a3560; only the inline storage size differs.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0x4502c0 ScatterTable_4502c0::SetAtImpl
// CI hash: 0x4502c0 ??$SetAtImpl@UNoOpPreviousValueFunctor_4502c0@@@ScatterTable_4502c0@@QEAA_NAEBUFixedString_4502c0@@AEBQEAXAEAUNoOpPreviousValueFunctor_4502c0@@@Z
// Adapted bodies: none here; BSTScatterTableKernel::GetNewEntry is included, not copied.
#include "ScatterTable_4502c0.h"

// guess: inserts a key into a chained scatter table, replacing any value already stored for it.
template <class F>
bool ScatterTable_4502c0::SetAtImpl(const FixedString_4502c0& arKey, void* const& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = CRC_4502c0(arKey);
    for (;;) {
        if (Entry_4502c0* const pEntries = pTable) {
            Entry_4502c0* pEntry = &pEntries[uiHash & (uiSize - 1)];
            if (!pEntry->pNext) {
                ::new (pEntry) Entry_4502c0(arKey, arValue, pSentinel);
                --uiFree;
                return true;
            }
            Entry_4502c0* pIter = pEntry;
            do {
                if (pIter->Key == arKey) {
                    pIter->Value = arValue;
                    return true;
                }
                pIter = pIter->pNext;
            } while (pIter != pSentinel);
            if (Entry_4502c0* pFree = GetNewEntry(pEntries)) {
                Entry_4502c0* pIdeal = &pEntries[CRC_4502c0(pEntry->Key) & (uiSize - 1)];
                if (pEntry == pIdeal) {
                    ::new (pFree) Entry_4502c0(arKey, arValue, pEntry->pNext);
                    pEntry->pNext = pFree;
                } else {
                    while (pIdeal->pNext != pEntry) {
                        pIdeal = pIdeal->pNext;
                    }
                    std::memcpy(pFree, pEntry, sizeof(Entry_4502c0));
                    pIdeal->pNext = pFree;
                    ::new (pEntry) Entry_4502c0(arKey, arValue, pSentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

template bool ScatterTable_4502c0::SetAtImpl<NoOpPreviousValueFunctor_4502c0>(
    const FixedString_4502c0&, void* const&, NoOpPreviousValueFunctor_4502c0&);
