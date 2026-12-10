// Source exposure: mixed (community headers; executable RTTI; the in-tree unit BSGamepadDevice_cfbbf0; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class declarations follow the in-tree unit BSGamepadDevice_cfbbf0, virtual order cross-checked with CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcfbb90 BSGamepadDevice::ProcessRawInput
// Adapted bodies: none; the sibling files below are cited for resemblance only
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/font.cpp:2686 (resemblance of Max found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:7509 (resemblance of Max found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:29680 (resemblance of Min found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// x, y, Min, Max, a_lhs, a_rhs: GUESS(low)
#include "BSGamepadDevice_cfbb90.h"

// Returns the larger of two floats, the second when they compare equal.
inline float Max(float a_lhs, float a_rhs)
{
    return a_lhs > a_rhs ? a_lhs : a_rhs;
}

// Returns the smaller of two floats, the second when they compare equal.
inline float Min(float a_lhs, float a_rhs)
{
    return a_lhs < a_rhs ? a_lhs : a_rhs;
}

// Scales each raw stick axis by 1/32767 and clamps it to the range -1 to 1.
void BSGamepadDevice::ProcessRawInput(std::int32_t a_rawX, std::int32_t a_rawY, float& a_outX, float& a_outY)
{
    const float x = static_cast<float>(a_rawX) * (1.0f / 32767.0f);
    a_outX = Min(Max(x, -1.0f), 1.0f);
    const float y = static_cast<float>(a_rawY) * (1.0f / 32767.0f);
    a_outY = Min(Max(y, -1.0f), 1.0f);
}
