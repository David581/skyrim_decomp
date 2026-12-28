// Source exposure: mixed (the pinned image listing; community headers, CrashLogger PDB names and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3bfa30 TESNPC::Function3bfa30
// Adapted bodies: none
#include "TESNPC_3bfa30.h"

// Copies the parts that stay into a scratch array. When that leaves some out, the list is freed and made again from the copy.
void TESNPC::Function3bfa30(BGSHeadPart* a_headPart)
{
    BSTArray<BGSHeadPart*, BSScrapArrayAllocator> kept(numHeadParts);
    for (std::uint32_t i = 0; i < numHeadParts; ++i) {
        if (a_headPart != headParts[i]) {
            kept.AddAsRun(headParts[i]);
        }
    }
    if (kept._size != numHeadParts) {
        Function3c5850();
        if (kept._size) {
            std::uint32_t count = numHeadParts;
            Function3c5960(kept.QBuffer(), kept._size, headParts, count);
            numHeadParts = static_cast<std::uint8_t>(count);
        }
    }
}
