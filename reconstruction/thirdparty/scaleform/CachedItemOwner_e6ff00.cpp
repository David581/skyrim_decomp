// Source exposure: mixed (the pinned image listing; through the included header, community headers and sibling locations named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe6ff00 CachedItemOwner_e6ff00::ReleaseItems
// Adapted bodies: none
#include "CachedItemOwner_e6ff00.h"

// Deletes the items of all links, empties the pool and ends the registration.
void CachedItemOwner_e6ff00::ReleaseItems()
{
    for (ItemLink_e6ff00* link = links.next; link != &links; link = link->next) {
        CachedItem_e6ff00::Destroy(link->item);
        link->item = nullptr;
    }
    pool.Clear();
    if (owner && isRegistered) {
        owner->Forget(registration);
        owner = nullptr;
    }
}
