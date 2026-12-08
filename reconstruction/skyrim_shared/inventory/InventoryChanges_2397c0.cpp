// Source exposure: mixed (community declarations, sibling-build symbol names and pinned image analysis).
// Code origin: original reconstruction from the pinned image; declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2397c0 InventoryChanges::GetWornApparelCountWithKeyword
// 0x239750 InventoryChanges::GetItemCountWithKeyword
// Adapted bodies: none
#include "InventoryChanges_2397c0.h"

// Counts worn armor matching the keyword through VisitWornItems; returns zero for a null keyword.
std::uint32_t InventoryChanges::GetWornApparelCountWithKeyword(BGSKeyword* keyword)
{
    if (keyword) {
        CountObjectsWithKeywordFunctor visitor(keyword, FormType::Armor);
        VisitWornItems(visitor);
        return visitor.count;
    }
    return 0;
}

// Counts items of any form type matching the keyword through VisitItems; returns zero for a null keyword.
std::uint32_t InventoryChanges::GetItemCountWithKeyword(BGSKeyword* keyword) const
{
    std::uint32_t count = 0;
    if (keyword) {
        CountObjectsWithKeywordFunctor visitor(keyword, FormType::None);
        VisitItems(visitor);
        count = visitor.count;
    }
    return count;
}
