// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. Hand-adapted twin of the local-pass exemplar 0x7a3560; only the inline storage size differs.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0x456710 ScatterTable_456710::SetAtImpl
// CI hash: 0x456710 ??$SetAtImpl@UNoOpPreviousValueFunctor_456710@@@ScatterTable_456710@@QEAA_NAEBUFixedString_456710@@AEBQEAXAEAUNoOpPreviousValueFunctor_456710@@@Z
// Adapted bodies: none here; BSTScatterTableKernel::GetNewEntry is included, not copied.
#include "ScatterTable_456710.h"

// guess: inserts a key into a chained scatter table, replacing any value already stored for it.
template <class F>
bool ScatterTable_456710::SetAtImpl(const FixedString_456710& arKey, void* const& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = CRC_456710(arKey);
    for (;;) {
        if (Entry_456710* const pEntries = pTable) {
            Entry_456710* pEntry = &pEntries[uiHash & (uiSize - 1)];
            if (!pEntry->pNext) {
                ::new (pEntry) Entry_456710(arKey, arValue, pSentinel);
                --uiFree;
                return true;
            }
            Entry_456710* pIter = pEntry;
            do {
                if (pIter->Key == arKey) {
                    pIter->Value = arValue;
                    return true;
                }
                pIter = pIter->pNext;
            } while (pIter != pSentinel);
            if (Entry_456710* pFree = GetNewEntry(pEntries)) {
                Entry_456710* pIdeal = &pEntries[CRC_456710(pEntry->Key) & (uiSize - 1)];
                if (pEntry == pIdeal) {
                    ::new (pFree) Entry_456710(arKey, arValue, pEntry->pNext);
                    pEntry->pNext = pFree;
                } else {
                    while (pIdeal->pNext != pEntry) {
                        pIdeal = pIdeal->pNext;
                    }
                    std::memcpy(pFree, pEntry, sizeof(Entry_456710));
                    pIdeal->pNext = pFree;
                    ::new (pEntry) Entry_456710(arKey, arValue, pSentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

template bool ScatterTable_456710::SetAtImpl<NoOpPreviousValueFunctor_456710>(
    const FixedString_456710&, void* const&, NoOpPreviousValueFunctor_456710&);
