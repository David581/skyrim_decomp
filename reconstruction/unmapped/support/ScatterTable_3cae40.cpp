// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x4b6290; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0x3cae40 ScatterTable_3cae40::SetAtImpl
// CI hash: 0x3cae40 ??$SetAtImpl@UNoOpPreviousValueFunctor_3cae40@@@ScatterTable_3cae40@@QEAA_NAEB_KAEBUSmartPointer_3cae40@@AEAUNoOpPreviousValueFunctor_3cae40@@@Z
// Adapted bodies: none here; BSTScatterTableKernel::GetNewEntry is included, not copied.
#include "ScatterTable_3cae40.h"

// guess: inserts a key into a chained scatter table, replacing any value already stored for it.
template <class F>
bool ScatterTable_3cae40::SetAtImpl(const std::uint64_t& arKey, const SmartPointer_3cae40& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = CRC_3cae40(arKey);
    for (;;) {
        if (Entry_3cae40* const pEntries = pTable) {
            Entry_3cae40* pEntry = &pEntries[uiHash & (uiSize - 1)];
            if (!pEntry->pNext) {
                ::new (pEntry) Entry_3cae40(arKey, arValue, pSentinel);
                --uiFree;
                return true;
            }
            Entry_3cae40* pIter = pEntry;
            do {
                if (pIter->Key == arKey) {
                    pIter->Value = arValue;
                    return true;
                }
                pIter = pIter->pNext;
            } while (pIter != pSentinel);
            if (Entry_3cae40* pFree = GetNewEntry(pEntries)) {
                Entry_3cae40* pIdeal = &pEntries[CRC_3cae40(pEntry->Key) & (uiSize - 1)];
                if (pEntry == pIdeal) {
                    ::new (pFree) Entry_3cae40(arKey, arValue, pEntry->pNext);
                    pEntry->pNext = pFree;
                } else {
                    while (pIdeal->pNext != pEntry) {
                        pIdeal = pIdeal->pNext;
                    }
                    std::memcpy(pFree, pEntry, sizeof(Entry_3cae40));
                    pIdeal->pNext = pFree;
                    ::new (pEntry) Entry_3cae40(arKey, arValue, pSentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

template bool ScatterTable_3cae40::SetAtImpl<NoOpPreviousValueFunctor_3cae40>(
    const std::uint64_t&, const SmartPointer_3cae40&, NoOpPreviousValueFunctor_3cae40&);
