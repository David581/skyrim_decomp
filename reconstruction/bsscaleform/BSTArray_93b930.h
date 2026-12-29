// Source exposure: mixed (the pinned image listing; through BSTArray.h and GFxValue.h, community headers).
// Code origin: adapted from the merged unit unmapped/support/BSTArray_14c6dd0 (0x14c6dd0): same body for another element type, over the shared array and script value headers; the element is told by its destructor, the shared one of a script value
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray_93b930: GUESS(low) STANDIN; an array of the shared BSTArray family whose elements need a destructor, which the shared BSTArray does not run
// BSTArrayHeapAllocator, BSTArrayBase, GFxValue: as labelled in the included headers
#pragma once

#include <cstdint>

#include "bscore/BSTArray.h"
#include "bsscaleform/GFxValue.h"

// An array of script values. They must give back what they hold.
class BSTArray_93b930 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~BSTArray_93b930();  // compared: 0x93b930
};
static_assert(sizeof(BSTArray_93b930) == 0x18, "BSTArray_93b930 size");
