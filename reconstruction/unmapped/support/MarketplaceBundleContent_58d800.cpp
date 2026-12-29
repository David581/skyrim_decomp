// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers, the public New Vegas and Fallout 4 sibling decompilations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header, which names what its classes follow.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x58d800 MarketplaceBundleContent::AddItem
// CI hash: 0x58d800 ?AddItem@MarketplaceBundleContent@@QEAAXAEBUElement58f0e0@@@Z
// Adapted bodies: none; the comparison and the bodies of the array stand in the included headers.
#include "MarketplaceBundleContent_58d800.h"

namespace
{
constexpr unsigned kContentEvent = 3;  // guess: the kind of the listeners for a piece of content
}

// Adds an item that the bundle does not have yet, then loads a content record and tells the listeners about it.
void MarketplaceBundleContent::AddItem(const Element58f0e0& a_item)
{
    for (std::uint32_t index = 0; index < items.QSize(); ++index) {
        if (a_item == items.QItems()[index]) {
            return;
        }
    }
    items.Add(a_item);

    // NOTE: original does not tell the content record which item it is for.
    ContentInfo content;
    if (content.Load()) {
        std::vector<ContentInfo*> contents;
        contents.push_back(&content);
        Function58d370(&content);
        Function15bb460(kContentEvent, &contents, 0);
    }
}
