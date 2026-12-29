// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and the other sources of the included merged header).
// Code origin: original reconstruction from the pinned image listing, except the body named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_e_f5.cpp:312 (ObjectListItem::operator==)
// ObjectListItem, HandleRef450e00: from skyrim/ai/ObjectListItem_450e00.h, labelled there
// ObjectListArray_452810: GUESS(low) STANDIN; the growable array of the items, declared again with this one function
// ItemsEqual_452810: GUESS(low) STANDIN; the function object that the caller at 0x451710 passes
// ObjectListArray_452810::Equals: GUESS(low); as named in the merged unmapped/support/IPackageData_451710.h
// ObjectListArray_452810::items, capacity, size, unk0C, unk14, IsSameObject, a_first, a_second, a_other, a_equal: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/ObjectListItem_450e00.h"

// Whether two references lead to the same object.
inline bool IsSameObject(const HandleRef450e00& a_first, const HandleRef450e00& a_second)
{
    return a_first.get() == a_second.get();
}

// Tells whether two items name the same object and ask for the same thing.
struct ItemsEqual_452810
{
    bool operator()(const ObjectListItem& a_first, const ObjectListItem& a_second) const
    {
        return IsSameObject(HandleRef450e00(a_first.hRef), HandleRef450e00(a_second.hRef)) && a_first.pObject == a_second.pObject &&
               a_first.uiAcquireType == a_second.uiAcquireType && a_first.iAmount == a_second.iAmount &&
               a_first.fSortDist == a_second.fSortDist && a_first.fRadius == a_second.fRadius;
    }
};

class ObjectListArray_452810
{
public:
    bool Equals(const ObjectListArray_452810& a_other, const ItemsEqual_452810& a_equal) const;  // compared: 0x452810

    ObjectListItem* items;     // 00
    std::uint32_t   capacity;  // 08
    std::uint32_t   unk0C;     // 0C
    std::uint32_t   size;      // 10
    std::uint32_t   unk14;     // 14
};
static_assert(offsetof(ObjectListArray_452810, size) == 0x10, "ObjectListArray_452810::size offset");
