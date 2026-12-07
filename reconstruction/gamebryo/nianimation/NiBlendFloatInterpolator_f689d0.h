// Source exposure: mixed (pinned image, cited public declarations and sibling declarations).
// Code origin: original reconstruction from the pinned blend and spline code; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendFloatInterpolator: EXE_RTTI
// UpdateFloat: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// value, gDefaultValue, gInvalidTime: GUESS(low)
#pragma once

#include "NiBlendInterpolator_f72bc0.h"

class NiBlendFloatInterpolator : public NiBlendInterpolator
{
public:
    NiBlendFloatInterpolator(bool managerControlled, std::uint8_t capacity, float weightThreshold);
    NiBlendFloatInterpolator();
    bool UpdateFloat(float time, NiObjectNET* target, float& result);

private:
    float value;
};
