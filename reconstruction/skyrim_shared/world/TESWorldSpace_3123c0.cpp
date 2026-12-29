// Source exposure: mixed (the pinned image listing; community headers; sibling decompilation code).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x3123c0 TESWorldSpace::Function3123c0
// Adapted bodies: TESWorldSpace::Function3123c0, TESWorldSpace::GetMaxHeightAtPoint, GetCellCoord
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_7_o2_mnipoint3.cpp:144
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_7_f2.cpp:33
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_7_f2.cpp:18
#include "TESWorldSpace_3123c0.h"

// Raises a_maxHeight to the highest point of a square around a_point, sampled every 128 units;
// returns false when a sample has neither a loaded cell height nor a coarse table.
bool TESWorldSpace::Function3123c0(const NiPoint3& a_point, float a_radius, float& a_maxHeight)
{
    bool found = true;
    const int radius = (static_cast<std::uint32_t>(a_radius) + 127) & ~127;
    const int x = static_cast<int>(a_point.x);
    const int minX = x - radius;
    const int maxX = x + radius;
    const int y = static_cast<int>(a_point.y);
    const int minY = y - radius;
    const int maxY = y + radius;
    NiPoint3 point(static_cast<float>(minX), static_cast<float>(minY), 0.0f);
    while (point.y <= static_cast<float>(maxY)) {
        while (point.x <= static_cast<float>(maxX)) {
            float height;
            // NOTE: original: outside the range of the coarse table the call succeeds without setting the height.
            if (GetMaxHeightAtPoint(point, height)) {
                if (height > a_maxHeight) {
                    a_maxHeight = height;
                }
            } else {
                found = false;
            }
            point.x += 128.0f;
        }
        point.x = static_cast<float>(minX);
        point.y += 128.0f;
    }
    return found;
}
