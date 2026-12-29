// Source exposure: mixed (the executable's run-time type information; sibling sources; community headers; the pinned image listing).
// Code origin: TESAnimGroup::SetType is adapted from the cited sibling body and corrected to the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00540000_o2.cpp:13565
// Adapted bodies: TESAnimGroup::SetType (CC0-1.0)
// 0x3b1da0 TESAnimGroup::SetType
// CI hash: 0x3b1da0 ?SetType@TESAnimGroup@@QEAAXG@Z
#include "TESAnimGroup_3b1da0.h"

#include <cstring>

// Changes the group and makes room for the times of the frames that its kind has; all of them start at zero.
void TESAnimGroup::SetType(std::uint16_t a_type)
{
    sType = a_type;

    std::int32_t count = 0;
    for (; count < kFrameNameCount; count++) {
        if (!g_frameNames209c3c0[count][g_animGroupInfo209a6c0[a_type & kAnimGroupIndexMask].kind][0]) {
            break;
        }
    }
    frameCount = count;

    if (times) {
        delete[] times;
    }

    if (frameCount) {
        times = new AnimTime[frameCount];
        std::memset(times, 0, frameCount * sizeof(AnimTime));
    } else {
        times = nullptr;
    }
}
