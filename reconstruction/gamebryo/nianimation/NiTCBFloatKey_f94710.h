// Source exposure: mixed (the sibling Fallout 4 decompilation, Fallout 4 symbol-file names, community headers, the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_2_o2.cpp:516 (NiTCBFloatKey::CalculateDVals, CC0-1.0)
// Adapted bodies: NiTCBFloatKey::CalculateDVals (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_2_o2.cpp, CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTCBFloatKey_f94710: GUESS(low) STANDIN; the merged NiTCBFloatKey with the function compared here
// CalculateDVals, a_key, a_valueBefore, a_valueAfter, a_previousLength, a_nextLength: GUESS(low); the function name is the one of the sibling body cited above
#pragma once

#include "NiAnimationKey.h"

// NiAnimationKey.h declares the key's members, but not this function.
class NiTCBFloatKey_f94710 : public NiTCBFloatKey
{
public:
    // Sets the key's outgoing and incoming tangents from the values of the two keys next to it.
    static void CalculateDVals(NiTCBFloatKey_f94710& a_key, float a_valueBefore, float a_valueAfter, float a_previousLength, float a_nextLength);  // compared: 0xf94710
};
