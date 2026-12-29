// Source exposure: mixed (community declarations; permitted sibling game code; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x346940 (reconstruction/bsscript/Script_346940.cpp); only the item type is new.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSimpleList_2dc830: GUESS(low) STANDIN; names the list compared here, whose items are 32-bit numbers of unknown meaning
// BSSimpleList::~BSSimpleList, BSSimpleList::DropAll: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); adapted bodies, through reconstruction/bsscript/Script_346940.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5556
#pragma once

#include <cstdint>

#include "bsscript/Script_346940.h"

class BSSimpleList_2dc830 : public BSSimpleList<std::uint32_t>
{
};
static_assert(sizeof(BSSimpleList_2dc830) == 0x10, "the size of one list node");
