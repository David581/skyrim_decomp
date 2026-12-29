// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4e0520 PathingCell::operator==
// CI hash: 0x4e0520 ??8PathingCell@@QEBA_NAEBUBSPathingCellPtr@@@Z
// Adapted bodies: PathingCell::operator==, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_6_o2.cpp (CC0-1.0)
#include "PathingCell_4e0520.h"

// Returns whether the other cell is of the same class and stands for the same place: the same first id if
// this cell has one, else the same second id.
bool PathingCell::operator==(const BSPathingCellPtr& a_other) const
{
    const PathingCell* const other = Cast(a_other);
    bool equal = other != nullptr;
    if (other) {
        if (unk10 == 0) {
            equal = unk14 == other->unk14;
        } else {
            equal = unk10 == other->unk10;
        }
    }
    return equal;
}
