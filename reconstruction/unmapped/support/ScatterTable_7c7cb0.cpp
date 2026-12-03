// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x9b08e0; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0x7c7cb0 ScatterTable_7c7cb0::SetAtImpl
// CI hash: 0x7c7cb0 ??$SetAtImpl@UNoOpPreviousValueFunctor_7c7cb0@@@ScatterTable_7c7cb0@@QEAA_NAEBUFixedString_7c7cb0@@AEBUSmartPointer_7c7cb0@@AEAUNoOpPreviousValueFunctor_7c7cb0@@@Z
// Adapted bodies: none here; BSTScatterTableKernel::GetNewEntry is included, not copied.
#include "ScatterTable_7c7cb0.h"

// guess: inserts a key into a chained scatter table, replacing any value already stored for it.
template <class F>
bool ScatterTable_7c7cb0::SetAtImpl(const FixedString_7c7cb0& arKey, const SmartPointer_7c7cb0& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = CRC_7c7cb0(arKey);
    for (;;) {
        if (Entry_7c7cb0* const pEntries = pTable) {
            Entry_7c7cb0* pEntry = &pEntries[uiHash & (uiSize - 1)];
            if (!pEntry->pNext) {
                ::new (pEntry) Entry_7c7cb0(arKey, arValue, pSentinel);
                --uiFree;
                return true;
            }
            Entry_7c7cb0* pIter = pEntry;
            do {
                if (pIter->Key == arKey) {
                    pIter->Value = arValue;
                    return true;
                }
                pIter = pIter->pNext;
            } while (pIter != pSentinel);
            if (Entry_7c7cb0* pFree = GetNewEntry(pEntries)) {
                Entry_7c7cb0* pIdeal = &pEntries[CRC_7c7cb0(pEntry->Key) & (uiSize - 1)];
                if (pEntry == pIdeal) {
                    ::new (pFree) Entry_7c7cb0(arKey, arValue, pEntry->pNext);
                    pEntry->pNext = pFree;
                } else {
                    while (pIdeal->pNext != pEntry) {
                        pIdeal = pIdeal->pNext;
                    }
                    std::memcpy(pFree, pEntry, sizeof(Entry_7c7cb0));
                    pIdeal->pNext = pFree;
                    ::new (pEntry) Entry_7c7cb0(arKey, arValue, pSentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

template bool ScatterTable_7c7cb0::SetAtImpl<NoOpPreviousValueFunctor_7c7cb0>(
    const FixedString_7c7cb0&, const SmartPointer_7c7cb0&, NoOpPreviousValueFunctor_7c7cb0&);
