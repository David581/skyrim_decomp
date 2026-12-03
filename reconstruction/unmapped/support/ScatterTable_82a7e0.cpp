// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x14f8c0; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0x82a7e0 ScatterTable_82a7e0::SetAtImpl
// CI hash: 0x82a7e0 ??$SetAtImpl@UNoOpPreviousValueFunctor_82a7e0@@@ScatterTable_82a7e0@@QEAA_NAEB_KAEBUSetValue_82a7e0@@AEAUNoOpPreviousValueFunctor_82a7e0@@@Z
// Adapted bodies: none here; BSTScatterTableKernel::GetNewEntry is included, not copied.
#include "ScatterTable_82a7e0.h"

// guess: inserts a key into a chained scatter table unless the key is already present.
template <class F>
bool ScatterTable_82a7e0::SetAtImpl(const std::uint64_t& arKey, const SetValue_82a7e0& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = CRC_82a7e0(arKey);
    for (;;) {
        if (Entry_82a7e0* const pEntries = pTable) {
            Entry_82a7e0* pEntry = &pEntries[uiHash & (uiSize - 1)];
            if (!pEntry->pNext) {
                ::new (pEntry) Entry_82a7e0(arKey, pSentinel);
                --uiFree;
                return true;
            }
            Entry_82a7e0* pIter = pEntry;
            do {
                if (pIter->Key == arKey) {
                    return true;
                }
                pIter = pIter->pNext;
            } while (pIter != pSentinel);
            if (Entry_82a7e0* pFree = GetNewEntry(pEntries)) {
                Entry_82a7e0* pIdeal = &pEntries[CRC_82a7e0(pEntry->Key) & (uiSize - 1)];
                if (pEntry == pIdeal) {
                    ::new (pFree) Entry_82a7e0(arKey, pEntry->pNext);
                    pEntry->pNext = pFree;
                } else {
                    while (pIdeal->pNext != pEntry) {
                        pIdeal = pIdeal->pNext;
                    }
                    std::memcpy(pFree, pEntry, sizeof(Entry_82a7e0));
                    pIdeal->pNext = pFree;
                    ::new (pEntry) Entry_82a7e0(arKey, pSentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

template bool ScatterTable_82a7e0::SetAtImpl<NoOpPreviousValueFunctor_82a7e0>(
    const std::uint64_t&, const SetValue_82a7e0&, NoOpPreviousValueFunctor_82a7e0&);
