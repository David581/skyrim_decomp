// Source exposure: mixed (pinned image and RTTI, 2013 map names via #3745, community declarations and CrashLogger names via shared headers, public Fallout 4 sibling parallels via #6461).
// Code origin: unwit1's instantiation at 681e994c95 (#3745) of BSTArray_82bee0.h, whose allocator helper sources are documented at 277a40a20d (#6461).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: InsertUninitialized, from its twin 0x82bee0 (reconstruction/bscore/BSTArray_82bee0.h), which follows InsertSorted in reconstruction/gamebryo/nimain/BSBoneLODExtraData_fffbf0.h
// InsertUninitialized: SYMBOLS(tesv-2013-map)
// float as the element: GUESS(low); #3745 proposes this type because the map candidate has room for three floats.
// BSTArray_82bee0, BSTSmallArrayHeapAllocator: declared and labelled in the included header
#pragma once

#include "bscore/BSTArray_82bee0.h"

// Instantiated in the matching .cpp.
extern template class BSTArray_82bee0<float, BSTSmallArrayHeapAllocator<12>>;  // compared: 0xce3150
