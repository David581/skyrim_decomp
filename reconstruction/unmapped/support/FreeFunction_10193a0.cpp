// Source exposure: mixed (pinned image and cited public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original implementation based on the pinned game build.
// 0x10193a0 BSGraphics::Utility::CopyNiColorAToFloat
// Adapted bodies: none
#include "FreeFunction_10193a0.h"

void CopyNiColorAToFloat(float* a_destination, const NiColorA* a_source)
{
    a_destination[0] = a_source->r;
    a_destination[1] = a_source->g;
    a_destination[2] = a_source->b;
    a_destination[3] = a_source->a;
}
