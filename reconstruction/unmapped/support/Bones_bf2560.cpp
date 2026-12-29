// Source exposure: mixed (pinned listing, RTTI, CrashLogger names, 2013 map names, community declarations and Fallout 3 sibling helpers through the merged world header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbf2560 FindBonePath_bf2560
// CI hash: 0xbf2560 ?FindBonePath_bf2560@@YA?AUhkBool@@AEBUBones_bf2560@@FFAEAV?$hkArray@F@@@Z
#include "Bones_bf2560.h"

// Trace parent indices from the selected bone and write the path in forward order.
hkBool FindBonePath_bf2560(const Bones_bf2560& skeleton, short start, short bone, hkArray<short>& output)
{
    hkLocalArray<short> chain(skeleton.bones._size);
    while (bone > 0 && bone != start) {
        chain.pushBack(bone);
        bone = skeleton.parentIndices[bone];
    }
    hkBool found = bone >= 0;
    if (found) {
        chain.pushBack(start);
        const int count = chain._size;
        output.setSize(count);
        for (int i = 0; i < count; ++i) {
            output[i] = chain[count - 1 - i];
        }
    }
    return found;
}
