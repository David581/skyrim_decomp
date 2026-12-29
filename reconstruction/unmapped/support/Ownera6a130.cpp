// Source exposure: mixed (through bscore/BSTArray_ce0a20.h: run-time type information, 2013 map names, community headers and sibling source; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa6a130 Ownera6a130::CollectListings
// CI hash: 0xa6a130 ?CollectListings@Ownera6a130@@QEAAIAEAV?$BSTArray@UListinga6a130@@VBSTArrayHeapAllocator@@@@@Z
// item, listing, i: GUESS(low)
// Adapted bodies: none
#include "Ownera6a130.h"

// Adds the title and the note of each item of both lists; returns how many listings there are then.
std::uint32_t Ownera6a130::CollectListings(BSTArray<Listinga6a130, BSTArrayHeapAllocator>& a_listings)
{
    for (std::uint32_t i = 0; i < firstItems.QSize(); ++i) {
        const Itema6a130* item = firstItems[i];
        const Listinga6a130 listing(item->GetTitle(), item->GetNote());
        a_listings.AddUnchecked(listing);
    }
    for (std::uint32_t i = 0; i < secondItems.QSize(); ++i) {
        const Itema6a130* item = secondItems[i];
        const Listinga6a130 listing(item->GetTitle(), item->GetNote());
        a_listings.AddUnchecked(listing);
    }
    return a_listings.QSize();
}
