// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; community headers and sibling sources through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x586cf0 Function586cf0
// CI hash: 0x586cf0 ?Function586cf0@@YAXPEAVBSUserContent@BSPlatform@@@Z
// Adapted bodies: none in this file.
// known, info: GUESS(low)
#include "FreeFunction_586cf0.h"

// Brings the item of the store up to date with a piece of content and reads its file again. Content without an item is added.
void Function586cf0(BSPlatform::BSUserContent* a_content)
{
    MarketplaceContent* const known = FindContent5869a0(ContentKey(a_content->unkD0));
    if (known) {
        known->Update(a_content);
        ContentInfo info(known->path.c_str());
        if (info.Load()) {
            ApplyInfo58b1d0(a_content, &info);
            FinishInfo58c530(&info);
        }
    } else {
        AddContent5882b0(a_content);
    }
}
