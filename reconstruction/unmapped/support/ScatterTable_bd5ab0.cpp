// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. Hand-adapted twin of the local-pass exemplar 0x7a3560; only the inline storage size differs.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0xbd5ab0 ScatterTable_bd5ab0::SetAtImpl
// CI hash: 0xbd5ab0 ??$SetAtImpl@UNoOpPreviousValueFunctor_bd5ab0@@@ScatterTable_bd5ab0@@QEAA_NAEBUFixedString_bd5ab0@@AEBQEAXAEAUNoOpPreviousValueFunctor_bd5ab0@@@Z
// Adapted bodies: none here; BSTScatterTableKernel::GetNewEntry is included, not copied.
#include "ScatterTable_bd5ab0.h"

// guess: inserts a key into a chained scatter table, replacing any value already stored for it.
template <class F>
bool ScatterTable_bd5ab0::SetAtImpl(const FixedString_bd5ab0& arKey, void* const& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = CRC_bd5ab0(arKey);
    for (;;) {
        if (Entry_bd5ab0* const pEntries = pTable) {
            Entry_bd5ab0* pEntry = &pEntries[uiHash & (uiSize - 1)];
            if (!pEntry->pNext) {
                ::new (pEntry) Entry_bd5ab0(arKey, arValue, pSentinel);
                --uiFree;
                return true;
            }
            Entry_bd5ab0* pIter = pEntry;
            do {
                if (pIter->Key == arKey) {
                    pIter->Value = arValue;
                    return true;
                }
                pIter = pIter->pNext;
            } while (pIter != pSentinel);
            if (Entry_bd5ab0* pFree = GetNewEntry(pEntries)) {
                Entry_bd5ab0* pIdeal = &pEntries[CRC_bd5ab0(pEntry->Key) & (uiSize - 1)];
                if (pEntry == pIdeal) {
                    ::new (pFree) Entry_bd5ab0(arKey, arValue, pEntry->pNext);
                    pEntry->pNext = pFree;
                } else {
                    while (pIdeal->pNext != pEntry) {
                        pIdeal = pIdeal->pNext;
                    }
                    std::memcpy(pFree, pEntry, sizeof(Entry_bd5ab0));
                    pIdeal->pNext = pFree;
                    ::new (pEntry) Entry_bd5ab0(arKey, arValue, pSentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

template bool ScatterTable_bd5ab0::SetAtImpl<NoOpPreviousValueFunctor_bd5ab0>(
    const FixedString_bd5ab0&, void* const&, NoOpPreviousValueFunctor_bd5ab0&);
