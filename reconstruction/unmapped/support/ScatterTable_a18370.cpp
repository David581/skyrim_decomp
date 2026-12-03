// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0xfeeb30; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0xa18370 ScatterTable_a18370::SetAtImpl
// CI hash: 0xa18370 ??$SetAtImpl@UNoOpPreviousValueFunctor_a18370@@@ScatterTable_a18370@@QEAA_NAEB_KAEBEAEAUNoOpPreviousValueFunctor_a18370@@@Z
// Adapted bodies: none here; BSTScatterTableKernel::GetNewEntry is included, not copied.
#include "ScatterTable_a18370.h"

// guess: inserts a key into a chained scatter table, replacing any value already stored for it.
template <class F>
bool ScatterTable_a18370::SetAtImpl(const std::uint64_t& arKey, const std::uint8_t& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = CRC_a18370(arKey);
    for (;;) {
        if (Entry_a18370* const pEntries = pTable) {
            Entry_a18370* pEntry = &pEntries[uiHash & (uiSize - 1)];
            if (!pEntry->pNext) {
                ::new (pEntry) Entry_a18370(arKey, arValue, pSentinel);
                --uiFree;
                return true;
            }
            Entry_a18370* pIter = pEntry;
            do {
                if (pIter->Key == arKey) {
                    pIter->Value = arValue;
                    return true;
                }
                pIter = pIter->pNext;
            } while (pIter != pSentinel);
            if (Entry_a18370* pFree = GetNewEntry(pEntries)) {
                Entry_a18370* pIdeal = &pEntries[CRC_a18370(pEntry->Key) & (uiSize - 1)];
                if (pEntry == pIdeal) {
                    ::new (pFree) Entry_a18370(arKey, arValue, pEntry->pNext);
                    pEntry->pNext = pFree;
                } else {
                    while (pIdeal->pNext != pEntry) {
                        pIdeal = pIdeal->pNext;
                    }
                    std::memcpy(pFree, pEntry, sizeof(Entry_a18370));
                    pIdeal->pNext = pFree;
                    ::new (pEntry) Entry_a18370(arKey, arValue, pSentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

template bool ScatterTable_a18370::SetAtImpl<NoOpPreviousValueFunctor_a18370>(
    const std::uint64_t&, const std::uint8_t&, NoOpPreviousValueFunctor_a18370&);
