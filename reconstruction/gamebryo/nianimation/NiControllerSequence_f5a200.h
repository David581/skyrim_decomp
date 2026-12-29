// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations and the other sources the included header names).
// Code origin: adapted from the cited sibling body and from the merged twin 0xf56640; offsets and sizes come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_7_f4.cpp:637
// NiControllerSequence_f5a200: STANDIN EXE_RTTI; the class without the suffix
// NiControllerSequence::ReallocateArrays: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// newSize, items, tags: GUESS(low)
#pragma once

#include "gamebryo/nianimation/NiControllerSequence_f56640.h"

// The merged class lacks this member.
class NiControllerSequence_f5a200 : public NiControllerSequence
{
public:
    // Makes both arrays longer by the growth step; false when the step is zero.
    bool ReallocateArrays();  // compared: 0xf5a200
};
static_assert(sizeof(NiControllerSequence_f5a200) == sizeof(NiControllerSequence), "NiControllerSequence_f5a200 adds no data");
