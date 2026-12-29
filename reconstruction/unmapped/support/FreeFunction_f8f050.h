// Source exposure: mixed (pinned image, community declarations and CrashLogger names in the included header, Fallout 4 sibling interpolation method and related Skyrim unit).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: second derivative of the polynomial in NiBezPosKey_f8efc0, also seen in NiTCBPosKey_f954d0.
// NiBezPosKey, NiPoint3, quadratic, cubic: from gamebryo/nianimation/NiBezPosKey_f8efc0.h, labelled there
// InterpolateD2: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); method name, used here on a free function
// Bezier_f8f050, time, first, last, out: GUESS(low) STANDIN; names inferred from use
#pragma once

#include "../../gamebryo/nianimation/NiBezPosKey_f8efc0.h"

namespace Bezier_f8f050
{
void InterpolateD2(float time, const NiBezPosKey* first, const NiBezPosKey* last, NiPoint3* out);
}
