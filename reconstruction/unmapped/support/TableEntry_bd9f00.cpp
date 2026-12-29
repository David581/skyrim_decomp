// Source exposure: mixed (the pinned image listing; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbd9f00 TableEntry_bd9f00::Emplace
// CI hash: 0xbd9f00 ?Emplace@TableEntry_bd9f00@@QEAAXPEAU1@AEBVBSFixedString@@AEBURecord_bd9f00@@@Z
// Adapted bodies: none
#include "TableEntry_bd9f00.h"

#include <new>

// Builds the item in this empty place and links the place to the next one of its chain.
void TableEntry_bd9f00::Emplace(TableEntry_bd9f00* a_next, const BSFixedString& a_key, const Record_bd9f00& a_value)
{
    // The item is the first member of the place.
    new (this) TableItem_bd9f00(a_key, a_value);
    next = a_next;
}
