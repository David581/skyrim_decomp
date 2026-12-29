// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: the table code is adapted from its twin 0x11965d0 (unmapped/support/ScatterTable_11965d0), itself a twin of 0x62b560 (unmapped/support/ScatterTable_62b560) and adapted from the merged unit 0x148c720 (unmapped/support/ScatterTable_148c720), with the value type changed to a string and the slot search split into Insert; free-slot search from the included FreeFunction_14a9310.h.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228 (credited by the adapted unit)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14a7c40 ScatterTable_14a7c40::SetAtImpl
// CI hash: 0x14a7c40 ??$SetAtImpl@UNoOpPreviousValueFunctor_14a7c40@@@ScatterTable_14a7c40@@QEAA_NAEBUBSFixedString@@0AEAUNoOpPreviousValueFunctor_14a7c40@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: ScatterTable_14a7c40::SetAtImpl and ScatterTable_14a7c40::Insert, from its twin 0x11965d0 (unmapped/support/ScatterTable_11965d0.cpp); ScatterTable14a9310::GetNewEntry is included, not copied.
#include "ScatterTable_14a7c40.h"

// inline: the pinned image has no separate copy of this body; SetAtImpl at 0x14a7c40 contains it.
inline bool ScatterTable_14a7c40::Insert(std::uint32_t auiHash, const BSFixedString& arKey, const BSFixedString& arValue)
{
    Entry_14a7c40* const pEntries = Entries();
    if (!pEntries) {
        return false;
    }
    Entry_14a7c40* pEntry = &pEntries[auiHash & (uiSize - 1)];
    if (!pEntry->pNext) {
        ::new (pEntry) Entry_14a7c40(arKey, arValue, Sentinel());
        --uiFree;
        return true;
    }
    TableString_14a7c40* pValue = nullptr;
    if (FindValue(pEntry, arKey, pValue)) {
        pValue->Text.Copy(arValue);
        return true;
    }

    Entry_14a7c40* pFree = TakeFreeEntry();
    if (!pFree) {
        return false;
    }
    Entry_14a7c40* pHome = &pEntries[HashOf_14a7c40(pEntry->Pair.Key.Text) & (uiSize - 1)];
    if (pEntry == pHome) {
        ::new (pFree) Entry_14a7c40(arKey, arValue, pEntry->pNext);
        pEntry->pNext = pFree;
    } else {
        while (pHome->pNext != pEntry) {
            pHome = pHome->pNext;
        }
        std::memcpy(pFree, pEntry, sizeof(Entry_14a7c40));
        pHome->pNext = pFree;
        ::new (pEntry) Entry_14a7c40(arKey, arValue, Sentinel());
    }
    return true;
}

// Stores arValue under arKey, replacing the value already stored there or adding an entry; always returns true.
template <class F>
bool ScatterTable_14a7c40::SetAtImpl(const BSFixedString& arKey, const BSFixedString& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = HashOf_14a7c40(arKey);
    while (!Insert(uiHash, arKey, arValue)) {
        Function14a9310(this);
    }
    return true;
}

// The instance whose functor ignores the replaced value.
template bool ScatterTable_14a7c40::SetAtImpl<NoOpPreviousValueFunctor_14a7c40>(
    const BSFixedString&, const BSFixedString&, NoOpPreviousValueFunctor_14a7c40&);
