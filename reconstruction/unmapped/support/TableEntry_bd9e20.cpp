// Source exposure: mixed (the pinned image listing; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbd9e20 TableEntry_bd9e20::Emplace
// CI hash: 0xbd9e20 ?Emplace@TableEntry_bd9e20@@QEAAXPEAU1@AEBVBSFixedString@@AEBUArrayPair_bd9e20@@@Z
// Adapted bodies: none
#include "TableEntry_bd9e20.h"

#include <new>

// Builds the item in this empty place and links the place to the next one of its chain.
void TableEntry_bd9e20::Emplace(TableEntry_bd9e20* a_next, const BSFixedString& a_key, const ArrayPair_bd9e20& a_value)
{
    new (&item) TableItem_bd9e20(a_key, a_value);
    next = a_next;
}
