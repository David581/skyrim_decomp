// Source exposure: mixed (the pinned image listing and its type names; community headers through BSTArray.h; sibling game-code names through BSStringT_10d660.h).
// Code origin: adapted from this project's CopiedList_5fa200 (unmapped/support/FreeFunction_5fa200.h); the collection class comes from unmapped/support/BSUserContentCollection_5acdb0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5fad40 CollectionList_5fad40::Construct
// CI hash: 0x5fad40 ?Construct@CollectionList_5fad40@@QEAAXIIAEBUBSUserContentCollection@BSPlatform@@@Z
// Adapted bodies: Construct from CopiedList_5fa200::Construct (unmapped/support/FreeFunction_5fa200.h); the copy of a collection from BSUserContentCollection_5acdb0.cpp
#include "CollectionList_5fad40.h"

#include <new>

// Copies every member of the collection.
inline BSPlatform::BSUserContentCollection::BSUserContentCollection(const BSUserContentCollection& a_other) = default;

// Copies one collection into each of a_count places from a_index on.
void CollectionList_5fad40::Construct(std::uint32_t a_index, std::uint32_t a_count, const BSPlatform::BSUserContentCollection& a_value)
{
    BSPlatform::BSUserContentCollection* place = static_cast<BSPlatform::BSUserContentCollection*>(data) + a_index;
    for (std::uint32_t i = 0; i < a_count; ++i, ++place) {
        new (place) BSPlatform::BSUserContentCollection(a_value);
    }
}
