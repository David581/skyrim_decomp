// Source exposure: mixed (community declarations; permitted sibling game code; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x346940 (reconstruction/bsscript/Script_346940.cpp); only the item type is new.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2dc830 BSSimpleList<std::uint32_t>::`scalar deleting destructor'
// CI hash: 0x2dc830 ??_G?$BSSimpleList@I@@QEAAPEAXI@Z
// Adapted bodies: BSSimpleList::~BSSimpleList and BSSimpleList::DropAll in the merged reconstruction/bsscript/Script_346940.h, which follow the sibling source cited below
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5556
#include "BSSimpleList_2dc830.h"

// Instantiating FreeNode defines the node's scalar deleting destructor, the function compared here.
template void BSSimpleList<std::uint32_t>::FreeNode(BSSimpleList<std::uint32_t>*);
