// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0xef51b0; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0x20e3d0 ScatterTable_20e3d0::SetAtImpl
// CI hash: 0x20e3d0 ??$SetAtImpl@UNoOpPreviousValueFunctor_20e3d0@@@ScatterTable_20e3d0@@QEAA_NAEBUFixedString_20e3d0@@AEBIAEAUNoOpPreviousValueFunctor_20e3d0@@@Z
// Adapted bodies: none here; BSTScatterTableKernel::GetNewEntry is included, not copied.
#include "ScatterTable_20e3d0.h"

// guess: inserts a key into a chained scatter table, replacing any value already stored for it.
template <class F>
bool ScatterTable_20e3d0::SetAtImpl(const FixedString_20e3d0& arKey, const std::uint32_t& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = CRC_20e3d0(arKey);
    for (;;) {
        if (Entry_20e3d0* const pEntries = pTable) {
            Entry_20e3d0* pEntry = &pEntries[uiHash & (uiSize - 1)];
            if (!pEntry->pNext) {
                ::new (pEntry) Entry_20e3d0(arKey, arValue, pSentinel);
                --uiFree;
                return true;
            }
            Entry_20e3d0* pIter = pEntry;
            do {
                if (pIter->Key == arKey) {
                    pIter->Value = arValue;
                    return true;
                }
                pIter = pIter->pNext;
            } while (pIter != pSentinel);
            if (Entry_20e3d0* pFree = GetNewEntry(pEntries)) {
                Entry_20e3d0* pIdeal = &pEntries[CRC_20e3d0(pEntry->Key) & (uiSize - 1)];
                if (pEntry == pIdeal) {
                    ::new (pFree) Entry_20e3d0(arKey, arValue, pEntry->pNext);
                    pEntry->pNext = pFree;
                } else {
                    while (pIdeal->pNext != pEntry) {
                        pIdeal = pIdeal->pNext;
                    }
                    std::memcpy(pFree, pEntry, sizeof(Entry_20e3d0));
                    pIdeal->pNext = pFree;
                    ::new (pEntry) Entry_20e3d0(arKey, arValue, pSentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

template bool ScatterTable_20e3d0::SetAtImpl<NoOpPreviousValueFunctor_20e3d0>(
    const FixedString_20e3d0&, const std::uint32_t&, NoOpPreviousValueFunctor_20e3d0&);
