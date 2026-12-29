// Source exposure: mixed (the pinned image listing and its run-time type information; community and sibling declarations through SpokenLine_5ed6b0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5902a0 MarketplaceContentCollection_5902a0::Slot03
// CI hash: 0x5902a0 ?Slot03@MarketplaceContentCollection_5902a0@@UEAAXAEAUString_610d20@@@Z
// Adapted bodies: the compared body, from its twin 0x589260 (skyrim/interface/MarketplaceContent_589260.cpp), same change
#include "MarketplaceContentCollection_5902a0.h"

// Gives the text that the file's attributes start with, or an empty text when they cannot be read.
void MarketplaceContentCollection_5902a0::Slot03(String_610d20& a_out)
{
    // literal: OBSERVED; empty string
    CollectionInfo_5902a0 info(path ? path : "");
    if (info.Load()) {
        a_out.Set(info.name.c_str(), 0);
    } else {
        // literal: OBSERVED; empty string
        a_out.Set("");
    }
}
