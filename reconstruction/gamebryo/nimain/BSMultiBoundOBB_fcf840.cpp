// Source exposure: mixed (the pinned image listing; community names; sibling source).
// Code origin: adapted from the cited sibling body; the layout and the column axes follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_c_o2.cpp:625
// Adapted bodies: BSMultiBoundOBB_fcf840::GetOrientedBoxCorners, from GetOrientedBoxCorners in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_c_o2.cpp (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfcf840 BSMultiBoundOBB_fcf840::GetOrientedBoxCorners
// CI hash: 0xfcf840 ?GetOrientedBoxCorners@BSMultiBoundOBB_fcf840@@QEBAXPEAUBoxPoint_fcf840@@@Z
#include "BSMultiBoundOBB_fcf840.h"

// Write the eight corners of the box: four on each side of its first axis.
void BSMultiBoundOBB_fcf840::GetOrientedBoxCorners(BoxPoint_fcf840* a_corners) const
{
    BoxPoint_fcf840 xAxis = rotation.GetAxis(0);
    xAxis *= size.x;
    BoxPoint_fcf840 yAxis = rotation.GetAxis(1);
    yAxis *= size.y;
    BoxPoint_fcf840 zAxis = rotation.GetAxis(2);
    zAxis *= size.z;

    BoxPoint_fcf840 positive = center;
    positive += xAxis;
    BoxPoint_fcf840 negative = center;
    negative -= xAxis;
    BoxPoint_fcf840 sum = zAxis;
    sum += yAxis;
    BoxPoint_fcf840 difference = yAxis;
    difference -= zAxis;

    a_corners[0] = positive;
    a_corners[0] += sum;
    a_corners[1] = positive;
    a_corners[1] += difference;
    a_corners[2] = positive;
    a_corners[2] -= difference;
    a_corners[3] = positive;
    a_corners[3] -= sum;
    a_corners[4] = negative;
    a_corners[4] += sum;
    a_corners[5] = negative;
    a_corners[5] += difference;
    a_corners[6] = negative;
    a_corners[6] -= difference;
    a_corners[7] = negative;
    a_corners[7] -= sum;
}
