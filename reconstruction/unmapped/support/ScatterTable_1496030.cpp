// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0xef51b0; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0x1496030 ScatterTable_1496030::SetAtImpl
// CI hash: 0x1496030 ??$SetAtImpl@UNoOpPreviousValueFunctor_1496030@@@ScatterTable_1496030@@QEAA_NAEBUFixedString_1496030@@AEBIAEAUNoOpPreviousValueFunctor_1496030@@@Z
// Adapted bodies: none here; BSTScatterTableKernel::GetNewEntry is included, not copied.
#include "ScatterTable_1496030.h"

// guess: inserts a key into a chained scatter table, replacing any value already stored for it.
template <class F>
bool ScatterTable_1496030::SetAtImpl(const FixedString_1496030& arKey, const std::uint32_t& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = CRC_1496030(arKey);
    for (;;) {
        if (Entry_1496030* const pEntries = pTable) {
            Entry_1496030* pEntry = &pEntries[uiHash & (uiSize - 1)];
            if (!pEntry->pNext) {
                ::new (pEntry) Entry_1496030(arKey, arValue, pSentinel);
                --uiFree;
                return true;
            }
            Entry_1496030* pIter = pEntry;
            do {
                if (pIter->Key == arKey) {
                    pIter->Value = arValue;
                    return true;
                }
                pIter = pIter->pNext;
            } while (pIter != pSentinel);
            if (Entry_1496030* pFree = GetNewEntry(pEntries)) {
                Entry_1496030* pIdeal = &pEntries[CRC_1496030(pEntry->Key) & (uiSize - 1)];
                if (pEntry == pIdeal) {
                    ::new (pFree) Entry_1496030(arKey, arValue, pEntry->pNext);
                    pEntry->pNext = pFree;
                } else {
                    while (pIdeal->pNext != pEntry) {
                        pIdeal = pIdeal->pNext;
                    }
                    std::memcpy(pFree, pEntry, sizeof(Entry_1496030));
                    pIdeal->pNext = pFree;
                    ::new (pEntry) Entry_1496030(arKey, arValue, pSentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

template bool ScatterTable_1496030::SetAtImpl<NoOpPreviousValueFunctor_1496030>(
    const FixedString_1496030&, const std::uint32_t&, NoOpPreviousValueFunctor_1496030&);
