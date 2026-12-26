// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: treated as adapted from the cited sibling bodies; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_b_o2.cpp:246
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_b_o2.cpp:280
// 0xd79300 StreamReaderd79300::ReadColor
// CI hash: 0xd79300 ?ReadColor@StreamReaderd79300@@QEAAXPEAUColord79300@@@Z
// Adapted bodies: ReadColor here and ReadOpaqueColor in the header are treated as adapted; the unnamed functions in the sibling sources above have the same steps (CC0-1.0)
#include "StreamReaderd79300.h"

// The opacity of its own comes last in the file.
void StreamReaderd79300::ReadColor(Colord79300* a_color)
{
    ReadOpaqueColor(a_color);
    a_color->alpha = ReadByte();
}
