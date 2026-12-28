// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3f0100 TESTopic::Function3f0100
// Adapted bodies: none
#include "TESTopic_3f0100.h"

// Copies the infos that are there into a scratch array. When that leaves places out, a list of the new length replaces the old one.
void TESTopic::Function3f0100()
{
    BSTArray<TopicInfo*, BSScrapArrayAllocator> kept(infoCount50);
    for (std::uint32_t i = 0; i < infoCount50; ++i) {
        if (infos48[i]) {
            kept.AddAsRun(infos48[i]);
        }
    }
    if (kept._size != infoCount50) {
        FreeInfoList(infos48);
        TopicInfo** list = nullptr;
        if (kept._size) {
            list = new (kGameHeap) TopicInfo*[kept._size];
            for (std::uint32_t i = 0; i < kept._size; ++i) {
                list[i] = kept[i];
            }
        }
        infos48 = list;
        infoCount50 = kept._size;
    }
}
