// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and the other sources of the included merged header).
// Code origin: original reconstruction from the pinned image listing, except the body named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x452810 ObjectListArray_452810::Equals
// CI hash: 0x452810 ?Equals@ObjectListArray_452810@@QEBA_NAEBV1@AEBUItemsEqual_452810@@@Z
// Adapted bodies: ItemsEqual_452810::operator(), from ObjectListItem::operator== (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_e_f5.cpp:312, CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
#include "ObjectListArray_452810.h"

// Whether two lists have as many items and each item equals the one at the same place.
bool ObjectListArray_452810::Equals(const ObjectListArray_452810& a_other, const ItemsEqual_452810& a_equal) const
{
    const std::uint32_t count = size;
    if (a_other.size == count) {
        bool equal = true;
        for (std::uint32_t i = 0; i < count && equal; ++i) {
            if (!a_equal(items[i], a_other.items[i])) {
                equal = false;
            }
        }
        return equal;
    }
    return false;
}
