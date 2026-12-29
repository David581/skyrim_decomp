// Source exposure: mixed (the pinned image listing; the image's run-time type information; the sources of the included bscore headers, labelled there).
// Code origin: written from the pinned image listing; the body follows the merged Function58c8b0 of unmapped/support/FreeFunction_58c8b0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x58c5e0 Function58c5e0
// CI hash: 0x58c5e0 ?Function58c5e0@@YAPEAVMarketplaceContent@@PEAVBSUserContent@BSPlatform@@@Z
// Adapted bodies: Function58c5e0, after Function58c8b0 in unmapped/support/FreeFunction_58c8b0.cpp; the copy constructor of BSPlatform::TextPairKey, as in skyrim/interface/FreeFunction_58b1d0.h (both this project)
// Builds the standard library without exception handling, as the merged FreeFunction_58c8b0.cpp does: the image does not free the
// new node of the map when building its element fails.
#define _HAS_EXCEPTIONS 0
#include "FreeFunction_58c5e0.h"

// Brings the listed item for a piece of user content up to date, or lists a new one. A bundle is also put on the list of bundles.
MarketplaceContent* Function58c5e0(BSPlatform::BSUserContent* a_content)
{
    MarketplaceContent* item = FindContent5869a0(BSPlatform::TextPairKey(a_content->unkD0));
    if (item) {
        item->Update(a_content);
    } else {
        // guess: the flag marks a bundle; it decides which of the two classes is made
        if (a_content->unk258.unk01) {
            MarketplaceBundleContent* const bundle = new MarketplaceBundleContent(*a_content);
            g_bundles3210e98.AddUnchecked(bundle);
            item = bundle;
        } else {
            item = new MarketplaceContent(*a_content);
        }
        g_items3210e88.emplace(BSPlatform::TextPairKey(a_content->unkD0).second.c_str(), item);
    }
    return item;
}
