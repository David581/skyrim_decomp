// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x14a7900; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0x86ee60 ScatterTable_86ee60::SetAtImpl
// CI hash: 0x86ee60 ??$SetAtImpl@UNoOpPreviousValueFunctor_86ee60@@@ScatterTable_86ee60@@QEAA_NAEBUFixedString_86ee60@@AEBQEAXAEAUNoOpPreviousValueFunctor_86ee60@@@Z
// Adapted bodies: none here; BSTScatterTableKernel::GetNewEntry is included, not copied.
#include "ScatterTable_86ee60.h"

// guess: inserts a key into a chained scatter table, replacing any value already stored for it.
template <class F>
bool ScatterTable_86ee60::SetAtImpl(const FixedString_86ee60& arKey, void* const& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = CRC_86ee60(arKey);
    for (;;) {
        if (Entry_86ee60* const pEntries = pTable) {
            Entry_86ee60* pEntry = &pEntries[uiHash & (uiSize - 1)];
            if (!pEntry->pNext) {
                ::new (pEntry) Entry_86ee60(arKey, arValue, pSentinel);
                --uiFree;
                return true;
            }
            Entry_86ee60* pIter = pEntry;
            do {
                if (pIter->Key == arKey) {
                    pIter->Value = arValue;
                    return true;
                }
                pIter = pIter->pNext;
            } while (pIter != pSentinel);
            if (Entry_86ee60* pFree = GetNewEntry(pEntries)) {
                Entry_86ee60* pIdeal = &pEntries[CRC_86ee60(pEntry->Key) & (uiSize - 1)];
                if (pEntry == pIdeal) {
                    ::new (pFree) Entry_86ee60(arKey, arValue, pEntry->pNext);
                    pEntry->pNext = pFree;
                } else {
                    while (pIdeal->pNext != pEntry) {
                        pIdeal = pIdeal->pNext;
                    }
                    std::memcpy(pFree, pEntry, sizeof(Entry_86ee60));
                    pIdeal->pNext = pFree;
                    ::new (pEntry) Entry_86ee60(arKey, arValue, pSentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

template bool ScatterTable_86ee60::SetAtImpl<NoOpPreviousValueFunctor_86ee60>(
    const FixedString_86ee60&, void* const&, NoOpPreviousValueFunctor_86ee60&);
