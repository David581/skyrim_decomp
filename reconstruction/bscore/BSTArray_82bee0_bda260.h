// Source exposure: mixed (pinned image and RTTI, 2013 map names via #3745, community declarations and CrashLogger names via shared headers, public Fallout 4 sibling parallels via #6461).
// Code origin: unwit1's instantiation at 681e994c95 (#3745) of BSTArray_82bee0.h, whose allocator helper sources are documented at 277a40a20d (#6461).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: InsertUninitialized, from its twin 0x82bee0 (reconstruction/bscore/BSTArray_82bee0.h), which follows InsertSorted in reconstruction/gamebryo/nimain/BSBoneLODExtraData_fffbf0.h
// BShkbAnimationGraph::PushediStateInfo, InsertUninitialized: SYMBOLS(tesv-2013-map)
// PushediStateInfo_bda260: STANDIN GUESS(low); #3745 proposes the nested type above because its map candidate stores one such pair inline.
// unk00, unk08: GUESS(low); the insertion constrains the pair size to 0x18 but reveals no fields of the second element.
// BSTArray_82bee0, BSTSmallArrayHeapAllocator, BSTTuple: declared and labelled in the included header
#pragma once

#include <cstdint>

#include "bscore/BSTArray_82bee0.h"

struct PushediStateInfo_bda260
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(BSTTuple<int, PushediStateInfo_bda260>) == 0x18, "element size");

// Instantiated in the matching .cpp.
extern template class BSTArray_82bee0<BSTTuple<int, PushediStateInfo_bda260>, BSTSmallArrayHeapAllocator<24>>;  // compared: 0xbda260
