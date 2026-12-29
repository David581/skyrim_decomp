// Source exposure: mixed (pinned image, community declarations and CrashLogger names in the included header, Fallout 4 sibling interpolation method and related Skyrim unit).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: second derivative of the polynomial in NiBezPosKey_f8efc0, also seen in NiTCBPosKey_f954d0.
// 0xf8f050 Bezier_f8f050::InterpolateD2
// CI hash: 0xf8f050 ?InterpolateD2@Bezier_f8f050@@YAXMPEBUNiBezPosKey@@0PEAUNiPoint3@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_c_o2.cpp:46 (via NiTCBPosKey_f954d0.cpp)
// Adapted bodies: Bezier_f8f050::InterpolateD2, formula via NiTCBPosKey_f954d0.cpp from the sibling method NiBezPosKey::InterpolateD2.
#include "FreeFunction_f8f050.h"

// The first key holds both coefficients needed for the second derivative.
void Bezier_f8f050::InterpolateD2(float time, const NiBezPosKey* first, const NiBezPosKey*, NiPoint3* out)
{
    *out = first->quadratic * 2.0f + first->cubic * (6.0f * time);
}
