// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x402cd0; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0x402e70 ScatterTable_402e70::SetAtImpl
// CI hash: 0x402e70 ??$SetAtImpl@UNoOpPreviousValueFunctor_402e70@@@ScatterTable_402e70@@QEAA_NAEB_KAEBGAEAUNoOpPreviousValueFunctor_402e70@@@Z
// Adapted bodies: none here; BSTScatterTableKernel::GetNewEntry is included, not copied.
#include "ScatterTable_402e70.h"

// guess: inserts a key into a chained scatter table, replacing any value already stored for it.
template <class F>
bool ScatterTable_402e70::SetAtImpl(const std::uint64_t& arKey, const std::uint16_t& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = CRC_402e70(arKey);
    for (;;) {
        if (Entry_402e70* const pEntries = pTable) {
            Entry_402e70* pEntry = &pEntries[uiHash & (uiSize - 1)];
            if (!pEntry->pNext) {
                ::new (pEntry) Entry_402e70(arKey, arValue, pSentinel);
                --uiFree;
                return true;
            }
            Entry_402e70* pIter = pEntry;
            do {
                if (pIter->Key == arKey) {
                    pIter->Value = arValue;
                    return true;
                }
                pIter = pIter->pNext;
            } while (pIter != pSentinel);
            if (Entry_402e70* pFree = GetNewEntry(pEntries)) {
                Entry_402e70* pIdeal = &pEntries[CRC_402e70(pEntry->Key) & (uiSize - 1)];
                if (pEntry == pIdeal) {
                    ::new (pFree) Entry_402e70(arKey, arValue, pEntry->pNext);
                    pEntry->pNext = pFree;
                } else {
                    while (pIdeal->pNext != pEntry) {
                        pIdeal = pIdeal->pNext;
                    }
                    std::memcpy(pFree, pEntry, sizeof(Entry_402e70));
                    pIdeal->pNext = pFree;
                    ::new (pEntry) Entry_402e70(arKey, arValue, pSentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

template bool ScatterTable_402e70::SetAtImpl<NoOpPreviousValueFunctor_402e70>(
    const std::uint64_t&, const std::uint16_t&, NoOpPreviousValueFunctor_402e70&);
