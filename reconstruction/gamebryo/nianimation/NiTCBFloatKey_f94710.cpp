// Source exposure: mixed (the sibling Fallout 4 decompilation, Fallout 4 symbol-file names, community headers, the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing.
// Adapted bodies: NiTCBFloatKey::CalculateDVals (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_2_o2.cpp, CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf94710 NiTCBFloatKey_f94710::CalculateDVals
// CI hash: 0xf94710 ?CalculateDVals@NiTCBFloatKey_f94710@@SAXAEAV1@MMMM@Z
#include "NiTCBFloatKey_f94710.h"

// The differences to the previous and the next value, weighted by tension, continuity and bias,
// then scaled by the length of the time span on that side relative to the mean of both.
void NiTCBFloatKey_f94710::CalculateDVals(NiTCBFloatKey_f94710& a_key, float a_valueBefore, float a_valueAfter, float a_previousLength, float a_nextLength)
{
    const float fromPrevious = a_key.m_fValue - a_valueBefore;
    const float toNext = a_valueAfter - a_key.m_fValue;

    const float continuityMore = 1.0f + a_key.m_fContinuity;
    const float continuityLess = 1.0f - a_key.m_fContinuity;
    const float biasMore = 1.0f + a_key.m_fBias;
    const float biasLess = 1.0f - a_key.m_fBias;
    const float halfTension = 0.5f * (1.0f - a_key.m_fTension);
    const float tensionMore = halfTension * continuityMore;
    const float tensionLess = halfTension * continuityLess;

    a_key.m_fDS = (tensionLess * biasMore) * fromPrevious + (tensionMore * biasLess) * toNext;
    a_key.m_fDD = (tensionMore * biasMore) * fromPrevious + (tensionLess * biasLess) * toNext;

    const float scale = 2.0f * (1.0f / (a_previousLength + a_nextLength));
    a_key.m_fDS *= a_previousLength * scale;
    a_key.m_fDD *= a_nextLength * scale;
}
