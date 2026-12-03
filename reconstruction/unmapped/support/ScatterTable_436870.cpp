// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x44ade0; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0x436870 ScatterTable_436870::SetAtImpl
// CI hash: 0x436870 ??$SetAtImpl@UNoOpPreviousValueFunctor_436870@@@ScatterTable_436870@@QEAA_NAEBUFixedString_436870@@AEBUSmartPointer_436870@@AEAUNoOpPreviousValueFunctor_436870@@@Z
// Adapted bodies: none here; BSTScatterTableKernel::GetNewEntry is included, not copied.
#include "ScatterTable_436870.h"

// guess: inserts a key into a chained scatter table, replacing any value already stored for it.
template <class F>
bool ScatterTable_436870::SetAtImpl(const FixedString_436870& arKey, const SmartPointer_436870& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = CRC_436870(arKey);
    for (;;) {
        if (Entry_436870* const pEntries = pTable) {
            Entry_436870* pEntry = &pEntries[uiHash & (uiSize - 1)];
            if (!pEntry->pNext) {
                ::new (pEntry) Entry_436870(arKey, arValue, pSentinel);
                --uiFree;
                return true;
            }
            Entry_436870* pIter = pEntry;
            do {
                if (pIter->Key == arKey) {
                    pIter->Value = arValue;
                    return true;
                }
                pIter = pIter->pNext;
            } while (pIter != pSentinel);
            if (Entry_436870* pFree = GetNewEntry(pEntries)) {
                Entry_436870* pIdeal = &pEntries[CRC_436870(pEntry->Key) & (uiSize - 1)];
                if (pEntry == pIdeal) {
                    ::new (pFree) Entry_436870(arKey, arValue, pEntry->pNext);
                    pEntry->pNext = pFree;
                } else {
                    while (pIdeal->pNext != pEntry) {
                        pIdeal = pIdeal->pNext;
                    }
                    std::memcpy(pFree, pEntry, sizeof(Entry_436870));
                    pIdeal->pNext = pFree;
                    ::new (pEntry) Entry_436870(arKey, arValue, pSentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

template bool ScatterTable_436870::SetAtImpl<NoOpPreviousValueFunctor_436870>(
    const FixedString_436870&, const SmartPointer_436870&, NoOpPreviousValueFunctor_436870&);
